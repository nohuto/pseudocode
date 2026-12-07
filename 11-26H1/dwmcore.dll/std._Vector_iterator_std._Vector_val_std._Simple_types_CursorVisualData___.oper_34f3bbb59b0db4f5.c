/*
 * XREFs of ??F?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UCursorVisualData@@@std@@@std@@@std@@QEAA?AV01@H@Z
 * Callers:
 *     ?ForEachCursorVisual@CComposition@@QEAAJV?$function@$$A6AJPEAVCVisual@@PEAVCVisualTree@@@Z@std@@@Z
 * Callees:
 *     <none>
 */

__int64 *__fastcall std::_Vector_iterator<std::_Vector_val<std::_Simple_types<CursorVisualData>>>::operator--(
        __int64 *a1,
        __int64 *a2)
{
  __int64 v2; // rax

  v2 = *a1;
  *a2 = *a1;
  *a1 = v2 - 48;
  return a2;
}
