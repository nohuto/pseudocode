/*
 * XREFs of ??0CLibraryBaseRibbonCommandEnum@@QEAA@XZ @ 0x180523314
 * Callers:
 *     ??0CEnumFolderTypeCommand@@QEAA@XZ @ 0x1805232BC (--0CEnumFolderTypeCommand@@QEAA@XZ.c)
 *     ?EnumSubCommands@CLibrarySimpleRibbonCommand@@UEAAJPEAPEAUIEnumExplorerCommand@@@Z @ 0x1805235F0 (-EnumSubCommands@CLibrarySimpleRibbonCommand@@UEAAJPEAPEAUIEnumExplorerCommand@@@Z.c)
 * Callees:
 *     <none>
 */

CLibraryBaseRibbonCommandEnum *__fastcall CLibraryBaseRibbonCommandEnum::CLibraryBaseRibbonCommandEnum(
        CLibraryBaseRibbonCommandEnum *this)
{
  CLibraryBaseRibbonCommandEnum *result; // rax

  *((_DWORD *)this + 2) = 0;
  *(_QWORD *)this = &CLibraryBaseRibbonCommandEnum::`vftable';
  result = this;
  *((_DWORD *)this + 3) = 1;
  return result;
}
