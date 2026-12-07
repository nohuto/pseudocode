/*
 * XREFs of RIMFreeQDCActivePathsData
 * Callers:
 *     ?_CreateLegacyInputSpace@CInputConfig@@AEAAJXZ
 *     RIMEnableMonitorMappingForDevice
 *     RIMFindMonitorForDigitizer
 *     RIMGetQDCActivePathsData
 *     RIMIDECreatePointerDeviceInfo
 *     rimInUserCritCreatePointerDeviceInfo
 *     RIMOnDisplayStateChange
 * Callees:
 *     GreDeleteFastMutex
 */

void __fastcall RIMFreeQDCActivePathsData(__int64 a1)
{
  char *v2; // rcx

  if ( a1 )
  {
    v2 = *(char **)(a1 + 8);
    if ( v2 )
    {
      GreDeleteFastMutex(v2);
    }
    *(_OWORD *)a1 = 0LL;
  }
}
