/*
 * XREFs of ?ShowFocus@CDragVisualAcc@@UEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?UpdateBoundingRect@CDragVisualAcc@@UEAAXXZ
 */

void __fastcall CDragVisualAcc::ShowFocus(IRawElementProviderSimple *this)
{
  UiaRaiseAutomationEvent(this - 4, 30008);
  UiaRaiseAutomationEvent(this - 4, 20005);
  CDragVisualAcc::UpdateBoundingRect((CDragVisualAcc *)this);
}
