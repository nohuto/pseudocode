/*
 * XREFs of ??0CExplorerCommandInfo@CCommandFolder@@QEAA@PEAUIExplorerCommand@@K@Z @ 0x180113B18
 * Callers:
 *     ?_AppendOrganizeCommand@CCommandFolder@@AEAAJPEAUIUnknown@@@Z @ 0x180112A5C (-_AppendOrganizeCommand@CCommandFolder@@AEAAJPEAUIUnknown@@@Z.c)
 *     ?_AppendRightSideCommands@CCommandFolder@@AEAAJPEAUIUnknown@@@Z @ 0x180112B38 (-_AppendRightSideCommands@CCommandFolder@@AEAAJPEAUIUnknown@@@Z.c)
 *     ?_AppendCommands@CCommandFolder@@AEAAJPEAUIEnumExplorerCommand@@@Z @ 0x180112EE8 (-_AppendCommands@CCommandFolder@@AEAAJPEAUIEnumExplorerCommand@@@Z.c)
 *     ?_AdjustPosition@CCommandFolder@@AEAAXXZ @ 0x1803478F4 (-_AdjustPosition@CCommandFolder@@AEAAXXZ.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

CCommandFolder::CExplorerCommandInfo *__fastcall CCommandFolder::CExplorerCommandInfo::CExplorerCommandInfo(
        CCommandFolder::CExplorerCommandInfo *this,
        struct IExplorerCommand *a2,
        int a3)
{
  CCommandFolder::CExplorerCommandInfo *result; // rax

  *(_QWORD *)this = a2;
  if ( a2 )
    ((void (__fastcall *)(struct IExplorerCommand *))a2->lpVtbl->AddRef)(a2);
  *((_DWORD *)this + 3) = 0;
  result = this;
  *((_DWORD *)this + 2) = a3;
  return result;
}
