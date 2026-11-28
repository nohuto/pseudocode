/*
 * XREFs of ?GetViewCount@CDisplayDataSingleton@@QEAAHXZ @ 0x1800BD9D0
 * Callers:
 *     ?GetValue@CDisplayMonitors@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1800BCC10 (-GetValue@CDisplayMonitors@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z.c)
 *     ?IsInternalDisplay@CDisplayDataSingleton@@QEAA_NXZ @ 0x1800BF474 (-IsInternalDisplay@CDisplayDataSingleton@@QEAA_NXZ.c)
 *     ?_Initialize@DisplayDPIOverride@DataModel@SystemSettings@@AEAAJ_N@Z @ 0x1800C55B0 (-_Initialize@DisplayDPIOverride@DataModel@SystemSettings@@AEAAJ_N@Z.c)
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 */

__int64 __fastcall CDisplayDataSingleton::GetViewCount(CDisplayDataSingleton *this)
{
  __int64 result; // rax

  result = 0LL;
  if ( qword_180371708 )
    return (*(__int64 (__fastcall **)(struct CDisplayData *))(*(_QWORD *)qword_180371708 + 64LL))(qword_180371708);
  return result;
}
