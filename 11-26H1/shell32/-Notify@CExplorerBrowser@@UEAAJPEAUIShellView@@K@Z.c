/*
 * XREFs of ?Notify@CExplorerBrowser@@UEAAJPEAUIShellView@@K@Z @ 0x180325BE0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CExplorerBrowser::Notify(CExplorerBrowser *this, struct IShellView *a2, unsigned int a3)
{
  IUnknown *v3; // rcx
  void *ppvOut; // [rsp+20h] [rbp-18h] BYREF

  v3 = (IUnknown *)*((_QWORD *)this + 10);
  ppvOut = 0LL;
  if ( IUnknown_QueryService(v3, &IID_ICommDlgBrowser, &GUID_10339516_2894_11d2_9039_00c04f8eeb3e, &ppvOut) >= 0 )
  {
    (*(void (__fastcall **)(void *, struct IShellView *, _QWORD))(*(_QWORD *)ppvOut + 48LL))(ppvOut, a2, a3);
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
  return 0LL;
}
