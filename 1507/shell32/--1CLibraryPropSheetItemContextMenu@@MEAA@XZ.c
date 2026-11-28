/*
 * XREFs of ??1CLibraryPropSheetItemContextMenu@@MEAA@XZ @ 0x1804CD798
 * Callers:
 *     ??_GCLibraryPropSheetItemContextMenu@@MEAAPEAXI@Z @ 0x1804CD888 (--_GCLibraryPropSheetItemContextMenu@@MEAAPEAXI@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

void __fastcall CLibraryPropSheetItemContextMenu::~CLibraryPropSheetItemContextMenu(
        CLibraryPropSheetItemContextMenu *this)
{
  __int64 v2; // rsi

  *(_QWORD *)this = &CLibraryPropSheetItemContextMenu::`vftable'{for `IContextMenu3'};
  *((_QWORD *)this + 1) = &CLibraryPropSheetItemContextMenu::`vftable'{for `IShellExtInit'};
  *((_QWORD *)this + 2) = &CLibraryPropSheetItemContextMenu::`vftable'{for `CObjectWithSite'};
  *((_QWORD *)this + 7) = &CLibraryPropSheetItemContextMenu::`vftable';
  v2 = *((_QWORD *)this + 8);
  *((_QWORD *)this + 8) = 0LL;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  CContextMenuExtensionImpl::~CContextMenuExtensionImpl(this);
}
