/*
 * XREFs of ?ContainsKey@?$CSimpleHashTable@I_KV?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEBAJAEBI@Z @ 0x180586A88
 * Callers:
 *     _lambda_81054f2ec3518b5afa442d214f52fc07_::operator() @ 0x180149FDC (_lambda_81054f2ec3518b5afa442d214f52fc07_--operator().c)
 *     ?_HandlePointerInput@CCrossSlideGestureProvider@@AEAAJPEAUPointerEvent@DirectUI@@@Z @ 0x1805813FC (-_HandlePointerInput@CCrossSlideGestureProvider@@AEAAJPEAUPointerEvent@DirectUI@@@Z.c)
 *     ?_OnPointerDown@CCrossSlideGestureProvider@@AEAAJPEAUPointerEvent@DirectUI@@@Z @ 0x180581880 (-_OnPointerDown@CCrossSlideGestureProvider@@AEAAJPEAUPointerEvent@DirectUI@@@Z.c)
 *     ?_OnPointerUp@CCrossSlideGestureProvider@@AEAAJPEAUPointerEvent@DirectUI@@@Z @ 0x1805819A0 (-_OnPointerUp@CCrossSlideGestureProvider@@AEAAJPEAUPointerEvent@DirectUI@@@Z.c)
 *     ?_OnPointerCancel@CBaseTouchGestureProvider@@MEAAJPEAUPointerEvent@DirectUI@@@Z @ 0x1805836F0 (-_OnPointerCancel@CBaseTouchGestureProvider@@MEAAJPEAUPointerEvent@DirectUI@@@Z.c)
 *     ?_OnPointerDown@CBaseTouchGestureProvider@@MEAAJPEAUPointerEvent@DirectUI@@@Z @ 0x180583760 (-_OnPointerDown@CBaseTouchGestureProvider@@MEAAJPEAUPointerEvent@DirectUI@@@Z.c)
 *     ?_OnPointerInput@CBaseTouchGestureProvider@@AEAAJPEAUPointerEvent@DirectUI@@@Z @ 0x180583864 (-_OnPointerInput@CBaseTouchGestureProvider@@AEAAJPEAUPointerEvent@DirectUI@@@Z.c)
 *     ?_OnPointerUp@CBaseTouchGestureProvider@@MEAAJPEAUPointerEvent@DirectUI@@@Z @ 0x1805839D0 (-_OnPointerUp@CBaseTouchGestureProvider@@MEAAJPEAUPointerEvent@DirectUI@@@Z.c)
 *     ?OnTilesAdded@CGridModelModify@@UEAAJ_KPEBVCTileLayoutData@@@Z @ 0x180588510 (-OnTilesAdded@CGridModelModify@@UEAAJ_KPEBVCTileLayoutData@@@Z.c)
 *     ?OnTilesLayoutUpdated@CGridModelModify@@UEAAJ_KPEBVCTileLayoutData@@@Z @ 0x180588660 (-OnTilesLayoutUpdated@CGridModelModify@@UEAAJ_KPEBVCTileLayoutData@@@Z.c)
 * Callees:
 *     ?s_LookupEntry@?$CSimpleHashTable@IV?$ComPtr@UITileItem@@@WRL@Microsoft@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAAEAVHashBucket@1@PEAV21@IAEBI@Z @ 0x18058A170 (-s_LookupEntry@-$CSimpleHashTable@IV-$ComPtr@UITileItem@@@WRL@Microsoft@@V-$CDefaultHashPolicy@I.c)
 */

__int64 __fastcall CSimpleHashTable<unsigned int,unsigned __int64,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::ContainsKey(
        __int64 a1,
        __int64 a2)
{
  if ( *(_QWORD *)(a1 + 16) )
    return *(_DWORD *)CSimpleHashTable<unsigned int,Microsoft::WRL::ComPtr<ITileItem>,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_LookupEntry(
                        *(_QWORD *)(a1 + 16),
                        *(unsigned int *)(a1 + 4),
                        a2) != 1
         ? 0x8002802B
         : 0;
  else
    return 2147647531LL;
}
