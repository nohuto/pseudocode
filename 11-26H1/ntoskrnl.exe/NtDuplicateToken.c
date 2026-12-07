/*
 * XREFs of NtDuplicateToken
 * Callers:
 *     DifNtDuplicateTokenWrapper
 * Callees:
 *     __security_check_cookie
 *     ExAcquireResourceSharedLite
 *     ExReleaseResourceLite
 *     KeLeaveCriticalRegion
 *     ObfDereferenceObject
 *     ObInsertObjectEx
 *     ObReferenceObjectByHandle
 *     RtlIsSandboxedToken
 *     RtlWriteULong64ToUser
 *     SeCaptureObjectAttributeSecurityDescriptorPresent
 *     SeCaptureSecurityQos
 *     SeCaptureSubjectContext
 *     SepDuplicateToken
 *     SepFinalizeTokenAcls
 *     SepNewTokenAsRestrictedAsProcessToken
 *     SeQueryInformationToken
 *     SeReleaseSubjectContext
 */

NTSTATUS __stdcall NtDuplicateToken(
        HANDLE ExistingTokenHandle,
        ACCESS_MASK DesiredAccess,
        POBJECT_ATTRIBUTES ObjectAttributes,
        BOOLEAN EffectiveOnly,
        TOKEN_TYPE TokenType,
        PHANDLE NewTokenHandle)
{
  BOOLEAN v6; // si
  PHANDLE v10; // r13
  char PreviousMode; // r15
  NTSTATUS result; // eax
  signed __int32 *v13; // rbx
  PERESOURCE *PrimaryToken; // r13
  bool v15; // si
  PACCESS_TOKEN ClientToken; // rcx
  struct _KTHREAD *CurrentThread; // rax
  int v18; // eax
  NTSTATUS inserted; // esi
  PVOID TokenInformation; // [rsp+40h] [rbp-C8h] BYREF
  PVOID v21; // [rsp+48h] [rbp-C0h] BYREF
  struct _OBJECT_HANDLE_INFORMATION HandleInformation; // [rsp+50h] [rbp-B8h] BYREF
  PVOID Token; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v24; // [rsp+60h] [rbp-A8h] BYREF
  PHANDLE v25; // [rsp+68h] [rbp-A0h]
  struct _SECURITY_SUBJECT_CONTEXT SubjectContext; // [rsp+70h] [rbp-98h] BYREF
  struct _SECURITY_SUBJECT_CONTEXT Context; // [rsp+90h] [rbp-78h] BYREF
  __int64 v28; // [rsp+B0h] [rbp-58h] BYREF
  int v29; // [rsp+B8h] [rbp-50h]

  v6 = EffectiveOnly;
  BYTE4(TokenInformation) = EffectiveOnly;
  v10 = NewTokenHandle;
  v25 = NewTokenHandle;
  v21 = 0LL;
  v28 = 0LL;
  v29 = 0;
  BYTE3(TokenInformation) = 0;
  v24 = 0LL;
  HandleInformation = 0LL;
  memset(&SubjectContext, 0, sizeof(SubjectContext));
  *(_WORD *)((char *)&TokenInformation + 1) = 0;
  Context.ClientToken = 0LL;
  *(_QWORD *)&Context.ImpersonationLevel = 0LL;
  Context.ProcessAuditId = 0LL;
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  if ( PreviousMode && (unsigned int)(TokenType - 1) > 1 )
  {
    return STATUS_INVALID_PARAMETER;
  }
  result = SeCaptureSecurityQos((__int64)ObjectAttributes, PreviousMode, (_BYTE *)&TokenInformation + 2, &v28);
  if ( result >= 0 )
  {
    result = SeCaptureObjectAttributeSecurityDescriptorPresent(
               (__int64)ObjectAttributes,
               PreviousMode,
               (_BYTE *)&TokenInformation + 3);
    if ( result >= 0 )
    {
      Token = 0LL;
      result = ObReferenceObjectByHandle(
                 ExistingTokenHandle,
                 2u,
                 (POBJECT_TYPE)SeTokenObjectType,
                 PreviousMode,
                 &Token,
                 &HandleInformation);
      if ( result >= 0 )
      {
        v13 = (signed __int32 *)Token;
        if ( DesiredAccess )
        {
          SeCaptureSubjectContext(&SubjectContext);
          PrimaryToken = (PERESOURCE *)SubjectContext.PrimaryToken;
          Context.PrimaryToken = SubjectContext.PrimaryToken;
          LOBYTE(TokenInformation) = 0;
          if ( PreviousMode )
          {
            v15 = 0;
            ClientToken = SubjectContext.PrimaryToken;
            if ( SubjectContext.ClientToken )
            {
              ClientToken = SubjectContext.ClientToken;
            }
            if ( SeQueryInformationToken(ClientToken, TokenIsSandboxed, &TokenInformation) >= 0 )
            {
              v15 = (_BYTE)TokenInformation == 0;
            }
            if ( !v15 && RtlIsSandboxedToken(&Context, PreviousMode) )
            {
              CurrentThread = KeGetCurrentThread();
              --CurrentThread->KernelApcDisable;
              ExAcquireResourceSharedLite(PrimaryToken[6], 1u);
              v18 = SepNewTokenAsRestrictedAsProcessToken(v13, PrimaryToken, (_BYTE *)&TokenInformation + 1);
              if ( v13 != (signed __int32 *)PrimaryToken && (v18 < 0 || !BYTE1(TokenInformation)) )
              {
                DesiredAccess &= HandleInformation.GrantedAccess | 0x2001F;
              }
              ExReleaseResourceLite(PrimaryToken[6]);
              KeLeaveCriticalRegion();
            }
          }
          SeReleaseSubjectContext(&SubjectContext);
          v10 = v25;
          v6 = BYTE4(TokenInformation);
        }
        else
        {
          DesiredAccess = HandleInformation.GrantedAccess;
        }
        if ( !BYTE2(TokenInformation) )
        {
          HIDWORD(v28) = v13[49];
        }
        if ( v13[48] == 2
          && (TokenType == TokenImpersonation && SHIDWORD(v28) > v13[49] || TokenType == TokenPrimary && v13[49] < 2) )
        {
          ObfDereferenceObject(v13);
          return STATUS_BAD_IMPERSONATION_LEVEL;
        }
        else
        {
          v21 = 0LL;
          inserted = SepDuplicateToken(
                       (__int64)v13,
                       ObjectAttributes,
                       v6,
                       TokenType,
                       HIDWORD(v28),
                       PreviousMode,
                       0,
                       (char **)&v21);
          if ( inserted >= 0 )
          {
            inserted = ObInsertObjectEx(v21, 0LL, DesiredAccess, 1, 0, 0LL, &v24);
            if ( inserted >= 0 )
            {
              if ( !BYTE3(TokenInformation) )
              {
                SepFinalizeTokenAcls(v21);
              }
              ObfDereferenceObject(v21);
            }
          }
          ObfDereferenceObject(v13);
          if ( inserted >= 0 )
          {
            if ( PreviousMode )
            {
              RtlWriteULong64ToUser(v10, v24);
            }
            else
            {
              *v10 = (HANDLE)v24;
            }
          }
          return inserted;
        }
      }
    }
  }
  return result;
}
