/*
 * XREFs of ?QueryActiveShellView@CDesktopBrowser@@UEAAJPEAPEAUIShellView@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CDesktopBrowser::QueryActiveShellView(CDesktopBrowser *this, struct IShellView **a2)
{
  __int64 (__fastcall ***v2)(_QWORD, GUID *, struct IShellView **); // rcx

  *a2 = 0LL;
  v2 = (__int64 (__fastcall ***)(_QWORD, GUID *, struct IShellView **))*((_QWORD *)this + 20);
  if ( v2 )
  {
    return (**v2)(v2, &GUID_000214e3_0000_0000_c000_000000000046, a2);
  }
  else
  {
    return 2147500037LL;
  }
}
