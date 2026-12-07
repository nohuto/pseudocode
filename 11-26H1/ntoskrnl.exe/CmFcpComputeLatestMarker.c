/*
 * XREFs of CmFcpComputeLatestMarker
 * Callers:
 *     CmFcDebugUpdateSystemInfo
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 */

__int64 CmFcpComputeLatestMarker()
{
  unsigned int v0; // edi
  __int64 i; // rbx
  unsigned int v2; // eax

  v0 = 2511;
  for ( i = 0LL; i != 43; ++i )
  {
    v2 = *((_DWORD *)&off_14000BCD0 + 4 * i + 2);
    if ( v2 && v2 != 9999 && v2 > v0 && (unsigned int)guard_dispatch_icall_no_overrides(0LL) )
    {
      v0 = *((_DWORD *)&off_14000BCD0 + 4 * i + 2);
    }
  }
  return v0;
}
