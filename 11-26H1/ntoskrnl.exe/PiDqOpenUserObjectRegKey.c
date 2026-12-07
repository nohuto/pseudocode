/*
 * XREFs of PiDqOpenUserObjectRegKey
 * Callers:
 *     PiDqActionDataGetAllPropertiesInBestLanguage
 *     PiDqActionDataGetChangedProperties
 *     PiDqActionDataGetRequestedProperties
 *     PiDqOpenObjectRegKey
 * Callees:
 *     __security_check_cookie
 *     _PnpCtxRegOpenKey
 *     _PnpValidateObjectName
 *     _RegRtlCreateTreeTransacted
 *     _RegRtlOpenKeyTransacted
 *     ExAcquireResourceSharedLite
 *     ExFreePool
 *     ExFreePoolWithTag
 *     ExReleaseResourceLite
 *     KeLeaveCriticalRegion
 *     memmove
 *     memset_0
 *     PiDqGetRelativeObjectRegPath
 *     PnpConcatPWSTR
 *     RtlConvertSidToUnicodeString
 *     SeCaptureSubjectContext
 *     SeQueryInformationToken
 *     SeReleaseSubjectContext
 *     ZwClose
 */

__int64 __fastcall PiDqOpenUserObjectRegKey(
        __int64 a1,
        unsigned int a2,
        ACCESS_MASK a3,
        char a4,
        struct _SECURITY_SUBJECT_CONTEXT *a5,
        PHANDLE a6)
{
  char v6; // r13
  PVOID v9; // r14
  wchar_t *v10; // rdi
  __int64 v11; // rcx
  int RelativeObjectRegPath; // ebx
  struct _SECURITY_SUBJECT_CONTEXT *p_SubjectContext; // rax
  PACCESS_TOKEN ClientToken; // rsi
  NTSTATUS v15; // eax
  struct _KTHREAD *CurrentThread; // rax
  unsigned __int8 *v17; // rdx
  unsigned int v18; // eax
  wchar_t *Buffer; // rsi
  int v20; // eax
  __int64 v21; // rcx
  __int64 v22; // rax
  int v23; // eax
  __int64 v25; // rcx
  UNICODE_STRING *v26; // rax
  PHANDLE KeyHandle; // [rsp+30h] [rbp-D0h]
  ULONG v30; // [rsp+58h] [rbp-A8h] BYREF
  NTSTRSAFE_PCWSTR pszSrc; // [rsp+60h] [rbp-A0h] BYREF
  HANDLE Handle; // [rsp+68h] [rbp-98h] BYREF
  PVOID P; // [rsp+70h] [rbp-90h] BYREF
  PVOID TokenInformation; // [rsp+78h] [rbp-88h] BYREF
  UNICODE_STRING UnicodeString; // [rsp+80h] [rbp-80h] BYREF
  int v36[2]; // [rsp+90h] [rbp-70h]
  struct _SECURITY_SUBJECT_CONTEXT SubjectContext; // [rsp+98h] [rbp-68h] BYREF
  _BYTE Sid[80]; // [rsp+C0h] [rbp-40h] BYREF

  v6 = 0;
  *(_QWORD *)v36 = a1;
  TokenInformation = 0LL;
  P = 0LL;
  memset(&SubjectContext, 0, sizeof(SubjectContext));
  v9 = 0LL;
  Handle = 0LL;
  v10 = 0LL;
  pszSrc = 0LL;
  UnicodeString = 0LL;
  v30 = 0;
  memset_0(Sid, 0, 0x44uLL);
  *a6 = 0LL;
  RelativeObjectRegPath = PnpValidateObjectName(v11, a1, a2);
  if ( RelativeObjectRegPath < 0 )
  {
    goto LABEL_37;
  }
  if ( !a5 )
  {
    SeCaptureSubjectContext(&SubjectContext);
    v6 = 1;
  }
  p_SubjectContext = &SubjectContext;
  if ( a5 )
  {
    p_SubjectContext = a5;
  }
  ClientToken = p_SubjectContext->ClientToken;
  if ( !p_SubjectContext->ClientToken )
  {
    ClientToken = p_SubjectContext->PrimaryToken;
  }
  v15 = SeQueryInformationToken(ClientToken, TokenImpersonationLevel, &TokenInformation);
  RelativeObjectRegPath = v15;
  if ( v15 >= 0 )
  {
    if ( *(int *)TokenInformation < 2 )
    {
      Buffer = UnicodeString.Buffer;
      RelativeObjectRegPath = -1073741790;
      goto LABEL_26;
    }
  }
  else if ( v15 != STATUS_INVALID_INFO_CLASS )
  {
    goto LABEL_37;
  }
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  ExAcquireResourceSharedLite(*((PERESOURCE *)ClientToken + 6), 1u);
  v17 = (unsigned __int8 *)**((_QWORD **)ClientToken + 19);
  v18 = 4 * v17[1] + 8;
  if ( v18 <= 0x44 )
  {
    memmove(Sid, v17, v18);
  }
  ExReleaseResourceLite(*((PERESOURCE *)ClientToken + 6));
  KeLeaveCriticalRegion();
  RelativeObjectRegPath = RtlConvertSidToUnicodeString(&UnicodeString, Sid, 1u);
  if ( RelativeObjectRegPath >= 0 )
  {
    Buffer = UnicodeString.Buffer;
    v20 = PnpConcatPWSTR(
            0x7FFFFFFFuLL,
            0x58706E50u,
            &P,
            2uLL,
            (char)L"\\REGISTRY\\USER\\",
            (__int64)UnicodeString.Buffer,
            (__int64)KeyHandle);
    v9 = P;
    RelativeObjectRegPath = v20;
    if ( v20 >= 0 )
    {
      if ( *(_QWORD *)&PiPnpRtlCtx && (v21 = *(_QWORD *)(*(_QWORD *)&PiPnpRtlCtx + 224LL)) != 0 )
      {
        v22 = *(_QWORD *)(v21 + 8);
      }
      else
      {
        v22 = 0LL;
      }
      RelativeObjectRegPath = RegRtlOpenKeyTransacted(0LL, (const WCHAR *)P, 0, 4u, &Handle, v22);
      if ( RelativeObjectRegPath >= 0 )
      {
        RelativeObjectRegPath = PiDqGetRelativeObjectRegPath(*(const wchar_t **)v36, a2, (PVOID *)&pszSrc);
        if ( RelativeObjectRegPath < 0 )
        {
          v10 = (wchar_t *)pszSrc;
        }
        else
        {
          v10 = (wchar_t *)pszSrc;
          if ( a4 )
          {
            if ( *(_QWORD *)&PiPnpRtlCtx && (v25 = *(_QWORD *)(*(_QWORD *)&PiPnpRtlCtx + 224LL)) != 0 )
            {
              v26 = *(UNICODE_STRING **)(v25 + 8);
            }
            else
            {
              v26 = 0LL;
            }
            v23 = RegRtlCreateTreeTransacted(Handle, pszSrc, 0, a3, 0LL, 0, a6, &v30, v26);
          }
          else
          {
            v30 = 2;
            v23 = PnpCtxRegOpenKey(*(__int64 *)&PiPnpRtlCtx, (__int64)Handle, pszSrc, 0, a3, a6);
          }
          RelativeObjectRegPath = v23;
        }
      }
    }
    goto LABEL_22;
  }
LABEL_37:
  Buffer = UnicodeString.Buffer;
LABEL_22:
  if ( RelativeObjectRegPath == -1073741444 )
  {
    RelativeObjectRegPath = -1073741772;
  }
  if ( v10 )
  {
    ExFreePoolWithTag(v10, 'XpnP');
  }
LABEL_26:
  if ( Handle )
  {
    ZwClose(Handle);
  }
  if ( v9 )
  {
    ExFreePoolWithTag(v9, 'XpnP');
  }
  if ( Buffer )
  {
    ExFreePool(Buffer);
  }
  if ( v6 )
  {
    SeReleaseSubjectContext(&SubjectContext);
  }
  if ( TokenInformation )
  {
    ExFreePoolWithTag(TokenInformation, 0);
  }
  return (unsigned int)RelativeObjectRegPath;
}
