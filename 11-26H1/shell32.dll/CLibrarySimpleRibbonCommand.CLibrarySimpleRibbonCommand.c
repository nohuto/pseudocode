/*
 * XREFs of ??0CLibrarySimpleRibbonCommand@@QEAA@W4LIBRARY_SIMPLE_COMMAND_TYPE@@@Z
 * Callers:
 *     ?Next@CEnumFolderTypeCommand@@UEAAJKPEAPEAUIExplorerCommand@@PEAK@Z
 *     s_CLibrarySimpleRibbonCommand_CreateInstance
 * Callees:
 *     ??0CLibraryBaseRibbonCommand@@IEAA@XZ
 */

__int64 __fastcall CLibrarySimpleRibbonCommand::CLibrarySimpleRibbonCommand(CLibraryBaseRibbonCommand *a1)
{
  __int64 v1; // rcx
  int v2; // r8d
  __int64 result; // rax

  CLibraryBaseRibbonCommand::CLibraryBaseRibbonCommand(a1);
  *(_DWORD *)(v1 + 32) = v2;
  *(_QWORD *)(v1 + 16) = &CLibrarySimpleRibbonCommand::`vftable'{for `IExplorerCommand'};
  result = v1;
  *(_QWORD *)v1 = &CLibrarySimpleRibbonCommand::`vftable'{for `CObjectWithSite'};
  *(_QWORD *)(v1 + 40) = 0LL;
  return result;
}
