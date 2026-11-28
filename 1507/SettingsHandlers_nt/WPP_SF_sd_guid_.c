/*
 * XREFs of WPP_SF_sd_guid_ @ 0x1800A3990
 * Callers:
 *     ?GetDataUsageHelper@@YAJW4_WCM_MEDIA_TYPE@@AEBU_GUID@@PEAPEAUIDataUsage@@PEAPEAUHINSTANCE__@@@Z @ 0x1800A020C (-GetDataUsageHelper@@YAJW4_WCM_MEDIA_TYPE@@AEBU_GUID@@PEAPEAUIDataUsage@@PEAPEAUHINSTANCE__@@@Z.c)
 *     ?IsMeteredConnection@@YAJW4_WCM_MEDIA_TYPE@@U_GUID@@PEA_N@Z @ 0x1800A1CF4 (-IsMeteredConnection@@YAJW4_WCM_MEDIA_TYPE@@U_GUID@@PEA_N@Z.c)
 *     ?SetMeteredConnection@@YAJW4_WCM_MEDIA_TYPE@@U_GUID@@_N@Z @ 0x1800A2280 (-SetMeteredConnection@@YAJW4_WCM_MEDIA_TYPE@@U_GUID@@_N@Z.c)
 * Callees:
 *     <none>
 */

ULONG __fastcall WPP_SF_sd_guid_(TRACEHANDLE LoggerHandle, USHORT a2, __int64 a3, const char *a4, char a5, __int64 a6)
{
  __int64 v7; // r8
  __int64 v8; // r8
  const char *v9; // rcx

  if ( a4 )
  {
    v7 = -1LL;
    do
      ++v7;
    while ( a4[v7] );
    v8 = v7 + 1;
  }
  else
  {
    v8 = 5LL;
  }
  v9 = "NULL";
  if ( a4 )
    v9 = a4;
  return TraceMessage(
           LoggerHandle,
           0x2Bu,
           &WPP_3a241f3011598b7219bef226ce010158_Traceguids,
           a2,
           v9,
           v8,
           &a5,
           4LL,
           a6,
           16LL,
           0LL);
}
