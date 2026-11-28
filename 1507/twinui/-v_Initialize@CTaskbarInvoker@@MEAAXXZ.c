/*
 * XREFs of ?v_Initialize@CTaskbarInvoker@@MEAAXXZ @ 0x180007EA0
 * Callers:
 *     ?SetSite@CEdgeInvoker@@UEAAJPEAUIUnknown@@@Z @ 0x18000A250 (-SetSite@CEdgeInvoker@@UEAAJPEAUIUnknown@@@Z.c)
 * Callees:
 *     SHRegGetUSDWORDW @ 0x18000AA9C (SHRegGetUSDWORDW.c)
 */

void __fastcall CTaskbarInvoker::v_Initialize(CTaskbarInvoker *this)
{
  *((_DWORD *)this + 12) = SHRegGetUSDWORDW(
                             L"Software\\Microsoft\\Windows\\CurrentVersion\\ImmersiveShell\\EdgeUi",
                             L"InvokableTaskbarHoverDismissPct",
                             10LL);
  *((_DWORD *)this + 13) = SHRegGetUSDWORDW(
                             L"Software\\Microsoft\\Windows\\CurrentVersion\\ImmersiveShell\\EdgeUi",
                             L"InvokableTaskbarHoverDismissTime",
                             1000LL);
}
