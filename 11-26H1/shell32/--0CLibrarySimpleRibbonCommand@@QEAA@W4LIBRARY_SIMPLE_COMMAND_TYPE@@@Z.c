/*
 * XREFs of ??0CLibrarySimpleRibbonCommand@@QEAA@W4LIBRARY_SIMPLE_COMMAND_TYPE@@@Z @ 0x180523338
 * Callers:
 *     ?Next@CEnumFolderTypeCommand@@UEAAJKPEAPEAUIExplorerCommand@@PEAK@Z @ 0x1805244B0 (-Next@CEnumFolderTypeCommand@@UEAAJKPEAPEAUIExplorerCommand@@PEAK@Z.c)
 *     s_CLibrarySimpleRibbonCommand_CreateInstance @ 0x180524CD0 (s_CLibrarySimpleRibbonCommand_CreateInstance.c)
 * Callees:
 *     ??0CLibraryBaseRibbonCommand@@IEAA@XZ @ 0x1805232E0 (--0CLibraryBaseRibbonCommand@@IEAA@XZ.c)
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
