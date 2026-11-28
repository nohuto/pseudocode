/*
 * XREFs of ?GetViewOrientation@CDisplayDataSingleton@@QEAAJHPEAKH@Z @ 0x1800BDA10
 * Callers:
 *     ?GetValue@DisplayOrientation@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1800BD6C0 (-GetValue@DisplayOrientation@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@.c)
 *     ?SetValue@DisplayOrientation@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x1800C2F70 (-SetValue@DisplayOrientation@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z.c)
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 */

__int64 __fastcall CDisplayDataSingleton::GetViewOrientation(
        CDisplayDataSingleton *this,
        unsigned int a2,
        unsigned int *a3,
        unsigned int a4)
{
  return (*(__int64 (__fastcall **)(struct CDisplayData *, _QWORD, unsigned int *, _QWORD))(*(_QWORD *)qword_180371708
                                                                                          + 176LL))(
           qword_180371708,
           a2,
           a3,
           a4);
}
