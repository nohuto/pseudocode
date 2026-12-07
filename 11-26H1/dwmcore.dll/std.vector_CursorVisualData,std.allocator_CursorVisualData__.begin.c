/*
 * XREFs of ?begin@?$vector@UCursorVisualData@@V?$allocator@UCursorVisualData@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UCursorVisualData@@@std@@@std@@@2@XZ
 * Callers:
 *     ?FindCursorVisual@CComposition@@QEAAPEAVCExcludeVisualReference@@PEBVCVisual@@@Z
 *     ?ForEachCursorVisual@CComposition@@QEAAJV?$function@$$A6AJPEAVCVisual@@PEAVCVisualTree@@@Z@std@@@Z
 *     ?HideVisuals@COffScreenRenderTarget@@MEAAXXZ
 *     ?RemoveCursorVisual@CComposition@@QEAAXPEAVCVisual@@@Z
 *     ?Render@CDDARenderTarget@@IEAAJPEAVCDrawingContext@@@Z
 *     ?RenderForCapture@CaptureBitsResponse@@IEAAJXZ
 *     ?RestoreCursors@CComposition@@QEAAXXZ
 *     ?ShowHideCursors@CComposition@@IEAAX_N@Z
 * Callees:
 *     <none>
 */

_QWORD *__fastcall std::vector<CursorVisualData>::begin(_QWORD *a1, _QWORD *a2)
{
  *a2 = *a1;
  return a2;
}
