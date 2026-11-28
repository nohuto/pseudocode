/*
 * XREFs of ?StartDrag@CDragVisualAcc@@UEAAXXZ @ 0x1804E0320
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CDragVisualAcc::StartDrag(CDragVisualAcc *this)
{
  if ( !*((_BYTE *)this + 20) )
  {
    *((_BYTE *)this + 20) = 1;
    UiaRaiseAutomationEvent((IRawElementProviderSimple *)this - 4, 20026);
  }
}
