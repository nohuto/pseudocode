/*
 * XREFs of _SysCtxRegOpenCurrentUserKey
 * Callers:
 *     _CmDeleteDeviceContainerRegKeyWorker
 *     _CmOpenCommonClassRegKeyWorker
 *     _CmOpenDeviceContainerRegKeyWorker
 *     _CmOpenDeviceInterfaceRegKeyWorker
 *     _CmOpenDeviceRegKeyWorker
 *     _PnpCtxRegOpenCurrentUserKey
 * Callees:
 *     __security_check_cookie
 *     _SysCtxGetCachedContextBaseKey
 *     _SysCtxOpenEffectiveToken
 *     _SysCtxRegOpenKey
 *     ExAllocatePool2
 *     ExFreePool
 *     ExFreePoolWithTag
 *     RtlAppendUnicodeStringToString
 *     RtlConvertSidToUnicodeString
 *     RtlEqualSid
 *     RtlInitializeSid
 *     RtlSubAuthoritySid
 *     RtlUShortAdd
 *     ZwClose
 *     ZwQueryInformationToken
 */

__int64 __fastcall SysCtxRegOpenCurrentUserKey(_QWORD *a1, ULONG a2, ACCESS_MASK a3, HANDLE *a4)
{
  wchar_t *v5; // rdi
  int appended; // ebx
  NTSTATUS v11; // eax
  PSID v12; // rbx
  unsigned __int16 v13; // bx
  wchar_t *Pool2; // rax
  USHORT pusResult[2]; // [rsp+30h] [rbp-99h] BYREF
  int TokenInformation; // [rsp+34h] [rbp-95h] BYREF
  _SID_IDENTIFIER_AUTHORITY IdentifierAuthority; // [rsp+38h] [rbp-91h] BYREF
  int v18; // [rsp+40h] [rbp-89h] BYREF
  ULONG ReturnLength; // [rsp+44h] [rbp-85h] BYREF
  HANDLE TokenHandle; // [rsp+48h] [rbp-81h] BYREF
  UNICODE_STRING Destination; // [rsp+50h] [rbp-79h] BYREF
  __int64 v22; // [rsp+60h] [rbp-69h] BYREF
  PVOID P[2]; // [rsp+68h] [rbp-61h] BYREF
  _BYTE Sid[16]; // [rsp+78h] [rbp-51h] BYREF
  PSID Sid2[11]; // [rsp+88h] [rbp-41h] BYREF

  *(_WORD *)&IdentifierAuthority.Value[4] = 1280;
  TokenHandle = 0LL;
  TokenInformation = 0;
  v18 = 0;
  ReturnLength = 0;
  v5 = 0LL;
  *(_DWORD *)IdentifierAuthority.Value = 0;
  *(_OWORD *)P = 0LL;
  v22 = 0LL;
  *(_DWORD *)(&Destination.MaximumLength + 1) = 0;
  pusResult[0] = 0;
  appended = SysCtxOpenEffectiveToken((__int64)a1, &TokenHandle);
  if ( appended < 0 )
  {
    goto LABEL_2;
  }
  TokenInformation = 0;
  appended = ZwQueryInformationToken(TokenHandle, TokenType, &TokenInformation, 4u, &ReturnLength);
  if ( appended < 0 )
  {
    goto LABEL_2;
  }
  if ( TokenInformation == 2 )
  {
    v18 = 0;
    appended = ZwQueryInformationToken(TokenHandle, TokenImpersonationLevel, &v18, 4u, &ReturnLength);
    if ( appended < 0 )
    {
      goto LABEL_2;
    }
    if ( v18 < 2 )
    {
      appended = -1073741790;
      goto LABEL_2;
    }
  }
  else if ( TokenInformation != 1 )
  {
    goto LABEL_17;
  }
  appended = ZwQueryInformationToken(TokenHandle, TokenUser, Sid2, 0x54u, &ReturnLength);
  if ( appended < 0 )
  {
    goto LABEL_2;
  }
  v11 = RtlInitializeSid(Sid, &IdentifierAuthority, 1u);
  appended = v11;
  if ( v11 < 0 )
  {
    goto LABEL_2;
  }
  v12 = Sid2[0];
  *RtlSubAuthoritySid(Sid, 0) = 18;
  if ( RtlEqualSid(Sid, v12) )
  {
LABEL_17:
    appended = -1073741637;
    goto LABEL_2;
  }
  appended = RtlConvertSidToUnicodeString((PUNICODE_STRING)P, v12, 1u);
  if ( appended >= 0 )
  {
    appended = RtlUShortAdd((USHORT)P[0], 0x1Eu, pusResult);
    if ( appended >= 0 )
    {
      appended = RtlUShortAdd(pusResult[0], 2u, pusResult);
      if ( appended >= 0 )
      {
        v13 = pusResult[0];
        Pool2 = (wchar_t *)ExAllocatePool2(POOL_FLAG_PAGED, pusResult[0], 'SPNP');
        v5 = Pool2;
        if ( Pool2 )
        {
          Destination.Length = 0;
          Destination.MaximumLength = v13;
          Destination.Buffer = Pool2;
          appended = RtlAppendUnicodeStringToString(&Destination, &stru_140010630);
          if ( appended >= 0 )
          {
            appended = RtlAppendUnicodeStringToString(&Destination, (PCUNICODE_STRING)P);
            if ( appended >= 0 )
            {
              appended = SysCtxGetCachedContextBaseKey(a1, 3, &v22);
              if ( appended >= 0 )
              {
                appended = SysCtxRegOpenKey((__int64)a1, v22, (const WCHAR *)Destination.Buffer + 15, a2, a3, a4);
              }
            }
          }
        }
        else
        {
          appended = -1073741801;
        }
      }
    }
  }
LABEL_2:
  if ( TokenHandle )
  {
    ZwClose(TokenHandle);
  }
  if ( P[1] )
  {
    ExFreePool(P[1]);
  }
  if ( v5 )
  {
    ExFreePoolWithTag(v5, 0);
  }
  return (unsigned int)appended;
}
