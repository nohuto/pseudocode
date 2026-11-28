/*
 * XREFs of ?_GetElement@AccessibleElementBase@@IEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801B98E4
 * Callers:
 *     ?GetPropertyValue@AccessibleElementBase@@UEAAJHPEAUtagVARIANT@@@Z @ 0x180080AF0 (-GetPropertyValue@AccessibleElementBase@@UEAAJHPEAUtagVARIANT@@@Z.c)
 *     ?ElementProviderFromPoint@AccessibleElementBase@@UEAAJNNPEAPEAUIRawElementProviderFragment@@@Z @ 0x1803A06D0 (-ElementProviderFromPoint@AccessibleElementBase@@UEAAJNNPEAPEAUIRawElementProviderFragment@@@Z.c)
 *     ?GetItem@AccessibleElementBase@@UEAAJHHPEAPEAUIRawElementProviderSimple@@@Z @ 0x1803A0850 (-GetItem@AccessibleElementBase@@UEAAJHHPEAPEAUIRawElementProviderSimple@@@Z.c)
 *     ?GetSelection@AccessibleElementBase@@UEAAJPEAPEAUtagSAFEARRAY@@@Z @ 0x1803A0960 (-GetSelection@AccessibleElementBase@@UEAAJPEAPEAUtagSAFEARRAY@@@Z.c)
 *     ?Invoke@AccessibleElementBase@@UEAAJXZ @ 0x1803A0B20 (-Invoke@AccessibleElementBase@@UEAAJXZ.c)
 *     ?Scroll@AccessibleElementBase@@UEAAJW4ScrollAmount@@0@Z @ 0x1803A0BB0 (-Scroll@AccessibleElementBase@@UEAAJW4ScrollAmount@@0@Z.c)
 *     ?ScrollIntoView@AccessibleElementBase@@UEAAJXZ @ 0x1803A0D00 (-ScrollIntoView@AccessibleElementBase@@UEAAJXZ.c)
 *     ?Select@AccessibleElementBase@@UEAAJXZ @ 0x1803A0DB0 (-Select@AccessibleElementBase@@UEAAJXZ.c)
 *     ?SetFocus@AccessibleElementBase@@UEAAJXZ @ 0x1803A0E50 (-SetFocus@AccessibleElementBase@@UEAAJXZ.c)
 *     ?SetScrollPercent@AccessibleElementBase@@UEAAJNN@Z @ 0x1803A0F20 (-SetScrollPercent@AccessibleElementBase@@UEAAJNN@Z.c)
 *     ?_GetGridItemCoordinates@AccessibleElementBase@@IEAAJPEAH0@Z @ 0x1803A0FD8 (-_GetGridItemCoordinates@AccessibleElementBase@@IEAAJPEAH0@Z.c)
 *     ?_GetParentGrid@AccessibleElementBase@@IEAAJPEAPEAUISwitchItemGrid@@@Z @ 0x1803A10CC (-_GetParentGrid@AccessibleElementBase@@IEAAJPEAPEAUISwitchItemGrid@@@Z.c)
 *     ?_GetParentScrollViewer@AccessibleElementBase@@IEAAJPEAPEAUIScrollViewer@@@Z @ 0x1803A1214 (-_GetParentScrollViewer@AccessibleElementBase@@IEAAJPEAPEAUIScrollViewer@@@Z.c)
 *     ?get_ColumnCount@AccessibleElementBase@@UEAAJPEAH@Z @ 0x1803A1330 (-get_ColumnCount@AccessibleElementBase@@UEAAJPEAH@Z.c)
 *     ?get_HorizontalScrollPercent@AccessibleElementBase@@UEAAJPEAN@Z @ 0x1803A1490 (-get_HorizontalScrollPercent@AccessibleElementBase@@UEAAJPEAN@Z.c)
 *     ?get_HorizontalViewSize@AccessibleElementBase@@UEAAJPEAN@Z @ 0x1803A1560 (-get_HorizontalViewSize@AccessibleElementBase@@UEAAJPEAN@Z.c)
 *     ?get_HorizontallyScrollable@AccessibleElementBase@@UEAAJPEAH@Z @ 0x1803A1630 (-get_HorizontallyScrollable@AccessibleElementBase@@UEAAJPEAH@Z.c)
 *     ?get_IsSelected@AccessibleElementBase@@UEAAJPEAH@Z @ 0x1803A16E0 (-get_IsSelected@AccessibleElementBase@@UEAAJPEAH@Z.c)
 *     ?get_RowCount@AccessibleElementBase@@UEAAJPEAH@Z @ 0x1803A1790 (-get_RowCount@AccessibleElementBase@@UEAAJPEAH@Z.c)
 *     ?get_SelectionContainer@AccessibleElementBase@@UEAAJPEAPEAUIRawElementProviderSimple@@@Z @ 0x1803A1820 (-get_SelectionContainer@AccessibleElementBase@@UEAAJPEAPEAUIRawElementProviderSimple@@@Z.c)
 *     ?get_VerticalScrollPercent@AccessibleElementBase@@UEAAJPEAN@Z @ 0x1803A1910 (-get_VerticalScrollPercent@AccessibleElementBase@@UEAAJPEAN@Z.c)
 *     ?get_VerticalViewSize@AccessibleElementBase@@UEAAJPEAN@Z @ 0x1803A19E0 (-get_VerticalViewSize@AccessibleElementBase@@UEAAJPEAN@Z.c)
 *     ?get_VerticallyScrollable@AccessibleElementBase@@UEAAJPEAH@Z @ 0x1803A1AB0 (-get_VerticallyScrollable@AccessibleElementBase@@UEAAJPEAH@Z.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall AccessibleElementBase::_GetElement(AccessibleElementBase *this, const struct _GUID *a2, void **a3)
{
  unsigned int v3; // r14d

  v3 = 0;
  *a3 = 0LL;
  if ( (*(int (__fastcall **)(_QWORD, const struct _GUID *, void **))(**((_QWORD **)this + 11) + 24LL))(
         *((_QWORD *)this + 11),
         a2,
         a3) < 0 )
    return (unsigned int)-2147220991;
  return v3;
}
