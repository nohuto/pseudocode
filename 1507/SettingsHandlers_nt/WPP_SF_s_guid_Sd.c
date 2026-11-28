/*
 * XREFs of WPP_SF_s_guid_Sd @ 0x180099CFC
 * Callers:
 *     ?ForgetProfile@CWifiProfileHelper@DataModel@SystemSettings@@UEAAJPEBG@Z @ 0x18008BEC0 (-ForgetProfile@CWifiProfileHelper@DataModel@SystemSettings@@UEAAJPEBG@Z.c)
 *     ?_ProfileAccessCheck@CWifiProfileHelper@DataModel@SystemSettings@@AEAAJPEAXAEBU_GUID@@PEBGKPEAW4ProfileHelperQueryStatus@23@@Z @ 0x1800949D8 (-_ProfileAccessCheck@CWifiProfileHelper@DataModel@SystemSettings@@AEAAJPEAXAEBU_GUID@@PEBGKPEAW4.c)
 *     ?_QuerySingleProfile@CWifiProfileHelper@DataModel@SystemSettings@@MEAAJPEBGPEAW4ProfileHelperQueryStatus@23@@Z @ 0x180095330 (-_QuerySingleProfile@CWifiProfileHelper@DataModel@SystemSettings@@MEAAJPEBGPEAW4ProfileHelperQue.c)
 *     ?_RefreshProfilesForInterface@CWifiProfileHelper@DataModel@SystemSettings@@AEAAJPEAXAEBU_GUID@@@Z @ 0x1800963BC (-_RefreshProfilesForInterface@CWifiProfileHelper@DataModel@SystemSettings@@AEAAJPEAXAEBU_GUID@@@.c)
 * Callees:
 *     <none>
 */

ULONG WPP_SF_s_guid_Sd(
        TRACEHANDLE LoggerHandle,
        USHORT a2,
        __int64 a3,
        const char *a4,
        __int64 a5,
        const wchar_t *a6,
        ...)
{
  __int64 v6; // r8
  __int64 v9; // r10
  __int64 v10; // rcx
  const wchar_t *v11; // rdx
  __int64 v12; // r8
  const char *v13; // rcx
  va_list va; // [rsp+B0h] [rbp+38h] BYREF

  va_start(va, a6);
  v6 = -1LL;
  if ( a6 )
  {
    if ( *a6 )
    {
      v10 = -1LL;
      do
        ++v10;
      while ( a6[v10] );
      v9 = 2 * v10 + 2;
    }
    else
    {
      v9 = 14LL;
    }
  }
  else
  {
    v9 = 10LL;
  }
  if ( a6 )
  {
    v11 = L"<NULL>";
    if ( *a6 )
      v11 = a6;
  }
  else
  {
    v11 = (const wchar_t *)L"NULL";
  }
  if ( a4 )
  {
    do
      ++v6;
    while ( a4[v6] );
    v12 = v6 + 1;
  }
  else
  {
    v12 = 5LL;
  }
  v13 = "NULL";
  if ( a4 )
    v13 = a4;
  return TraceMessage(
           LoggerHandle,
           0x2Bu,
           &WPP_7e270e540b70192176858806ac391d41_Traceguids,
           a2,
           v13,
           v12,
           a5,
           16LL,
           v11,
           v9,
           va,
           4LL,
           0LL);
}
