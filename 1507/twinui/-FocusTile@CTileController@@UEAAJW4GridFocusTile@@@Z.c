/*
 * XREFs of ?FocusTile@CTileController@@UEAAJW4GridFocusTile@@@Z @ 0x1801170F0
 * Callers:
 *     ?_InitializeMvcComponents@CStartMenuHost@@AEAAJXZ @ 0x180121CC4 (-_InitializeMvcComponents@CStartMenuHost@@AEAAJXZ.c)
 *     ?OnTileSetRefreshed@CTileController@@UEAAJ_KPEBVCTileLayoutData@@@Z @ 0x18058E890 (-OnTileSetRefreshed@CTileController@@UEAAJ_KPEBVCTileLayoutData@@@Z.c)
 *     ?OnTilesAdded@CTileController@@UEAAJ_KPEBVCTileLayoutData@@@Z @ 0x18058ECB0 (-OnTilesAdded@CTileController@@UEAAJ_KPEBVCTileLayoutData@@@Z.c)
 *     ?OnTilesRemoved@CTileController@@UEAAJ_KPEBI@Z @ 0x18058F200 (-OnTilesRemoved@CTileController@@UEAAJ_KPEBI@Z.c)
 * Callees:
 *     ?GetFirstVisibleTile@CTileController@@UEAAIW4GRID_LAYOUT_ENUMERATION_DIRECTION@@W4GET_FIRST_VISIBLE_FLAGS@@@Z @ 0x180115C50 (-GetFirstVisibleTile@CTileController@@UEAAIW4GRID_LAYOUT_ENUMERATION_DIRECTION@@W4GET_FIRST_VISI.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CTileController::FocusTile(__int64 a1, int a2)
{
  unsigned int v2; // esi
  int v4; // edx
  __int64 v5; // r8
  unsigned int v6; // r14d
  int v8; // eax
  __int64 v9; // rdx
  int FirstVisibleTile; // [rsp+48h] [rbp+10h] BYREF

  FirstVisibleTile = -1;
  v2 = 0;
  if ( !a2 )
  {
    v8 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, int *))(**(_QWORD **)(a1 + 136) + 40LL))(
           *(_QWORD *)(a1 + 136),
           0LL,
           &FirstVisibleTile);
    goto LABEL_9;
  }
  v4 = a2 - 1;
  if ( v4 )
  {
    if ( v4 != 1 )
      return v2;
    v8 = (*(__int64 (__fastcall **)(_QWORD, __int64, int *))(**(_QWORD **)(a1 + 136) + 40LL))(
           *(_QWORD *)(a1 + 136),
           1LL,
           &FirstVisibleTile);
LABEL_9:
    v2 = v8;
    if ( v8 < 0 )
      return v2;
    v6 = FirstVisibleTile;
    if ( FirstVisibleTile == -1 )
      return v2;
    goto LABEL_11;
  }
  FirstVisibleTile = CTileController::GetFirstVisibleTile(a1 + 16, 0, 0);
  v6 = FirstVisibleTile;
  if ( FirstVisibleTile == -1 )
  {
    *(_BYTE *)(a1 + 328) = 1;
    return v2;
  }
LABEL_11:
  LOBYTE(v5) = (unsigned __int8)(~*(_BYTE *)(a1 + 128) & 2) >> 1;
  v2 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64))(**(_QWORD **)(a1 + 72) + 280LL))(
         *(_QWORD *)(a1 + 72),
         v6,
         v5);
  if ( (v2 & 0x80000000) == 0 && (*(_BYTE *)(a1 + 128) & 2) != 0 )
  {
    LOBYTE(v9) = 1;
    (*(void (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 72) + 312LL))(*(_QWORD *)(a1 + 72), v9);
  }
  return v2;
}
