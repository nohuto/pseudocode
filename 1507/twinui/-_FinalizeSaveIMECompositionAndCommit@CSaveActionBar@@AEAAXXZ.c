/*
 * XREFs of ?_FinalizeSaveIMECompositionAndCommit@CSaveActionBar@@AEAAXXZ @ 0x1804356EC
 * Callers:
 *     ?OnListenedEvent@CSaveActionBar@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x180431FD0 (-OnListenedEvent@CSaveActionBar@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z.c)
 *     ?TranslateAcceleratorIO@CSaveActionBar@@UEAAJPEAUtagMSG@@@Z @ 0x1804340B0 (-TranslateAcceleratorIO@CSaveActionBar@@UEAAJPEAUtagMSG@@@Z.c)
 * Callees:
 *     ??$_Callback@UIActionBarCallback@@@CObjectWithControllerCallback@@IEAAJP8IActionBarCallback@@EAAJXZ@Z @ 0x18042FEB8 (--$_Callback@UIActionBarCallback@@@CObjectWithControllerCallback@@IEAAJP8IActionBarCallback@@EAA.c)
 *     ?_FinalizeIMECompositionAndForceFilterText@CSaveActionBar@@AEAAXPEAVTouchEdit2@DirectUI@@@Z @ 0x180435614 (-_FinalizeIMECompositionAndForceFilterText@CSaveActionBar@@AEAAXPEAVTouchEdit2@DirectUI@@@Z.c)
 */

void __fastcall CSaveActionBar::_FinalizeSaveIMECompositionAndCommit(CSaveActionBar *this)
{
  struct DirectUI::TouchEdit2 *v1; // rdx

  v1 = (struct DirectUI::TouchEdit2 *)*((_QWORD *)this + 79);
  if ( v1 )
  {
    CSaveActionBar::_FinalizeIMECompositionAndForceFilterText(this, v1);
    CObjectWithControllerCallback::_Callback<IActionBarCallback>(
      (__int64)this + 24,
      (__int64 (__fastcall *)(__int64)) IVirtualDesktopNotification::`vcall'{24,{flat}});
  }
}
