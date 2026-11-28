/*
 * XREFs of ?v_Initialize@CTitleBarInvoker@@MEAAXXZ @ 0x18024DB60
 * Callers:
 *     <none>
 * Callees:
 *     SHRegGetUSDWORDW @ 0x18000AA9C (SHRegGetUSDWORDW.c)
 */

void __fastcall CTitleBarInvoker::v_Initialize(CTitleBarInvoker *this)
{
  *((_DWORD *)this + 12) = SHRegGetUSDWORDW(
                             (__int64)L"Software\\Microsoft\\Windows\\CurrentVersion\\ImmersiveShell\\EdgeUi",
                             (__int64)L"InvokableTitleBarHoverDismissPct",
                             0xAu);
  *((_DWORD *)this + 13) = SHRegGetUSDWORDW(
                             (__int64)L"Software\\Microsoft\\Windows\\CurrentVersion\\ImmersiveShell\\EdgeUi",
                             (__int64)L"InvokableTitleBarHoverDismissTime",
                             0x3E8u);
}
