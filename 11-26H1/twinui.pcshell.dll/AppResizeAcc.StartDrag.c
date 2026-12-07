/*
 * XREFs of ?StartDrag@AppResizeAcc@@UEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?ProcessPendingNotifications@AppResizeAcc@@AEAAX_N@Z
 */

void __fastcall AppResizeAcc::StartDrag(IRawElementProviderSimple *this)
{
  IRawElementProviderSimple *v1; // rbx

  v1 = this - 2;
  UiaRaiseAutomationEvent(this - 2, 20026);
  AppResizeAcc::ProcessPendingNotifications(v1, 1);
}
