/*
 * XREFs of ?_GetTiles@CTileRearrangeEngine@@AEAAPEAV?$CSimpleHashTable@IPEAVElement@DirectUI@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@XZ @ 0x18011D164
 * Callers:
 *     ?NotifyEvent@CTileRearrangeEngine@@UEAAJPEAVElement@DirectUI@@0PEAUEvent@3@@Z @ 0x18011D2D0 (-NotifyEvent@CTileRearrangeEngine@@UEAAJPEAVElement@DirectUI@@0PEAUEvent@3@@Z.c)
 *     ?GetRearrangingElement@CTileRearrangeEngine@@UEAAPEAVElement@DirectUI@@XZ @ 0x18011D430 (-GetRearrangingElement@CTileRearrangeEngine@@UEAAPEAVElement@DirectUI@@XZ.c)
 *     ?_ClearDropEffectHint@CTileRearrangeEngine@@AEAAXI@Z @ 0x1802F87A8 (-_ClearDropEffectHint@CTileRearrangeEngine@@AEAAXI@Z.c)
 *     ?_HandleRearrangeCancel@CTileRearrangeEngine@@AEAAJW4RearrangeCancelDropPosition@@@Z @ 0x1802F919C (-_HandleRearrangeCancel@CTileRearrangeEngine@@AEAAJW4RearrangeCancelDropPosition@@@Z.c)
 *     ?_HandleSingleTileGroup@CTileRearrangeEngine@@AEAAJXZ @ 0x1802FA7B0 (-_HandleSingleTileGroup@CTileRearrangeEngine@@AEAAJXZ.c)
 *     ?_NotifySecondaryRearrangingTilesThatRearrangeStarted@CTileRearrangeEngine@@AEAAJXZ @ 0x1802FAE44 (-_NotifySecondaryRearrangingTilesThatRearrangeStarted@CTileRearrangeEngine@@AEAAJXZ.c)
 *     ?_UpdateDropEffectHint@CTileRearrangeEngine@@AEAAXXZ @ 0x1802FC2CC (-_UpdateDropEffectHint@CTileRearrangeEngine@@AEAAXXZ.c)
 * Callees:
 *     ?GetTiles@CTileView@@UEAAXPEAPEAV?$CSimpleHashTable@IPEAVElement@DirectUI@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@@Z @ 0x18011B290 (-GetTiles@CTileView@@UEAAXPEAPEAV-$CSimpleHashTable@IPEAVElement@DirectUI@@V-$CDefaultHashPolicy.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CTileRearrangeEngine::_GetTiles(__int64 a1)
{
  struct CGridContent *(__fastcall *v1)(__int64, __int64 *); // rdi
  __int64 v3; // [rsp+30h] [rbp+8h] BYREF

  v1 = *(struct CGridContent *(__fastcall **)(__int64, __int64 *))(**(_QWORD **)(a1 + 24) + 72LL);
  if ( v1 == CTileView::GetTiles )
    CTileView::GetTiles(*(_QWORD *)(a1 + 24), &v3);
  else
    v1(*(_QWORD *)(a1 + 24), &v3);
  return v3;
}
