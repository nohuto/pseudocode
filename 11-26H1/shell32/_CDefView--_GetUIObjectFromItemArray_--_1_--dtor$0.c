/*
 * XREFs of _CDefView::_GetUIObjectFromItemArray_::_1_::dtor$0 @ 0x1805D0942
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CDefView::_GetUIObjectFromItemArray_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  return CDPARelease<IItem,CTContainer_PolicyRelease<IItem>>::~CDPARelease<IItem,CTContainer_PolicyRelease<IItem>>((_QWORD *)(a2 + 80));
}
