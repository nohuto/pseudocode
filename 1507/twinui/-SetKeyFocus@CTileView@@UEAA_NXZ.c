/*
 * XREFs of ?SetKeyFocus@CTileView@@UEAA_NXZ @ 0x1802D1E00
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_GetNextFocusableTileFromTile@CTileView@@AEBAJIPEAI@Z @ 0x1802D504C (-_GetNextFocusableTileFromTile@CTileView@@AEBAJIPEAI@Z.c)
 *     ?_IsTileRearrangeCurrentlyRearranging@CTileView@@AEBA_NXZ @ 0x1802D60C0 (-_IsTileRearrangeCurrentlyRearranging@CTileView@@AEBA_NXZ.c)
 *     ?_SetTileFocus@CTileView@@AEAAJI@Z @ 0x1802D95C0 (-_SetTileFocus@CTileView@@AEAAJI@Z.c)
 *     ?SetFocusByID@CSummaryGridRoot@@QEAAJI@Z @ 0x1802EE56C (-SetFocusByID@CSummaryGridRoot@@QEAAJI@Z.c)
 */

char __fastcall CTileView::SetKeyFocus(CTileView *this)
{
  int *v1; // rbp
  char v2; // si
  unsigned int *v4; // rcx
  int v5; // eax
  __int64 v6; // rdi
  unsigned int v7; // edx
  unsigned int v9; // [rsp+40h] [rbp+8h] BYREF

  v1 = (int *)((char *)this - 16);
  v2 = 0;
  if ( *(_QWORD *)(*((_QWORD *)this + 2 * *((int *)this + 250) + 38) + 408LL)
    && !CTileView::_IsTileRearrangeCurrentlyRearranging((CTileView *)((char *)this - 16)) )
  {
    v4 = *(unsigned int **)(*(_QWORD *)&v1[4 * v1[254] + 80] + 408LL);
    v5 = CSummaryGridRoot::SetFocusByID((CSummaryGridRoot *)v4, v4[60]);
    return v5 >= 0;
  }
  if ( *((_DWORD *)this + 91) == -1 )
  {
    v6 = *((_QWORD *)this + 29);
    v9 = -1;
    if ( (*(int (__fastcall **)(__int64, _QWORD, unsigned int *))(*(_QWORD *)v6 + 40LL))(v6, 0LL, &v9) >= 0
      && (int)CTileView::_GetNextFocusableTileFromTile((CTileView *)v1, v9, &v9) >= 0 )
    {
      *((_DWORD *)this + 91) = v9;
    }
  }
  v7 = *((_DWORD *)this + 91);
  if ( v7 != -1 )
  {
    v5 = CTileView::_SetTileFocus((CTileView *)v1, v7);
    return v5 >= 0;
  }
  return v2;
}
