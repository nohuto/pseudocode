/*
 * XREFs of ?_GetElement@AccessibleElementBase@@IEAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?_GetElement@AccessibleElementBase@@IEAAJPEAPEAUIMultitaskingViewElement@@@Z
 *     ?_GetGridItemCoordinates@AccessibleElementBase@@IEAAJPEAH0@Z
 *     ?get_ColumnCount@AccessibleElementBase@@UEAAJPEAH@Z
 *     ?get_HorizontallyScrollable@AccessibleElementBase@@UEAAJPEAH@Z
 *     ?get_HorizontalScrollPercent@AccessibleElementBase@@UEAAJPEAN@Z
 *     ?get_HorizontalViewSize@AccessibleElementBase@@UEAAJPEAN@Z
 *     ?get_RowCount@AccessibleElementBase@@UEAAJPEAH@Z
 *     ?get_VerticallyScrollable@AccessibleElementBase@@UEAAJPEAH@Z
 *     ?get_VerticalScrollPercent@AccessibleElementBase@@UEAAJPEAN@Z
 *     ?get_VerticalViewSize@AccessibleElementBase@@UEAAJPEAN@Z
 *     ?GetItem@AccessibleElementBase@@UEAAJHHPEAPEAUIRawElementProviderSimple@@@Z
 *     ?Scroll@AccessibleElementBase@@UEAAJW4ScrollAmount@@0@Z
 *     ?SetScrollPercent@AccessibleElementBase@@UEAAJNN@Z
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall AccessibleElementBase::_GetElement(AccessibleElementBase *this, const struct _GUID *a2, void **a3)
{
  unsigned int v3; // ebx

  v3 = 0;
  *a3 = 0LL;
  if ( (*(int (__fastcall **)(_QWORD, const struct _GUID *))(**((_QWORD **)this + 14) + 24LL))(
         *((_QWORD *)this + 14),
         a2) < 0 )
  {
    return (unsigned int)-2147220991;
  }
  return v3;
}
