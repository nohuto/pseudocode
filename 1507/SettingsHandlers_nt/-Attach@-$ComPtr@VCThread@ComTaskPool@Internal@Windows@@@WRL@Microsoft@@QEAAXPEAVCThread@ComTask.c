/*
 * XREFs of ?Attach@?$ComPtr@VCThread@ComTaskPool@Internal@Windows@@@WRL@Microsoft@@QEAAXPEAVCThread@ComTaskPool@Internal@Windows@@@Z @ 0x1801A29C8
 * Callers:
 *     ??$Make@VCBatterySaverUsageAppDetails@DataModel@SystemSettings@@AEAPEAVCAppTileData@StorageSenseHandlers@3@AEANAEANAEANAEAPEAUHSTRING__@@AEA_N@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCBatterySaverUsageAppDetails@DataModel@SystemSettings@@@12@AEAPEAVCAppTileData@StorageSenseHandlers@SystemSettings@@AEAN11AEAPEAUHSTRING__@@AEA_N@Z @ 0x180049980 (--$Make@VCBatterySaverUsageAppDetails@DataModel@SystemSettings@@AEAPEAVCAppTileData@StorageSense.c)
 *     ??$Make@VCDisplayPageActionHandler@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCDisplayPageActionHandler@DataModel@SystemSettings@@@12@XZ @ 0x1800B535C (--$Make@VCDisplayPageActionHandler@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA-AV-$ComP.c)
 *     ??$Make@VCDisplayPageActionHandler@DataModel@SystemSettings@@AEBW4DisplayPageActionId@23@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCDisplayPageActionHandler@DataModel@SystemSettings@@@12@AEBW4DisplayPageActionId@DataModel@SystemSettings@@@Z @ 0x1800B5434 (--$Make@VCDisplayPageActionHandler@DataModel@SystemSettings@@AEBW4DisplayPageActionId@23@@Detail.c)
 *     ??$Make@VCThread@ComTaskPool@Internal@Windows@@AEAW4TaskApartment@34@AEAW4TaskOptions@34@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCThread@ComTaskPool@Internal@Windows@@@12@AEAW4TaskApartment@Internal@Windows@@AEAW4TaskOptions@56@@Z @ 0x1800B59A4 (--$Make@VCThread@ComTaskPool@Internal@Windows@@AEAW4TaskApartment@34@AEAW4TaskOptions@34@@Detail.c)
 *     ?s_ExecuteThreadProc@CThread@ComTaskPool@Internal@Windows@@CAPEAUHINSTANCE__@@PEAX@Z @ 0x1800C76AC (-s_ExecuteThreadProc@CThread@ComTaskPool@Internal@Windows@@CAPEAUHINSTANCE__@@PEAX@Z.c)
 *     ??$MakeAndInitialize@VFlightingBranch@DataModel@SystemSettings@@V123@@Details@WRL@Microsoft@@YAJPEAPEAVFlightingBranch@DataModel@SystemSettings@@@Z @ 0x18019BEB8 (--$MakeAndInitialize@VFlightingBranch@DataModel@SystemSettings@@V123@@Details@WRL@Microsoft@@YAJ.c)
 *     ?SetValue@CFlightsMusRingControl@DataModel@SystemSettings@@MEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x1801A3460 (-SetValue@CFlightsMusRingControl@DataModel@SystemSettings@@MEAAJPEAUIPropertyValue@Foundation@Wi.c)
 *     ?_GetCurrentSelection@CFlightsMusRingControl@DataModel@SystemSettings@@AEAAJXZ @ 0x1801A3830 (-_GetCurrentSelection@CFlightsMusRingControl@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ?_PopulateRings@CFlightsMusRingControl@DataModel@SystemSettings@@AEAAJXZ @ 0x1801A3D98 (-_PopulateRings@CFlightsMusRingControl@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ??$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Details@WRL@Microsoft@@YAJPEAPEAVCMarshalStream@CMarshaledInterface@@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Z @ 0x1801AFBA4 (--$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4M.c)
 *     ?_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z @ 0x1801F335C (-_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z.c)
 *     ??$Make@VCAppTileData@StorageSenseHandlers@SystemSettings@@W4AppListType@23@PEAUIPackageInfo@DataModel@3@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCAppTileData@StorageSenseHandlers@SystemSettings@@@12@$$QEAW4AppListType@StorageSenseHandlers@SystemSettings@@$$QEAPEAUIPackageInfo@DataModel@6@@Z @ 0x18022DA1C (--$Make@VCAppTileData@StorageSenseHandlers@SystemSettings@@W4AppListType@23@PEAUIPackageInfo@Dat.c)
 *     ?EnumerateDesktopApps@CAppListHelper@StorageSenseHandlers@SystemSettings@@IEAAJXZ @ 0x1802312B8 (-EnumerateDesktopApps@CAppListHelper@StorageSenseHandlers@SystemSettings@@IEAAJXZ.c)
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<Windows::Internal::ComTaskPool::CThread>::Attach(_QWORD *a1, __int64 a2)
{
  __int64 result; // rax

  if ( *a1 )
    result = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*a1 + 16LL))(*a1);
  *a1 = a2;
  return result;
}
