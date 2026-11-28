/*
 * XREFs of ?_SetFocusOnBackButton@DevicesUI@@AEAAXXZ @ 0x1805A4D38
 * Callers:
 *     ?_PlayToSyncUIToState@DevicesUI@@AEAAX_N@Z @ 0x1805A3C7C (-_PlayToSyncUIToState@DevicesUI@@AEAAX_N@Z.c)
 *     ?_PrintSyncUIToState@DevicesUI@@AEAAX_N@Z @ 0x1805A4538 (-_PrintSyncUIToState@DevicesUI@@AEAAX_N@Z.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

void __fastcall DevicesUI::_SetFocusOnBackButton(DevicesUI *this)
{
  unsigned __int16 v2; // bx
  DirectUI::Element *Root; // rax
  struct DirectUI::Element *Descendent; // rax

  v2 = StrToID(L"UpButton");
  Root = DirectUI::Element::GetRoot(this);
  Descendent = DirectUI::Element::FindDescendent(Root, v2);
  if ( Descendent )
    (*(void (__fastcall **)(struct DirectUI::Element *))(*(_QWORD *)Descendent + 168LL))(Descendent);
}
