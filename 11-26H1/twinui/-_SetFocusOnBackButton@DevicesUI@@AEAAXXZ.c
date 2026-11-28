/*
 * XREFs of ?_SetFocusOnBackButton@DevicesUI@@AEAAXXZ @ 0x1803B80CC
 * Callers:
 *     ?_PlayToSyncUIToState@DevicesUI@@AEAAX_N@Z @ 0x1803B73E8 (-_PlayToSyncUIToState@DevicesUI@@AEAAX_N@Z.c)
 *     ?_PrintSyncUIToState@DevicesUI@@AEAAX_N@Z @ 0x1803B78D8 (-_PrintSyncUIToState@DevicesUI@@AEAAX_N@Z.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall DevicesUI::_SetFocusOnBackButton(DevicesUI *this)
{
  DirectUI::Element *Root; // rbx
  unsigned __int16 v2; // ax
  struct DirectUI::Element *Descendent; // rax

  Root = DirectUI::Element::GetRoot(this);
  v2 = StrToID(L"UpButton");
  Descendent = DirectUI::Element::FindDescendent(Root, v2);
  if ( Descendent )
    (*(void (__fastcall **)(struct DirectUI::Element *))(*(_QWORD *)Descendent + 168LL))(Descendent);
}
