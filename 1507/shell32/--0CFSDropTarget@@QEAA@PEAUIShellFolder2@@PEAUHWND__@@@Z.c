/*
 * XREFs of ??0CFSDropTarget@@QEAA@PEAUIShellFolder2@@PEAUHWND__@@@Z @ 0x180089464
 * Callers:
 *     CFSDropTarget_CreateInstance @ 0x18008933C (CFSDropTarget_CreateInstance.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

CFSDropTarget *__fastcall CFSDropTarget::CFSDropTarget(CFSDropTarget *this, struct IShellFolder2 *a2, HWND a3)
{
  *((_DWORD *)this + 20) = -1;
  *((_DWORD *)this + 30) = -1;
  *(_QWORD *)this = &CFSDropTarget::`vftable'{for `CObjectWithSite'};
  *((_QWORD *)this + 1) = 0LL;
  *((_BYTE *)this + 136) = 0;
  *((_QWORD *)this + 7) = 0LL;
  *((_QWORD *)this + 14) = 0LL;
  *((_QWORD *)this + 2) = &CFSDropTarget::`vftable'{for `IDropTarget'};
  *((_DWORD *)this + 6) = 1;
  *((_QWORD *)this + 4) = a2;
  *((_QWORD *)this + 5) = a3;
  ((void (__fastcall *)(struct IShellFolder2 *))a2->lpVtbl->AddRef)(a2);
  return this;
}
