/*
 * XREFs of ?SetSite@SnapWindowProvider@SnapLauncher@@UEAAJPEAUIUnknown@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?copy_ref@?$com_ptr@UIUnknown@@@winrt@@AEAAXPEAUIUnknown@@@Z
 */

__int64 __fastcall SnapLauncher::SnapWindowProvider::SetSite(
        SnapLauncher::SnapWindowProvider *this,
        struct IUnknown *a2)
{
  winrt::com_ptr<IUnknown>::copy_ref((__int64 *)this + 5, (__int64)a2);
  return 0LL;
}
