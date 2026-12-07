/*
 * XREFs of _CDefView::_GetUIObjectFromItemArray_::_1_::dtor$0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CDPARelease@UIItem@@V?$CTContainer_PolicyRelease@UIItem@@@@@@QEAA@XZ
 */

BOOL __fastcall CDefView::_GetUIObjectFromItemArray_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  return CDPARelease<IItem,CTContainer_PolicyRelease<IItem>>::~CDPARelease<IItem,CTContainer_PolicyRelease<IItem>>((struct _DPA **)(a2 + 80));
}
