/*
 * XREFs of ??0COpenWithExplorerCommandEnumerator@@QEAA@PEAUIUnknown@@PEAUIShellItem@@@Z @ 0x180063008
 * Callers:
 *     CreateInstanceWithParams_COpenWithExplorerCommandEnumerator_IUnknown___IShellItem___ @ 0x180062F44 (CreateInstanceWithParams_COpenWithExplorerCommandEnumerator_IUnknown___IShellItem___.c)
 * Callees:
 *     ??0CObjectWithSite@@QEAA@PEAUIUnknown@@@Z @ 0x180063080 (--0CObjectWithSite@@QEAA@PEAUIUnknown@@@Z.c)
 *     ??0?$CComPtr@UIOperationStatusTilePriv@@@ATL@@QEAA@PEAUIOperationStatusTilePriv@@@Z @ 0x1800630B8 (--0-$CComPtr@UIOperationStatusTilePriv@@@ATL@@QEAA@PEAUIOperationStatusTilePriv@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
COpenWithExplorerCommandEnumerator *__fastcall COpenWithExplorerCommandEnumerator::COpenWithExplorerCommandEnumerator(
        COpenWithExplorerCommandEnumerator *this,
        struct IUnknown *a2,
        struct IShellItem *a3)
{
  CObjectWithSite::CObjectWithSite(this, a2);
  *(_QWORD *)this = &COpenWithExplorerCommandEnumerator::`vftable'{for `CObjectWithSite'};
  *((_QWORD *)this + 2) = &COpenWithExplorerCommandEnumerator::`vftable'{for `IEnumExplorerCommand'};
  *((_DWORD *)this + 6) = 0;
  *(_QWORD *)((char *)this + 28) = 0LL;
  ATL::CComPtr<IOperationStatusTilePriv>::CComPtr<IOperationStatusTilePriv>((char *)this + 40, a3);
  *((_QWORD *)this + 6) = 0LL;
  *((_QWORD *)this + 7) = 0LL;
  *((_QWORD *)this + 8) = 0LL;
  return this;
}
