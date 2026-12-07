/*
 * XREFs of IommupHvInitializeLibrary
 * Callers:
 *     IommuInitializeLibrary
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 *     IommuHvInitializeSvmLibrary
 */

__int64 IommupHvInitializeLibrary()
{
  char v0; // dl
  unsigned int v1; // ecx
  int v2; // r8d
  int v3; // ebx
  __int128 v5; // [rsp+20h] [rbp-40h] BYREF
  unsigned int v6; // [rsp+30h] [rbp-30h]
  __int128 v7; // [rsp+40h] [rbp-20h] BYREF
  unsigned int v8; // [rsp+50h] [rbp-10h]

  v8 = 0;
  v7 = 0LL;
  if ( !qword_140FBC378 )
  {
    return 3221225659LL;
  }
  guard_dispatch_icall_no_overrides((__int64)&v7);
  v0 = v7;
  if ( (v7 & 1) == 0 && (!HalpHvParaVirtIommuDomain || (v7 & 4) == 0) )
  {
    return 3221225659LL;
  }
  v1 = v8;
  v2 = 0;
  v3 = DWORD1(v7);
  if ( v8 && v8 < DWORD1(v7) )
  {
    v3 = v8;
  }
  if ( HalpHvParaVirtIommuDomain && (v7 & 4) != 0 )
  {
    IommupHvPasidEnabled = 1;
    v1 = v8;
    v0 = v7;
    IommupHvPasidInitialDomainId = _InterlockedIncrement(&HalpIommuDomainId);
  }
  if ( (v0 & 1) == 0 || (v6 = v1, v5 = v7, v2 = IommuHvInitializeSvmLibrary((__int64)&v5), v2 >= 0) )
  {
    IommupHvMaximumAsids = v3;
    IommupHvGlobalPushLock = 0LL;
  }
  return (unsigned int)v2;
}
