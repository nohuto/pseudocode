/*
 * XREFs of WPP_SF_sdd @ 0x18007641C
 * Callers:
 *     ?UpdateConnectedStationsInfo@CInternetSharingSingleton@DataModel@SystemSettings@@QEAAJXZ @ 0x180074634 (-UpdateConnectedStationsInfo@CInternetSharingSingleton@DataModel@SystemSettings@@QEAAJXZ.c)
 *     ?GetCachedProfileList@CNetworkProfileHelperSingleton@DataModel@SystemSettings@@QEAAJPEA_KPEAPEAUPROFILE_INFO@23@@Z @ 0x18008C624 (-GetCachedProfileList@CNetworkProfileHelperSingleton@DataModel@SystemSettings@@QEAAJPEA_KPEAPEAU.c)
 * Callees:
 *     <none>
 */

ULONG WPP_SF_sdd(TRACEHANDLE a1, USHORT a2, const GUID *a3, const char *a4, ...)
{
  __int64 v4; // r10
  __int64 v5; // r10
  const char *v6; // rax
  __int64 v8; // [rsp+90h] [rbp+28h] BYREF
  va_list va; // [rsp+90h] [rbp+28h]
  va_list va1; // [rsp+98h] [rbp+30h] BYREF

  va_start(va1, a4);
  va_start(va, a4);
  v8 = va_arg(va1, _QWORD);
  if ( a4 )
  {
    v4 = -1LL;
    do
      ++v4;
    while ( a4[v4] );
    v5 = v4 + 1;
  }
  else
  {
    v5 = 5LL;
  }
  v6 = "NULL";
  if ( a4 )
    v6 = a4;
  return TraceMessage(a1, 0x2Bu, a3, a2, v6, v5, va, 4LL, va1, 4LL, 0LL);
}
