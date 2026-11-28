/*
 * XREFs of ?SetFocusedTile@CTileView@@UEAAJI_N@Z @ 0x1802D1D50
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetCurrentContent@CTileView@@AEBAPEAVCGridContent@@XZ @ 0x18011BE04 (-_GetCurrentContent@CTileView@@AEBAPEAVCGridContent@@XZ.c)
 *     ?_ShowTileFocusVisuals@CTileView@@AEAAX_N@Z @ 0x18011C244 (-_ShowTileFocusVisuals@CTileView@@AEAAX_N@Z.c)
 *     ?_GetNextFocusableTileFromTile@CTileView@@AEBAJIPEAI@Z @ 0x1802D504C (-_GetNextFocusableTileFromTile@CTileView@@AEBAJIPEAI@Z.c)
 *     ?_SetTileFocus@CTileView@@AEAAJI@Z @ 0x1802D95C0 (-_SetTileFocus@CTileView@@AEAAJI@Z.c)
 */

__int64 __fastcall CTileView::SetFocusedTile(CTileView *this, unsigned int a2, char a3)
{
  int *v3; // rbx
  unsigned int v7; // esi
  unsigned int v9; // [rsp+30h] [rbp+8h] BYREF

  v3 = (int *)((char *)this - 8);
  if ( CTileView::_GetCurrentContent((CTileView *)((char *)this - 8)) )
  {
    v9 = a2;
    CTileView::_GetNextFocusableTileFromTile((CTileView *)v3, a2, &v9);
    v7 = v9;
    if ( v9 != *((_DWORD *)this + 93) )
    {
      CTileView::_ShowTileFocusVisuals((CTileView *)v3, 0);
      *((_DWORD *)this + 93) = v7;
    }
    if ( a3 || DirectUI::Element::GetKeyWithin(*(DirectUI::Element **)&v3[4 * v3[254] + 80]) )
      CTileView::_SetTileFocus((CTileView *)v3, *((_DWORD *)this + 93));
  }
  return 0LL;
}
