/*
 * XREFs of ?GetEnabledViewCount@CDisplayDataSingleton@@QEAAHXZ @ 0x1800BB5C8
 * Callers:
 *     ?GetValue@CDisplayMonitor@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1800BC930 (-GetValue@CDisplayMonitor@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z.c)
 *     ?SetSelectedView@CDisplayDataSingleton@@QEAAXH@Z @ 0x1800C1AD0 (-SetSelectedView@CDisplayDataSingleton@@QEAAXH@Z.c)
 *     ?get_IsApplicable@CDisplayDuplicate@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800C65D0 (-get_IsApplicable@CDisplayDuplicate@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsApplicable@CDisplayMainMonitor@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800C6680 (-get_IsApplicable@CDisplayMainMonitor@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 */

__int64 __fastcall CDisplayDataSingleton::GetEnabledViewCount(CDisplayDataSingleton *this)
{
  return (*(__int64 (__fastcall **)(struct CDisplayData *))(*(_QWORD *)qword_180371708 + 72LL))(qword_180371708);
}
