/*
 * XREFs of ??0CEnumLibraryLocationsCommand@@QEAA@PEAUIShellItem@@_N@Z @ 0x1804C6740
 * Callers:
 *     ?EnumSubCommands@CLibrarySimpleRibbonCommand@@UEAAJPEAPEAUIEnumExplorerCommand@@@Z @ 0x1804C6A10 (-EnumSubCommands@CLibrarySimpleRibbonCommand@@UEAAJPEAPEAUIEnumExplorerCommand@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

CEnumLibraryLocationsCommand *__fastcall CEnumLibraryLocationsCommand::CEnumLibraryLocationsCommand(
        CEnumLibraryLocationsCommand *this,
        struct IShellItem *a2,
        char a3)
{
  *((_DWORD *)this + 2) = 0;
  *((_QWORD *)this + 4) = 0LL;
  *(_QWORD *)this = &CEnumLibraryLocationsCommand::`vftable';
  *((_DWORD *)this + 3) = 1;
  *((_QWORD *)this + 2) = a2;
  *((_BYTE *)this + 24) = a3;
  ((void (__fastcall *)(struct IShellItem *))a2->lpVtbl->AddRef)(a2);
  return this;
}
