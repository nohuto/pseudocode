/*
 * XREFs of ?_Next@CEnumExplorerCommandOnEnumUICommand@@MEAAHPEAPEAUIExplorerCommand@@@Z @ 0x180113280
 * Callers:
 *     ?Next@?$CEnumAny@UIEnumExplorerCommand@@PEAUIExplorerCommand@@@@UEAAJKPEAPEAUIExplorerCommand@@PEAK@Z @ 0x180113170 (-Next@-$CEnumAny@UIEnumExplorerCommand@@PEAUIExplorerCommand@@@@UEAAJKPEAPEAUIExplorerCommand@@P.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x1800322C4 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?Next@?$CEnumAny@UIEnumUICommand@@PEAUIUICommand@@@@UEAAJKPEAPEAUIUICommand@@PEAK@Z @ 0x1801133F0 (-Next@-$CEnumAny@UIEnumUICommand@@PEAUIUICommand@@@@UEAAJKPEAPEAUIUICommand@@PEAK@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?CreateExplorerCommandFromUICommand@@YAJPEAUIUICommand@@PEAPEAUIExplorerCommand@@@Z @ 0x180346AB0 (-CreateExplorerCommandFromUICommand@@YAJPEAUIUICommand@@PEAPEAUIExplorerCommand@@@Z.c)
 */

__int64 __fastcall CEnumExplorerCommandOnEnumUICommand::_Next(
        CEnumExplorerCommandOnEnumUICommand *this,
        struct IExplorerCommand **a2)
{
  unsigned int v2; // esi
  CEnumUITasks *v4; // rbx
  __int64 (__fastcall *v5)(CEnumUITasks *); // rdi
  int v6; // eax
  BOOL SecuritySet[2]; // [rsp+20h] [rbp-28h] BYREF

  v2 = 0;
  *a2 = 0LL;
  v4 = (CEnumUITasks *)*((_QWORD *)this + 2);
  *(_QWORD *)SecuritySet = 0LL;
  v5 = *(__int64 (__fastcall **)(CEnumUITasks *))(*(_QWORD *)v4 + 24LL);
  if ( v5 == CEnumAny<IEnumUICommand,IUICommand *>::Next )
    v6 = CEnumAny<IEnumUICommand,IUICommand *>::Next(v4);
  else
    v6 = ((__int64 (__fastcall *)(CEnumUITasks *, __int64, BOOL *))v5)(v4, 1LL, SecuritySet);
  if ( !v6
    && ((***(int (__fastcall ****)(_QWORD, GUID *, struct IExplorerCommand **))SecuritySet)(
          *(_QWORD *)SecuritySet,
          &GUID_a08ce4d0_fa25_44ab_b57c_c7b1c323e0b9,
          a2) >= 0
     || (int)CreateExplorerCommandFromUICommand(*(struct IUICommand **)SecuritySet, a2) >= 0) )
  {
    v2 = 1;
  }
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(SecuritySet);
  return v2;
}
