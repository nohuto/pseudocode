/*
 * XREFs of ??1?$CDPARelease@UIItem@@V?$CTContainer_PolicyRelease@UIItem@@@@@@QEAA@XZ
 * Callers:
 *     _CDefView::_GetUIObjectFromItemArray_::_1_::dtor$0
 *     _CListViewHost::GetItems_::_1_::dtor$0
 * Callees:
 *     ??1?$CDPA_Base@UIChildId@@V?$CTContainer_PolicyRelease@UIChildId@@@@@@QEAA@XZ
 */

// attributes: thunk
BOOL __fastcall CDPARelease<IItem,CTContainer_PolicyRelease<IItem>>::~CDPARelease<IItem,CTContainer_PolicyRelease<IItem>>(
        struct _DPA **a1)
{
  return CDPA_Base<IChildId,CTContainer_PolicyRelease<IChildId>>::~CDPA_Base<IChildId,CTContainer_PolicyRelease<IChildId>>(a1);
}
