/*
 * XREFs of ?Release@RadialControllerMenuItemInvokedArgs@@W7EAAKXZ @ 0x1801A1370
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall RadialControllerMenuItemInvokedArgs::Release(__int64 a1)
{
  return CPickerClosingOperation::Release(a1 - 8);
}
