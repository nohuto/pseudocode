/*
 * XREFs of ?_Browse@CheckAndReNavigateToParentTask@@AEAAXPEAUIUnknown@@PEAUIShellItem@@@Z @ 0x18053FB1C
 * Callers:
 *     ?_RenavigateToParent@CheckAndReNavigateToParentTask@@AEAAXXZ @ 0x1801CC750 (-_RenavigateToParent@CheckAndReNavigateToParentTask@@AEAAXXZ.c)
 * Callees:
 *     SimpleToRealIDListWithContext @ 0x180545E7C (SimpleToRealIDListWithContext.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CheckAndReNavigateToParentTask::_Browse(ITEMIDLIST *this, struct IUnknown *a2, IUnknown *a3)
{
  __int64 v4; // rcx
  void *ppvOut; // [rsp+20h] [rbp-18h] BYREF
  LPITEMIDLIST pidl; // [rsp+40h] [rbp+8h] BYREF
  LPITEMIDLIST ppidl; // [rsp+58h] [rbp+20h] BYREF

  pidl = this;
  ppvOut = 0LL;
  if ( IUnknown_QueryService(
         a2,
         (const GUID *const)&SID_STopLevelBrowser,
         &GUID_000214e2_0000_0000_c000_000000000046,
         &ppvOut) >= 0 )
  {
    ppidl = 0LL;
    if ( SHGetIDListFromObject(a3, &ppidl) >= 0 )
    {
      pidl = 0LL;
      if ( (int)SimpleToRealIDListWithContext(v4, 0LL, ppidl, &pidl) >= 0 )
      {
        (*(void (__fastcall **)(void *, LPITEMIDLIST, __int64))(*(_QWORD *)ppvOut + 88LL))(ppvOut, pidl, 524289LL);
        ILFree(pidl);
      }
      ILFree(ppidl);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
}
