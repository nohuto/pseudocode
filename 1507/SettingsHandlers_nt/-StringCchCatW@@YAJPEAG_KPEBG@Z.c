/*
 * XREFs of ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x18002CF6C
 * Callers:
 *     ?_GetCustomThemePath@CHighContrastTheme@DataModel@SystemSettings@@AEAAJPEAG_K@Z @ 0x18002D7B0 (-_GetCustomThemePath@CHighContrastTheme@DataModel@SystemSettings@@AEAAJPEAG_K@Z.c)
 *     ?_StringFromDataClasses@CMobileBroadbandProperties@DataModel@SystemSettings@@AEAAJKPEBGPEAPEAG@Z @ 0x1800830D0 (-_StringFromDataClasses@CMobileBroadbandProperties@DataModel@SystemSettings@@AEAAJKPEBGPEAPEAG@Z.c)
 *     ?_StringFromSafeArray@CMobileBroadbandProperties@DataModel@SystemSettings@@AEAAJPEAUtagSAFEARRAY@@PEAPEAG@Z @ 0x180083444 (-_StringFromSafeArray@CMobileBroadbandProperties@DataModel@SystemSettings@@AEAAJPEAUtagSAFEARRAY.c)
 *     ?GetConnectionIPInfo@@YAJAEBU_GUID@@PEAPEAUConnectionIPInfo@@@Z @ 0x18009F974 (-GetConnectionIPInfo@@YAJAEBU_GUID@@PEAPEAUConnectionIPInfo@@@Z.c)
 *     ?_SetTimeZone@CTimeZoneLogicSingleton@@AEAAJPEBG_N@Z @ 0x1800EA13C (-_SetTimeZone@CTimeZoneLogicSingleton@@AEAAJPEBG_N@Z.c)
 *     ?DeleteCHSHistory@@YAJXZ @ 0x180100B4C (-DeleteCHSHistory@@YAJXZ.c)
 *     ?_CreateNativeName@CLanguageLogicSingleton@@AEAAJAEAULANGITEMTYPE@@PEBGHPEAG@Z @ 0x180116038 (-_CreateNativeName@CLanguageLogicSingleton@@AEAAJAEAULANGITEMTYPE@@PEBGHPEAG@Z.c)
 *     ?IsFlightEnabled@?$FlightReadySetting@VCActionSetting@DataModel@SystemSettings@@@DataModel@SystemSettings@@IEAAJPEAE@Z @ 0x1801C6C5C (-IsFlightEnabled@-$FlightReadySetting@VCActionSetting@DataModel@SystemSettings@@@DataModel@Syste.c)
 *     ?_IsHistoryItem@@YA_NPEAUIShellItem2@@@Z @ 0x1801F127C (-_IsHistoryItem@@YA_NPEAUIShellItem2@@@Z.c)
 *     ?_EncodeWord@Base57Encoder@@CAJ_KHPEAG@Z @ 0x180223BAC (-_EncodeWord@Base57Encoder@@CAJ_KHPEAG@Z.c)
 *     WpCreateProfileSchemaCollection @ 0x180228D20 (WpCreateProfileSchemaCollection.c)
 *     ?get_TraceId@Enrollment@@UEAAJPEAPEAG@Z @ 0x180249190 (-get_TraceId@Enrollment@@UEAAJPEAPEAG@Z.c)
 * Callees:
 *     StringCopyWorkerW_0 @ 0x18002D050 (StringCopyWorkerW_0.c)
 */

__int64 __fastcall StringCchCatW(unsigned __int16 *a1, __int64 a2, size_t *a3)
{
  int v3; // r9d
  __int64 v5; // rcx
  unsigned __int16 *v6; // rax
  __int64 v7; // rax

  v3 = 0;
  if ( (unsigned __int64)(a2 - 1) > 0x7FFFFFFE )
    v3 = -2147024809;
  if ( v3 >= 0 )
  {
    v5 = a2;
    v6 = a1;
    v3 = 0;
    if ( a2 )
    {
      do
      {
        if ( !*v6 )
          break;
        ++v6;
        --v5;
      }
      while ( v5 );
      if ( v5 )
      {
        v7 = a2 - v5;
        goto LABEL_11;
      }
    }
    v3 = -2147024809;
  }
  v7 = 0LL;
LABEL_11:
  if ( v3 >= 0 )
    return (unsigned int)StringCopyWorkerW_0(&a1[v7], a2 - v7, a3, (STRSAFE_PCNZWCH)a3, 0x7FFFFFFEuLL);
  return (unsigned int)v3;
}
