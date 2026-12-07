/*
 * XREFs of ?clear@?$list@UViewSizeConstraintsPair@@V?$allocator@UViewSizeConstraintsPair@@@std@@@std@@QEAAXXZ
 * Callers:
 *     ?UnsubscribeFromServices@CompactOverlayPositioner@@UEAAJPEAUIServiceProvider@@@Z
 * Callees:
 *     ??$_Free_non_head@V?$allocator@U?$_List_node@UViewSizeConstraintsPair@@PEAX@std@@@std@@@?$_List_node@UViewSizeConstraintsPair@@PEAX@std@@SAXAEAV?$allocator@U?$_List_node@UViewSizeConstraintsPair@@PEAX@std@@@1@PEAU01@@Z
 */

__int64 __fastcall std::list<ViewSizeConstraintsPair>::clear(_QWORD ***a1)
{
  __int64 result; // rax

  std::_List_node<ViewSizeConstraintsPair,void *>::_Free_non_head<std::allocator<std::_List_node<ViewSizeConstraintsPair,void *>>>(
    (__int64)a1,
    *a1);
  **a1 = *a1;
  result = (__int64)*a1;
  (*a1)[1] = *a1;
  a1[1] = 0LL;
  return result;
}
