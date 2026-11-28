/*
 * XREFs of ?_Browse@CheckAndReNavigateToParentTask@@AEAAXPEAUIUnknown@@PEAUIShellItem@@@Z @ 0x18050D1DC
 * Callers:
 *     ?_RenavigateToParent@CheckAndReNavigateToParentTask@@AEAAXXZ @ 0x18050D944 (-_RenavigateToParent@CheckAndReNavigateToParentTask@@AEAAXXZ.c)
 * Callees:
 *     SHGetIDListFromObject @ 0x180047430 (SHGetIDListFromObject.c)
 *     ILFree @ 0x1800AF220 (ILFree.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     SimpleToRealIDListWithContext @ 0x1804E8A38 (SimpleToRealIDListWithContext.c)
 */

void __fastcall CheckAndReNavigateToParentTask::_Browse(
        CheckAndReNavigateToParentTask *this,
        struct IUnknown *a2,
        IUnknown *a3)
{
  __int64 v4; // rcx
  void *ppvOut; // [rsp+20h] [rbp-18h] BYREF
  void *pv; // [rsp+40h] [rbp+8h] BYREF
  LPITEMIDLIST ppidl; // [rsp+58h] [rbp+20h] BYREF

  pv = this;
  if ( IUnknown_QueryService(
         a2,
         (const GUID *const)&SID_STopLevelBrowser,
         &GUID_000214e2_0000_0000_c000_000000000046,
         &ppvOut) >= 0 )
  {
    if ( SHGetIDListFromObject(a3, &ppidl) >= 0 )
    {
      if ( (int)SimpleToRealIDListWithContext(v4, 0, ppidl, (LPITEMIDLIST *)&pv) >= 0 )
      {
        (*(void (__fastcall **)(void *, void *, __int64))(*(_QWORD *)ppvOut + 88LL))(ppvOut, pv, 524289LL);
        ILFree(pv);
      }
      ILFree(ppidl);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
}
