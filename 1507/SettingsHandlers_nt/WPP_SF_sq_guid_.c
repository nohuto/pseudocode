/*
 * XREFs of WPP_SF_sq_guid_ @ 0x18009A024
 * Callers:
 *     ?_RefreshProfilesForInterface@CWifiProfileHelper@DataModel@SystemSettings@@AEAAJPEAXAEBU_GUID@@@Z @ 0x1800963BC (-_RefreshProfilesForInterface@CWifiProfileHelper@DataModel@SystemSettings@@AEAAJPEAXAEBU_GUID@@@.c)
 *     ?OnInterfaceArrival@CConnectionWcmListener@DataModel@SystemSettings@@UEAAXAEBU_GUID@@@Z @ 0x1800AD140 (-OnInterfaceArrival@CConnectionWcmListener@DataModel@SystemSettings@@UEAAXAEBU_GUID@@@Z.c)
 *     ?OnInterfaceChange@CConnectionWcmListener@DataModel@SystemSettings@@UEAAXAEBU_GUID@@@Z @ 0x1800AD2E0 (-OnInterfaceChange@CConnectionWcmListener@DataModel@SystemSettings@@UEAAXAEBU_GUID@@@Z.c)
 *     ?OnInterfaceRemoval@CConnectionWcmListener@DataModel@SystemSettings@@UEAAXAEBU_GUID@@@Z @ 0x1800AD780 (-OnInterfaceRemoval@CConnectionWcmListener@DataModel@SystemSettings@@UEAAXAEBU_GUID@@@Z.c)
 *     ?_UpdateMap@CConnectionWcmListener@DataModel@SystemSettings@@AEAA_NAEBU_GUID@@PEAUWCM_INTERFACE_PROPERTIES@@@Z @ 0x1800AE738 (-_UpdateMap@CConnectionWcmListener@DataModel@SystemSettings@@AEAA_NAEBU_GUID@@PEAUWCM_INTERFACE_.c)
 * Callees:
 *     <none>
 */

ULONG __fastcall WPP_SF_sq_guid_(
        TRACEHANDLE LoggerHandle,
        USHORT a2,
        const GUID *a3,
        const char *a4,
        char a5,
        __int64 a6)
{
  __int64 v7; // r10
  __int64 v8; // r10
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
  return TraceMessage(LoggerHandle, 0x2Bu, a3, a2, v9, v8, &a5, 8LL, a6, 16LL, 0LL);
}
