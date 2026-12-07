/*
 * XREFs of ??F?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UCursorVisualData@@@std@@@std@@@std@@QEAAAEAV01@XZ
 * Callers:
 *     ?FindCursorVisual@CComposition@@QEAAPEAVCExcludeVisualReference@@PEBVCVisual@@@Z
 *     ?HideVisuals@COffScreenRenderTarget@@MEAAXXZ
 *     ?RemoveCursorVisual@CComposition@@QEAAXPEAVCVisual@@@Z
 *     ?Render@CDDARenderTarget@@IEAAJPEAVCDrawingContext@@@Z
 *     ?RenderForCapture@CaptureBitsResponse@@IEAAJXZ
 *     ?RestoreCursors@CComposition@@QEAAXXZ
 *     ?ShowHideCursors@CComposition@@IEAAX_N@Z
 * Callees:
 *     <none>
 */

_QWORD *__fastcall std::_Vector_iterator<std::_Vector_val<std::_Simple_types<CursorVisualData>>>::operator--(
        _QWORD *a1)
{
  *a1 -= 48LL;
  return a1;
}
