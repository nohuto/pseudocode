/*
 * XREFs of ?ShouldBlockEnumeration@CPickerController@@UEAAJPEAH@Z @ 0x180418840
 * Callers:
 *     <none>
 * Callees:
 *     ?_IsPendingOrCurrentLocation@CPickerController@@AEAA_NPEAUIShellItem@@@Z @ 0x18041CAA4 (-_IsPendingOrCurrentLocation@CPickerController@@AEAA_NPEAUIShellItem@@@Z.c)
 */

__int64 __fastcall CPickerController::ShouldBlockEnumeration(struct IShellItem **this, int *a2)
{
  *a2 = 0;
  if ( CPickerController::_IsPendingOrCurrentLocation((CPickerController *)(this - 22), this[90]) )
    *a2 = 1;
  return 0LL;
}
