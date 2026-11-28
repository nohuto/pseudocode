/*
 * XREFs of ?_FinalizeIMECompositionAndForceFilterText@CSaveActionBar@@AEAAXPEAVTouchEdit2@DirectUI@@@Z @ 0x180435614
 * Callers:
 *     ?_FinalizeNewFolderIMECompositionAndCommit@CSaveActionBar@@AEAAXXZ @ 0x180435688 (-_FinalizeNewFolderIMECompositionAndCommit@CSaveActionBar@@AEAAXXZ.c)
 *     ?_FinalizeSaveIMECompositionAndCommit@CSaveActionBar@@AEAAXXZ @ 0x1804356EC (-_FinalizeSaveIMECompositionAndCommit@CSaveActionBar@@AEAAXXZ.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

void __fastcall CSaveActionBar::_FinalizeIMECompositionAndForceFilterText(
        CSaveActionBar *this,
        struct DirectUI::TouchEdit2 *a2)
{
  _QWORD v3[5]; // [rsp+20h] [rbp-28h] BYREF

  if ( DirectUI::TouchEditBase::GetIMEComposing(a2) )
  {
    (*(void (__fastcall **)(struct DirectUI::TouchEdit2 *))(*(_QWORD *)a2 + 384LL))(a2);
    v3[0] = 0LL;
    v3[2] = 0LL;
    v3[3] = 0LL;
    v3[1] = UIInputLimitedEditBoxHost::FilterEditBoxTextEvent;
    DirectUI::Element::FireEvent(a2, (struct DirectUI::Event *)v3, 1, 0);
  }
}
