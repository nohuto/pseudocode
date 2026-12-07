/*
 * XREFs of ?erase@?$vector@UCursorVisualData@@V?$allocator@UCursorVisualData@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UCursorVisualData@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@UCursorVisualData@@@std@@@std@@@2@@Z
 * Callers:
 *     ?FindCursorVisual@CComposition@@QEAAPEAVCExcludeVisualReference@@PEBVCVisual@@@Z
 *     ?ForEachCursorVisual@CComposition@@QEAAJV?$function@$$A6AJPEAVCVisual@@PEAVCVisualTree@@@Z@std@@@Z
 *     ?GetCursorVisuals@CComposition@@QEAA?BV?$span@$$CBUCursorVisualData@@$0?0@gsl@@XZ
 *     ?HideVisuals@COffScreenRenderTarget@@MEAAXXZ
 *     ?RemoveCursorVisual@CComposition@@QEAAXPEAVCVisual@@@Z
 *     ?Render@CDDARenderTarget@@IEAAJPEAVCDrawingContext@@@Z
 *     ?RenderForCapture@CaptureBitsResponse@@IEAAJXZ
 *     ?RestoreCursors@CComposition@@QEAAXXZ
 *     ?ShowHideCursors@CComposition@@IEAAX_N@Z
 * Callees:
 *     ??$_Move_unchecked@PEAUCursorVisualData@@PEAU1@@std@@YAPEAUCursorVisualData@@PEAU1@00@Z
 *     ??1CursorVisualData@@QEAA@XZ
 */

__int64 *__fastcall std::vector<CursorVisualData>::erase(__int64 a1, __int64 *a2, __int64 a3)
{
  __int64 *result; // rax

  std::_Move_unchecked<CursorVisualData *,CursorVisualData *>(a3 + 48, *(_QWORD *)(a1 + 8), a3);
  CursorVisualData::~CursorVisualData((CursorVisualData *)(*(_QWORD *)(a1 + 8) - 48LL));
  *(_QWORD *)(a1 + 8) -= 48LL;
  result = a2;
  *a2 = a3;
  return result;
}
