/*
 * XREFs of ?OnStateChange@CExplorerBrowser@@UEAAJPEAUIShellView@@K@Z @ 0x1800F6050
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CExplorerBrowser::OnStateChange(IUnknown **this, struct IShellView *a2, unsigned int a3)
{
  unsigned int v5; // esi
  void *ppvOut; // [rsp+20h] [rbp-38h] BYREF

  v5 = 0;
  if ( IUnknown_QueryService(this[10], &IID_ICommDlgBrowser, &GUID_000214f1_0000_0000_c000_000000000046, &ppvOut) >= 0 )
  {
    v5 = (*(__int64 (__fastcall **)(void *, struct IShellView *, _QWORD))(*(_QWORD *)ppvOut + 32LL))(ppvOut, a2, a3);
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
  return v5;
}
