/*
 * XREFs of ?OnTilesRealized@CTileView@@UEAAJW4GRID_REALIZED_SET_OPTIONS@@@Z @ 0x18011AB20
 * Callers:
 *     ?_PerformRealization@CTileController@@AEAAJW4REALIZATION_FLAGS@@@Z @ 0x180115EA0 (-_PerformRealization@CTileController@@AEAAJW4REALIZATION_FLAGS@@@Z.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_GetDeferredImageElementForTile@CTileView@@AEAAJIPEAPEAUIDeferredImageElement@@@Z @ 0x1802D4F78 (-_GetDeferredImageElementForTile@CTileView@@AEAAJIPEAPEAUIDeferredImageElement@@@Z.c)
 */

__int64 __fastcall CTileView::OnTilesRealized(__int64 a1, unsigned int a2)
{
  unsigned int v5; // edx
  struct IDeferredImageElement *v6; // [rsp+30h] [rbp+8h] BYREF

  if ( *(_QWORD *)(a1 + 272) )
  {
    if ( (a2 & 1) != 0 )
    {
      v5 = *(_DWORD *)(a1 + 372);
      if ( v5 != -1 && (int)CTileView::_GetDeferredImageElementForTile((CTileView *)(a1 - 8), v5, &v6) >= 0 )
        (*(void (__fastcall **)(struct IDeferredImageElement *))(*(_QWORD *)v6 + 40LL))(v6);
    }
    (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 272) + 32LL))(*(_QWORD *)(a1 + 272), a2);
  }
  return 0LL;
}
