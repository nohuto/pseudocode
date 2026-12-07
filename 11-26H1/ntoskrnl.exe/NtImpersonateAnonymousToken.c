/*
 * XREFs of NtImpersonateAnonymousToken
 * Callers:
 *     <none>
 * Callees:
 *     ObFastDereferenceObject
 *     ObfDereferenceObject
 *     ObReferenceObjectByHandle
 *     ObReferenceObjectByPointer
 *     PsGetCurrentServerSilo
 *     PsImpersonateClient
 *     PsIsCurrentThreadInServerSilo
 *     PsReferencePrimaryTokenWithTag
 *     SeCaptureSubjectContext
 *     SepCopyAnonymousTokenAndSetSilo
 *     SepDuplicateToken
 *     SepGetAnonymousToken
 *     SepRegQueryDwordValue
 *     SeReleaseSubjectContext
 *     SeTokenIsRestricted
 *     SeTokenIsWriteRestricted
 */

NTSTATUS __stdcall NtImpersonateAnonymousToken(HANDLE ThreadHandle)
{
  PVOID v1; // r14
  KPROCESSOR_MODE PreviousMode; // r9
  NTSTATUS result; // eax
  __int64 v4; // rcx
  const signed __int32 *PrimaryToken; // rbx
  PACCESS_TOKEN ClientToken; // rdi
  __int64 v7; // rcx
  NTSTATUS AnonymousToken; // ebx
  PVOID v9; // rsi
  _EJOB *CurrentServerSilo; // rax
  int v11; // eax
  _KPROCESS *Process; // rdi
  void *v13; // rax
  void *v14; // rbx
  PVOID v15; // [rsp+40h] [rbp-29h] BYREF
  PACCESS_TOKEN Token; // [rsp+48h] [rbp-21h] BYREF
  struct _SECURITY_SUBJECT_CONTEXT SubjectContext; // [rsp+50h] [rbp-19h] BYREF
  _BYTE v18[48]; // [rsp+70h] [rbp+7h] BYREF
  int v19; // [rsp+D8h] [rbp+6Fh] BYREF
  PVOID Object; // [rsp+E0h] [rbp+77h] BYREF
  PVOID v21; // [rsp+E8h] [rbp+7Fh] BYREF

  v1 = 0LL;
  v21 = 0LL;
  memset(v18, 0, 44);
  Token = 0LL;
  Object = 0LL;
  v15 = 0LL;
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  v19 = 0;
  memset(&SubjectContext, 0, sizeof(SubjectContext));
  result = ObReferenceObjectByHandle(ThreadHandle, 0x100u, (POBJECT_TYPE)PsThreadType, PreviousMode, &Object, 0LL);
  if ( result < 0 )
  {
    return result;
  }
  SeCaptureSubjectContext(&SubjectContext);
  PrimaryToken = (const signed __int32 *)SubjectContext.PrimaryToken;
  ClientToken = SubjectContext.PrimaryToken;
  if ( SubjectContext.ClientToken )
  {
    ClientToken = SubjectContext.ClientToken;
  }
  if ( ((int)SepRegQueryDwordValue(v4, L"AnonymousAppContainerImpersonationLevelCheck", &v19) < 0 || !v19)
    && *((_DWORD *)ClientToken + 48) != 1
    && _bittest(PrimaryToken + 50, 0xEu)
    && *((int *)ClientToken + 49) < 2 )
  {
    AnonymousToken = STATUS_BAD_IMPERSONATION_LEVEL;
    goto LABEL_13;
  }
  if ( _bittest((const signed __int32 *)ClientToken + 50, 0xEu) )
  {
    AnonymousToken = SepGetAnonymousToken((__int64)ClientToken, &Token);
    if ( AnonymousToken >= 0 )
    {
      AnonymousToken = PsImpersonateClient((PETHREAD)Object, Token, 1u, 0, SecurityImpersonation);
      ObfDereferenceObject(Token);
    }
    goto LABEL_13;
  }
  if ( (int)SepRegQueryDwordValue(v7, L"EveryoneIncludesAnonymous", &v19) < 0 || (v9 = SeAnonymousLogonToken, v19 != 1) )
  {
    v9 = SeAnonymousLogonTokenNoEveryone;
  }
  if ( !PsIsCurrentThreadInServerSilo() )
  {
    if ( (*((_DWORD *)ClientToken + 50) & 0x380000) != 0 )
    {
      *(_DWORD *)v18 = 48;
      memset(&v18[8], 0, 20);
      *(_OWORD *)&v18[32] = 0LL;
      AnonymousToken = SepDuplicateToken((__int64)v9, v18, 1, 2, 2u, 0, 1, (char **)&v21);
      if ( AnonymousToken < 0 )
      {
        goto LABEL_13;
      }
      *((_DWORD *)v21 + 50) |= *((_DWORD *)ClientToken + 50) & 0x380000;
      v9 = v21;
    }
LABEL_22:
    AnonymousToken = ObReferenceObjectByPointer(
                       v9,
                       4u,
                       (POBJECT_TYPE)SeTokenObjectType,
                       KeGetCurrentThread()->PreviousMode);
    if ( AnonymousToken >= 0 )
    {
      ObfDereferenceObject(v9);
      Process = KeGetCurrentThread()->ApcState.Process;
      v13 = (void *)PsReferencePrimaryTokenWithTag((__int64)Process, 0x746C6644u);
      v14 = v13;
      if ( v13 )
      {
        if ( !SeTokenIsRestricted(v13) || SeTokenIsWriteRestricted(v14) )
        {
          ObFastDereferenceObject((signed __int64 *)&Process[1].ActiveProcessors, (ULONG_PTR)v14, 0x746C6644u);
          AnonymousToken = PsImpersonateClient((PETHREAD)Object, v9, v1 == 0LL, 0, SecurityImpersonation);
        }
        else
        {
          ObfDereferenceObject(v14);
          AnonymousToken = STATUS_ACCESS_DENIED;
        }
      }
      else
      {
        AnonymousToken = STATUS_UNSUCCESSFUL;
      }
    }
    goto LABEL_13;
  }
  CurrentServerSilo = PsGetCurrentServerSilo();
  v11 = SepCopyAnonymousTokenAndSetSilo(CurrentServerSilo, &v15);
  v1 = v15;
  AnonymousToken = v11;
  if ( v11 >= 0 )
  {
    v9 = v15;
    goto LABEL_22;
  }
LABEL_13:
  SeReleaseSubjectContext(&SubjectContext);
  if ( Object )
  {
    ObfDereferenceObject(Object);
  }
  if ( v1 )
  {
    ObfDereferenceObject(v1);
  }
  if ( v21 )
  {
    ObfDereferenceObject(v21);
  }
  return AnonymousToken;
}
