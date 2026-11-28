/*
 * XREFs of ??0CExplorerCommandOnUICommand@@QEAA@PEAUIUICommand@@@Z @ 0x180346910
 * Callers:
 *     ?CreateExplorerCommandFromUICommand@@YAJPEAUIUICommand@@PEAPEAUIExplorerCommand@@@Z @ 0x180346AB0 (-CreateExplorerCommandFromUICommand@@YAJPEAUIUICommand@@PEAPEAUIExplorerCommand@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

CExplorerCommandOnUICommand *__fastcall CExplorerCommandOnUICommand::CExplorerCommandOnUICommand(
        CExplorerCommandOnUICommand *this,
        struct IUICommand *a2)
{
  *((_DWORD *)this + 6) = 1;
  *(_QWORD *)this = &CExplorerCommandOnUICommand::`vftable'{for `IExplorerCommand'};
  *((_QWORD *)this + 1) = &CExplorerCommandOnUICommand::`vftable'{for `IExplorerCommandWithBackgroundColor'};
  *((_QWORD *)this + 2) = &CExplorerCommandOnUICommand::`vftable'{for `IObjectWithSite'};
  *((_QWORD *)this + 4) = a2;
  if ( a2 )
    (*(void (__fastcall **)(struct IUICommand *))(*(_QWORD *)a2 + 8LL))(a2);
  return this;
}
