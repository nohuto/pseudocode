/*
 * XREFs of ?Execute@CCommandStoreShimOverCommandFolder@@UEAAJXZ @ 0x1802DBA00
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x1800322C4 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_GetExplorerCommand@CCommandStoreShimOverCommandFolder@@AEAAJPEAPEAUIExplorerCommand@@@Z @ 0x1802DC92C (-_GetExplorerCommand@CCommandStoreShimOverCommandFolder@@AEAAJPEAPEAUIExplorerCommand@@@Z.c)
 */

__int64 __fastcall CCommandStoreShimOverCommandFolder::Execute(IUnknown **this)
{
  int ExplorerCommand; // edi
  IUnknown *v3; // rbx
  IUnknown *punk; // [rsp+30h] [rbp+8h] BYREF

  if ( *((_DWORD *)this + 22) )
  {
    punk = 0LL;
    ExplorerCommand = CCommandStoreShimOverCommandFolder::_GetExplorerCommand(
                        (CCommandStoreShimOverCommandFolder *)(this - 3),
                        (struct IExplorerCommand **)&punk);
    if ( ExplorerCommand >= 0 )
    {
      v3 = punk;
      IUnknown_SetSite(punk, *(this - 2));
      ExplorerCommand = ((__int64 (__fastcall *)(IUnknown *, IUnknown *, _QWORD))v3->lpVtbl[2].Release)(
                          v3,
                          this[5],
                          0LL);
      IUnknown_SetSite(v3, 0LL);
    }
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&punk);
  }
  else
  {
    return (unsigned int)-2147418113;
  }
  return (unsigned int)ExplorerCommand;
}
