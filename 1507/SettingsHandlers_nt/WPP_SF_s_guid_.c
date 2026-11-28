/*
 * XREFs of WPP_SF_s_guid_ @ 0x18007630C
 * Callers:
 *     ?RefreshConnectionStatus@CInternetSharingSingleton@DataModel@SystemSettings@@QEAAJXZ @ 0x180072894 (-RefreshConnectionStatus@CInternetSharingSingleton@DataModel@SystemSettings@@QEAAJXZ.c)
 *     ?_DetermineIfMbnIsConnectable@CInternetSharingSingleton@DataModel@SystemSettings@@IEAAXXZ @ 0x180074FAC (-_DetermineIfMbnIsConnectable@CInternetSharingSingleton@DataModel@SystemSettings@@IEAAXXZ.c)
 *     ?ApplyMbnProfile@@YAJ_NPEAUWWAN_PROFILE@@AEBU_GUID@@@Z @ 0x18009F3B4 (-ApplyMbnProfile@@YAJ_NPEAUWWAN_PROFILE@@AEBU_GUID@@@Z.c)
 *     ?GetConnectionIPInfo@@YAJAEBU_GUID@@PEAPEAUConnectionIPInfo@@@Z @ 0x18009F974 (-GetConnectionIPInfo@@YAJAEBU_GUID@@PEAPEAUConnectionIPInfo@@@Z.c)
 *     ?GetConnectionSharingState@@YAJAEBU_GUID@@PEA_N1@Z @ 0x18009FF04 (-GetConnectionSharingState@@YAJAEBU_GUID@@PEA_N1@Z.c)
 *     ?GetEAPAuthName@@YAJAEBU_GUID@@PEAPEAG@Z @ 0x1800A051C (-GetEAPAuthName@@YAJAEBU_GUID@@PEAPEAG@Z.c)
 *     ?GetInterfaceRandomizationStatus@@YAJAEBU_GUID@@PEAH@Z @ 0x1800A08A0 (-GetInterfaceRandomizationStatus@@YAJAEBU_GUID@@PEAH@Z.c)
 *     ?GetMbnConnection@@YAJAEBU_GUID@@PEAPEAUIMbnConnection@@@Z @ 0x1800A0A84 (-GetMbnConnection@@YAJAEBU_GUID@@PEAPEAUIMbnConnection@@@Z.c)
 *     ?GetMbnInterface@@YAJAEBU_GUID@@PEAPEAUIMbnInterface@@@Z @ 0x1800A0CA4 (-GetMbnInterface@@YAJAEBU_GUID@@PEAPEAUIMbnInterface@@@Z.c)
 *     ?GetMbnNetworkProfileName@@YAJAEBU_GUID@@PEAPEAG@Z @ 0x1800A0EA4 (-GetMbnNetworkProfileName@@YAJAEBU_GUID@@PEAPEAG@Z.c)
 *     ?GetNetworkConnectivity@@YAJAEBU_GUID@@PEAW4NLM_CONNECTIVITY@@@Z @ 0x1800A13C4 (-GetNetworkConnectivity@@YAJAEBU_GUID@@PEAW4NLM_CONNECTIVITY@@@Z.c)
 *     ?GetNetworkName@@YAJAEBU_GUID@@PEAPEAG@Z @ 0x1800A15F0 (-GetNetworkName@@YAJAEBU_GUID@@PEAPEAG@Z.c)
 *     ?GetWlanNetworkConnectionAttributes@@YAJAEBU_GUID@@PEAU_WLAN_CONNECTION_ATTRIBUTES@@@Z @ 0x1800A17F4 (-GetWlanNetworkConnectionAttributes@@YAJAEBU_GUID@@PEAU_WLAN_CONNECTION_ATTRIBUTES@@@Z.c)
 *     ?GetWlanNetworkProfileName@@YAJAEBU_GUID@@PEAPEAG@Z @ 0x1800A1A74 (-GetWlanNetworkProfileName@@YAJAEBU_GUID@@PEAPEAG@Z.c)
 *     ?SetInterfaceRandomizationStatus@@YAJAEBU_GUID@@_N@Z @ 0x1800A2110 (-SetInterfaceRandomizationStatus@@YAJAEBU_GUID@@_N@Z.c)
 *     ?_GetNetworkIdFromAdapterId@@YAJAEBU_GUID@@PEAU1@@Z @ 0x1800A2C24 (-_GetNetworkIdFromAdapterId@@YAJAEBU_GUID@@PEAU1@@Z.c)
 * Callees:
 *     <none>
 */

ULONG __fastcall WPP_SF_s_guid_(TRACEHANDLE LoggerHandle, USHORT a2, const GUID *a3, const char *a4, __int64 a5)
{
  __int64 v6; // r10
  __int64 v7; // r10
  const char *v8; // rcx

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
  return TraceMessage(LoggerHandle, 0x2Bu, a3, a2, v8, v7, a5, 16LL, 0LL);
}
