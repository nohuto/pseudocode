/*
 * XREFs of ??0CEnumFolderTypeCommand@@QEAA@XZ @ 0x1805232BC
 * Callers:
 *     ?EnumSubCommands@CLibrarySimpleRibbonCommand@@UEAAJPEAPEAUIEnumExplorerCommand@@@Z @ 0x1805235F0 (-EnumSubCommands@CLibrarySimpleRibbonCommand@@UEAAJPEAPEAUIEnumExplorerCommand@@@Z.c)
 * Callees:
 *     ??0CLibraryBaseRibbonCommandEnum@@QEAA@XZ @ 0x180523314 (--0CLibraryBaseRibbonCommandEnum@@QEAA@XZ.c)
 */

CEnumFolderTypeCommand *__fastcall CEnumFolderTypeCommand::CEnumFolderTypeCommand(CEnumFolderTypeCommand *this)
{
  CEnumFolderTypeCommand *v1; // rcx
  CEnumFolderTypeCommand *result; // rax

  CLibraryBaseRibbonCommandEnum::CLibraryBaseRibbonCommandEnum(this);
  result = v1;
  *(_QWORD *)v1 = &CEnumFolderTypeCommand::`vftable';
  return result;
}
