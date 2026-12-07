/*
 * XREFs of SmpEstablishClientSecurity
 * Callers:
 *     SmpApiCallback
 * Callees:
 *     __security_check_cookie
 */

__int64 __fastcall SmpEstablishClientSecurity(PPORT_MESSAGE Message, __int64 a2)
{
  int v4; // edi
  NTSTATUS v5; // ebx
  ULONG ReturnLength; // [rsp+30h] [rbp-19h] BYREF
  HANDLE TokenHandle; // [rsp+38h] [rbp-11h] BYREF
  __int64 ThreadInformation; // [rsp+40h] [rbp-9h] BYREF
  __int128 TokenInformation; // [rsp+48h] [rbp-1h] BYREF
  __int128 v11; // [rsp+58h] [rbp+Fh]
  __int128 v12; // [rsp+68h] [rbp+1Fh]
  __int64 v13; // [rsp+78h] [rbp+2Fh]

  ThreadInformation = 0LL;
  TokenHandle = 0LL;
  TokenInformation = 0LL;
  v4 = 2;
  v13 = 0LL;
  v11 = 0LL;
  ReturnLength = 0;
  v12 = 0LL;
  if ( !*(_QWORD *)(a2 + 16) )
  {
    RtlAcquireSRWLockShared((PRTL_SRWLOCK)(a2 + 24));
    RtlReleaseSRWLockShared((PRTL_SRWLOCK)(a2 + 24));
  }
  v5 = NtAlpcImpersonateClientOfPort(*(HANDLE *)(a2 + 16), Message, 0LL);
  if ( v5 >= 0 )
  {
    v5 = NtOpenThreadToken((HANDLE)0xFFFFFFFFFFFFFFFELL, 0xCu, 0, &TokenHandle);
    if ( v5 >= 0 )
    {
      v5 = NtQueryInformationToken(TokenHandle, TokenStatistics, &TokenInformation, 0x38u, &ReturnLength);
      if ( v5 >= 0 && (DWORD2(v11) != 2 || SHIDWORD(v11) >= 2) && *((_QWORD *)&TokenInformation + 1) == 999LL )
      {
        v4 = 4;
      }
      NtClose(TokenHandle);
    }
    ThreadInformation = 0LL;
    NtSetInformationThread((HANDLE)0xFFFFFFFFFFFFFFFELL, ThreadImpersonationToken, &ThreadInformation, 8u);
  }
  RtlAcquireSRWLockExclusive((PRTL_SRWLOCK)(a2 + 24));
  if ( (*(_DWORD *)a2 & 6) != 0 )
  {
    v5 = 0;
  }
  else if ( v5 >= 0 )
  {
    *(_DWORD *)a2 |= v4;
  }
  RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)(a2 + 24));
  return (unsigned int)v5;
}
