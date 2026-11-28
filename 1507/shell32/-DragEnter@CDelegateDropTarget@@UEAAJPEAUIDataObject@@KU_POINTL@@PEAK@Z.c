/*
 * XREFs of ?DragEnter@CDelegateDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x180584390
 * Callers:
 *     ?DragEnter@CMenuSFToolbar@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x18054A2F0 (-DragEnter@CMenuSFToolbar@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?DADHelper_DragEnter@@YAXPEAUHWND__@@U_POINTL@@PEAUIDataObject@@@Z @ 0x180584258 (-DADHelper_DragEnter@@YAXPEAUHWND__@@U_POINTL@@PEAUIDataObject@@@Z.c)
 */

__int64 __fastcall CDelegateDropTarget::DragEnter(
        CDelegateDropTarget *this,
        struct IDataObject *a2,
        __int64 a3,
        struct _POINTL a4,
        unsigned int *a5)
{
  HWND v7; // rcx

  if ( *((_QWORD *)this + 1) )
  {
    *a5 = 0;
  }
  else
  {
    *((_QWORD *)this + 1) = a2;
    ((void (__fastcall *)(struct IDataObject *))a2->lpVtbl->AddRef)(a2);
    v7 = (HWND)*((_QWORD *)this + 3);
    *((_DWORD *)this + 10) &= ~1u;
    *((_DWORD *)this + 15) = 0;
    DADHelper_DragEnter(v7, a4, a2);
    *((_DWORD *)this + 24) = 0;
    *((_DWORD *)this + 22) = 0;
    *((_DWORD *)this + 23) = 0;
    *((_DWORD *)this + 17) = 0x7FFFFFFF;
    *((_DWORD *)this + 16) = 0x7FFFFFFF;
    (*(void (__fastcall **)(CDelegateDropTarget *, _QWORD, _QWORD, _QWORD, _QWORD))(*(_QWORD *)this + 64LL))(
      this,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  return 0LL;
}
