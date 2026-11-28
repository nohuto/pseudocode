/*
 * XREFs of ?GetViewRect@CDisplayDataSingleton@@QEAAXHPEAUtagRECT@@H@Z @ 0x1800BDA80
 * Callers:
 *     ?_GetRect@CDisplayMonitor@DataModel@SystemSettings@@AEAAXPEAURect@Foundation@Windows@@@Z @ 0x1800C52FC (-_GetRect@CDisplayMonitor@DataModel@SystemSettings@@AEAAXPEAURect@Foundation@Windows@@@Z.c)
 *     ?_SetOrigin@CDisplayMonitor@DataModel@SystemSettings@@AEAAXPEAUPoint@Foundation@Windows@@@Z @ 0x1800C5E68 (-_SetOrigin@CDisplayMonitor@DataModel@SystemSettings@@AEAAXPEAUPoint@Foundation@Windows@@@Z.c)
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 */

void __fastcall CDisplayDataSingleton::GetViewRect(CDisplayDataSingleton *this, int a2, struct tagRECT *a3)
{
  *(_QWORD *)&a3->left = 0LL;
  *(_QWORD *)&a3->right = 0LL;
  if ( a2 < (*(int (__fastcall **)(struct CDisplayData *))(*(_QWORD *)qword_180371708 + 64LL))(qword_180371708) )
    (*(void (__fastcall **)(struct CDisplayData *, _QWORD, struct tagRECT *, _QWORD))(*(_QWORD *)qword_180371708 + 160LL))(
      qword_180371708,
      (unsigned int)a2,
      a3,
      0LL);
}
