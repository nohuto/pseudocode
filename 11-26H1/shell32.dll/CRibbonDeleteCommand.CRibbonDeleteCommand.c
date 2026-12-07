/*
 * XREFs of ??0CRibbonDeleteCommand@@QEAA@W4RIBBON_DELETE_COMMAND_TYPE@@@Z
 * Callers:
 *     CPermanentDeleteCommand_CreateInstance
 *     CRecycleCommand_CreateInstance
 * Callees:
 *     ??0CObjectWithSite@@QEAA@XZ
 */

__int64 __fastcall CRibbonDeleteCommand::CRibbonDeleteCommand(CObjectWithSite *a1)
{
  __int64 v1; // rcx
  int v2; // edx
  __int64 result; // rax

  CObjectWithSite::CObjectWithSite(a1);
  *(_DWORD *)(v1 + 24) = 1;
  *(_QWORD *)(v1 + 16) = &CRibbonDeleteCommand::`vftable'{for `IExplorerCommand'};
  *(_QWORD *)v1 = &CRibbonDeleteCommand::`vftable'{for `CObjectWithSite'};
  *(_DWORD *)(v1 + 28) = v2;
  *(_BYTE *)(v1 + 32) = v2 != 2;
  result = v1;
  *(_QWORD *)(v1 + 40) = 0LL;
  return result;
}
