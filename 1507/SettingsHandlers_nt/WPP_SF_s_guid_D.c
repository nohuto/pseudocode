/*
 * XREFs of WPP_SF_s_guid_D @ 0x180076384
 * Callers:
 *     ?SetTetheringStateAsync@CInternetSharingSingleton@DataModel@SystemSettings@@QEAAJW4_TETHERING_SHARING_STATE@@@Z @ 0x180073468 (-SetTetheringStateAsync@CInternetSharingSingleton@DataModel@SystemSettings@@QEAAJW4_TETHERING_SH.c)
 * Callees:
 *     <none>
 */

ULONG WPP_SF_s_guid_D(TRACEHANDLE LoggerHandle, __int64 a2, __int64 a3, const char *a4, __int64 a5, ...)
{
  __int64 v6; // rdx
  __int64 v7; // rdx
  const char *v8; // rcx
  va_list va; // [rsp+98h] [rbp+30h] BYREF

  va_start(va, a5);
  if ( a4 )
  {
    v6 = -1LL;
    do
      ++v6;
    while ( a4[v6] );
    v7 = v6 + 1;
  }
  else
  {
    v7 = 5LL;
  }
  v8 = "NULL";
  if ( a4 )
    v8 = a4;
  return TraceMessage(
           LoggerHandle,
           0x2Bu,
           &WPP_d8e1f79f6a46d7a3fdd0ece411a237bf_Traceguids,
           0x4Bu,
           v8,
           v7,
           a5,
           16LL,
           va,
           4LL,
           0LL);
}
