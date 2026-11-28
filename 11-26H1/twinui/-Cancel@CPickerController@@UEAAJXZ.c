/*
 * XREFs of ?Cancel@CPickerController@@UEAAJXZ @ 0x1802AE130
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CPickerController::Cancel(CPickerController *this)
{
  CPickerController *v1; // rcx

  v1 = (CPickerController *)((char *)this - 16);
  *((_BYTE *)v1 + 268) = 1;
  return CPickerController::_Close(v1);
}
