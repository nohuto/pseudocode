/*
 * XREFs of ??$_Copy_memmove_n@PEAPEAXPEAPEAX@std@@YAPEAPEAXPEAPEAX_K0@Z
 * Callers:
 *     ??$_Assign_counted_range@PEAPEBVCDWMDisplay@@@?$vector@PEBVCDWMDisplay@@V?$allocator@PEBVCDWMDisplay@@@std@@@std@@AEAAXPEAPEBVCDWMDisplay@@_K@Z
 *     ?DoStackCapture@@YAXJIPEAX@Z
 * Callees:
 *     ??$_Copy_memmove_tail@PEAPEAVCVisualProxy@@@std@@YAPEAPEAVCVisualProxy@@QEBDQEAPEAV1@_K2@Z
 */

__int64 __fastcall std::_Copy_memmove_n<void * *,void * *>(void *a1, __int64 a2, void *a3)
{
  return std::_Copy_memmove_tail<CVisualProxy * *>(a1, a3, 8 * a2);
}
