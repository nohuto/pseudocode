/*
 * XREFs of ?MapUmfdVirtualAccount@@YAJXZ
 * Callers:
 *     LaunchUmfdHostWithVirtualAccount
 * Callees:
 *     ?AddSidMappingToLsa@@YAJPEAU_UNICODE_STRING@@0PEAXPEAW4_LSA_SID_NAME_MAPPING_OPERATION_ERROR@@@Z
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     __security_check_cookie
 */

__int64 MapUmfdVirtualAccount(void)
{
  int v0; // ebx
  NTSTATUS v1; // ebx
  int v3; // [rsp+60h] [rbp+7h] BYREF
  PSID v4; // [rsp+68h] [rbp+Fh] BYREF
  PSID Sid; // [rsp+70h] [rbp+17h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+78h] [rbp+1Fh] BYREF
  _UNICODE_STRING v7; // [rsp+88h] [rbp+2Fh] BYREF
  _SID_IDENTIFIER_AUTHORITY IdentifierAuthority; // [rsp+98h] [rbp+3Fh] BYREF

  *(_WORD *)&IdentifierAuthority.Value[4] = 1280;
  Sid = 0LL;
  v4 = 0LL;
  *(_DWORD *)IdentifierAuthority.Value = 0;
  DestinationString = 0LL;
  v3 = 0;
  v7 = 0LL;
  v0 = StringCchPrintfW(gwszUmfdAccountName, 0x20uLL, L"UMFD-%d", NtCurrentPeb()->SessionId);
  if ( v0 >= 0 )
  {
    RtlInitUnicodeString(&DestinationString, L"Font Driver Host");
    RtlInitUnicodeString(&v7, gwszUmfdAccountName);
    v1 = RtlAllocateAndInitializeSid(&IdentifierAuthority, 1u, 0x60u, 0, 0, 0, 0, 0, 0, 0, &Sid);
    if ( v1 < 0
      || (v1 = RtlAllocateAndInitializeSid(
                 &IdentifierAuthority,
                 3u,
                 0x60u,
                 0,
                 NtCurrentPeb()->SessionId,
                 0,
                 0,
                 0,
                 0,
                 0,
                 &v4),
          v1 < 0) )
    {
      v0 = v1 | 0x10000000;
    }
    else
    {
      v0 = AddSidMappingToLsa(&DestinationString, 0LL, Sid, (enum _LSA_SID_NAME_MAPPING_OPERATION_ERROR *)&v3);
      if ( v0 >= 0 )
      {
        v0 = AddSidMappingToLsa(&DestinationString, &v7, v4, (enum _LSA_SID_NAME_MAPPING_OPERATION_ERROR *)&v3);
      }
    }
  }
  if ( v4 )
  {
    RtlFreeSid(v4);
  }
  if ( Sid )
  {
    RtlFreeSid(Sid);
  }
  return (unsigned int)v0;
}
