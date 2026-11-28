/*
 * XREFs of ??0CLibraryPropSheetItemContextMenu@@QEAA@PEAVCManageLibraryLocationBase@@HPEAUHWND__@@@Z @ 0x1804CD698
 * Callers:
 *     ?QueryService@CManageLibraryLocationBase@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x1804CE7C0 (-QueryService@CManageLibraryLocationBase@@UEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

CLibraryPropSheetItemContextMenu *__fastcall CLibraryPropSheetItemContextMenu::CLibraryPropSheetItemContextMenu(
        CLibraryPropSheetItemContextMenu *this,
        struct CManageLibraryLocationBase *a2,
        int a3,
        HWND a4)
{
  *((_QWORD *)this + 3) = 0LL;
  *((_QWORD *)this + 5) = 0LL;
  *((_QWORD *)this + 6) = 0LL;
  *(_QWORD *)this = &CLibraryPropSheetItemContextMenu::`vftable'{for `IContextMenu3'};
  *((_QWORD *)this + 1) = &CLibraryPropSheetItemContextMenu::`vftable'{for `IShellExtInit'};
  *((_QWORD *)this + 2) = &CLibraryPropSheetItemContextMenu::`vftable'{for `CObjectWithSite'};
  *((_QWORD *)this + 7) = &CLibraryPropSheetItemContextMenu::`vftable';
  *((_DWORD *)this + 8) = 1;
  *((_QWORD *)this + 8) = a2;
  *((_DWORD *)this + 18) = a3;
  *((_QWORD *)this + 10) = a4;
  (*(void (__fastcall **)(struct CManageLibraryLocationBase *))(*(_QWORD *)a2 + 8LL))(a2);
  return this;
}
