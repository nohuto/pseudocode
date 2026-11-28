/*
 * XREFs of ??0CLibraryDropTarget@@QEAA@PEAUHWND__@@PEAUIShellItem@@@Z @ 0x1804D3744
 * Callers:
 *     CLibraryDropTarget_CreateInstance @ 0x1804D3AC8 (CLibraryDropTarget_CreateInstance.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

CLibraryDropTarget *__fastcall CLibraryDropTarget::CLibraryDropTarget(
        CLibraryDropTarget *this,
        HWND a2,
        struct IShellItem *a3)
{
  *((_QWORD *)this + 1) = &CObjectWithSite::`vftable';
  *((_QWORD *)this + 2) = 0LL;
  *(_QWORD *)this = &CLibraryDropTarget::`vftable'{for `IDropTarget'};
  *((_QWORD *)this + 5) = 0LL;
  *((_QWORD *)this + 10) = 0LL;
  *((_QWORD *)this + 1) = &CLibraryDropTarget::`vftable'{for `CObjectWithSite'};
  *((_DWORD *)this + 6) = 1;
  *((_QWORD *)this + 4) = a2;
  *((_QWORD *)this + 11) = a3;
  ((void (__fastcall *)(struct IShellItem *))a3->lpVtbl->AddRef)(a3);
  return this;
}
