/*
 * XREFs of ?DetectMonitors@CDisplayDataSingleton@@QEAAXPEAUHWND__@@@Z @ 0x1800BB284
 * Callers:
 *     ?Invoke@CDisplayPageActionHandler@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x1800BED70 (-Invoke@CDisplayPageActionHandler@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?_AsyncLoadData@CDisplayDataSingleton@@AEAAJXZ @ 0x1800C4B1C (-_AsyncLoadData@CDisplayDataSingleton@@AEAAJXZ.c)
 *     ?CcdPollAllDisplayAdapters@@YAJ_N@Z @ 0x1801F022C (-CcdPollAllDisplayAdapters@@YAJ_N@Z.c)
 */

void __fastcall CDisplayDataSingleton::DetectMonitors(CDisplayDataSingleton *this, HWND a2)
{
  HIBYTE(word_180371750) = 1;
  if ( (int)CcdPollAllDisplayAdapters((bool)this) >= 0 )
  {
    HIDWORD(qword_180371780) = (*(__int64 (__fastcall **)(struct CDisplayData *))(*(_QWORD *)qword_180371708 + 72LL))(qword_180371708);
    CDisplayDataSingleton::_AsyncLoadData((CDisplayDataSingleton *)&g_DisplayDataSingleton);
  }
}
