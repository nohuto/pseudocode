/*
 * XREFs of ?push_back@?$vector@UViewSizePair@@V?$allocator@UViewSizePair@@@std@@@std@@QEAAX$$QEAUViewSizePair@@@Z @ 0x18017518C
 * Callers:
 *     ?WorkAreaChanged@CompactOverlayPositioner@@UEAAJXZ @ 0x1800581A0 (-WorkAreaChanged@CompactOverlayPositioner@@UEAAJXZ.c)
 *     ?ControlGainedHelper@CompactOverlayPositioner@@AEAAJPEAUIApplicationView@@0@Z @ 0x180171EB0 (-ControlGainedHelper@CompactOverlayPositioner@@AEAAJPEAUIApplicationView@@0@Z.c)
 *     ?GetViewSizeVectorFromObjectArray@CompactOverlayPositioner@@AEAAJPEAUIObjectArray@@AEAV?$vector@UViewSizePair@@V?$allocator@UViewSizePair@@@std@@@std@@@Z @ 0x180172F2C (-GetViewSizeVectorFromObjectArray@CompactOverlayPositioner@@AEAAJPEAUIObjectArray@@AEAV-$vector@.c)
 *     ?MoveViewToDisplayRegion@CompactOverlayPositioner@@AEAAJPEAUIApplicationView@@I@Z @ 0x180173590 (-MoveViewToDisplayRegion@CompactOverlayPositioner@@AEAAJPEAUIApplicationView@@I@Z.c)
 * Callees:
 *     ??0?$ComPtr@VCExtensionListContextMenu@@@WRL@Microsoft@@QEAA@$$QEAV012@@Z @ 0x18009C130 (--0-$ComPtr@VCExtensionListContextMenu@@@WRL@Microsoft@@QEAA@$$QEAV012@@Z.c)
 */

char *__fastcall std::vector<ViewSizePair>::push_back(_QWORD *a1, _QWORD *a2)
{
  _QWORD *v3; // rcx
  char *result; // rax
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r9

  v3 = (_QWORD *)a1[1];
  if ( v3 == (_QWORD *)a1[2] )
    return std::vector<ViewSizePair>::_Emplace_reallocate<ViewSizePair>(a1, (__int64)v3, a2);
  result = (char *)Microsoft::WRL::ComPtr<CExtensionListContextMenu>::ComPtr<CExtensionListContextMenu>(v3, a2);
  *(_QWORD *)(v6 + 8) = *(_QWORD *)(v5 + 8);
  *(_QWORD *)(v7 + 8) += 16LL;
  return result;
}
