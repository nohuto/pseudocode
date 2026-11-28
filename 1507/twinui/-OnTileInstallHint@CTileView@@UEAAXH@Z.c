/*
 * XREFs of ?OnTileInstallHint@CTileView@@UEAAXH@Z @ 0x1802D0120
 * Callers:
 *     <none>
 * Callees:
 *     ?_AdjustViewSwitchButtonPositions@CTileView@@AEAAXH@Z @ 0x18011BF1C (-_AdjustViewSwitchButtonPositions@CTileView@@AEAAXH@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?SetNewAppsCount@CViewSwitchButtonManager@@QEAAJH@Z @ 0x1802F2170 (-SetNewAppsCount@CViewSwitchButtonManager@@QEAAJH@Z.c)
 */

void __fastcall CTileView::OnTileInstallHint(DirectUI::Element **this, int a2)
{
  __int64 v3; // rax
  char v4; // [rsp+30h] [rbp+8h] BYREF

  if ( ((_DWORD)this[25] & 0x400) != 0 )
  {
    CViewSwitchButtonManager::SetNewAppsCount((CViewSwitchButtonManager *)(this + 127), a2);
    v3 = (*((__int64 (__fastcall **)(DirectUI::Element **, char *))*this + 14))(this, &v4);
    CTileView::_AdjustViewSwitchButtonPositions(this - 1, *(_DWORD *)(v3 + 4));
  }
}
