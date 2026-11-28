/*
 * XREFs of ?SetViewRect@CDisplayDataSingleton@@QEAAXHPEAUtagRECT@@@Z @ 0x1800C31F4
 * Callers:
 *     ?_SetOrigin@CDisplayMonitor@DataModel@SystemSettings@@AEAAXPEAUPoint@Foundation@Windows@@@Z @ 0x1800C5E68 (-_SetOrigin@CDisplayMonitor@DataModel@SystemSettings@@AEAAXPEAUPoint@Foundation@Windows@@@Z.c)
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 */

void __fastcall CDisplayDataSingleton::SetViewRect(CDisplayDataSingleton *this, unsigned int a2, struct tagRECT *a3)
{
  (*(void (__fastcall **)(struct CDisplayData *, _QWORD, struct tagRECT *))(*(_QWORD *)qword_180371708 + 112LL))(
    qword_180371708,
    a2,
    a3);
}
