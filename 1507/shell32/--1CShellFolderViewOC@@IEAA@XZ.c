/*
 * XREFs of ??1CShellFolderViewOC@@IEAA@XZ @ 0x1804A7BC8
 * Callers:
 *     ??1?$CComObject@VCShellFolderViewOC@@@ATL@@QEAA@XZ @ 0x1804A7A08 (--1-$CComObject@VCShellFolderViewOC@@@ATL@@QEAA@XZ.c)
 *     ??_G?$CComAggObject@VCShellFolderViewOC@@@ATL@@QEAAPEAXI@Z @ 0x1804A7C80 (--_G-$CComAggObject@VCShellFolderViewOC@@@ATL@@QEAAPEAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIDispatch@@@@YAXPEAPEAUIDispatch@@@Z @ 0x1800638E4 (--$SafeRelease@UIDispatch@@@@YAXPEAPEAUIDispatch@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ??1CComControlBase@ATL@@QEAA@XZ @ 0x1804A7AD8 (--1CComControlBase@ATL@@QEAA@XZ.c)
 *     ?end@CComDynamicUnkArray@ATL@@QEAAPEAPEAUIUnknown@@XZ @ 0x1804AD95C (-end@CComDynamicUnkArray@ATL@@QEAAPEAPEAUIUnknown@@XZ.c)
 *     AtlThunk_FreeData @ 0x1805281E4 (AtlThunk_FreeData.c)
 */

void __fastcall CShellFolderViewOC::~CShellFolderViewOC(CShellFolderView **this)
{
  AtlThunkData_t *v2; // rcx
  struct IUnknown **v3; // rsi

  SafeRelease<IDispatch>(this + 38);
  this[40] = (CShellFolderView *)&CDViewEvents::`vftable';
  v2 = this[27];
  if ( v2 )
    AtlThunk_FreeData(v2);
  ATL::CComControlBase::~CComControlBase((ATL::CComControlBase *)(this + 8));
  v3 = (struct IUnknown **)(this + 6);
  if ( *((int *)this + 14) >= 2 )
    v3 = (struct IUnknown **)this[6];
  while ( v3 < ATL::CComDynamicUnkArray::end((ATL::CComDynamicUnkArray *)(this + 6)) )
  {
    if ( *v3 )
      ((void (__fastcall *)(struct IUnknown *))(*v3)->lpVtbl->Release)(*v3);
    ++v3;
  }
  if ( *((int *)this + 14) > 1 )
    free(this[6]);
}
