/*
 * XREFs of ?Cancel@CPickerController@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?_Close@CPickerController@@AEAAJXZ
 */

__int64 __fastcall CPickerController::Cancel(CPickerController *this, __int64 a2, __int64 a3)
{
  CPickerController *v3; // rcx

  v3 = (CPickerController *)((char *)this - 16);
  *((_BYTE *)v3 + 268) = 1;
  return CPickerController::_Close(v3, a2, a3);
}
