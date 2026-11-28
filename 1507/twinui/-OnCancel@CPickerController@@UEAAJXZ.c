/*
 * XREFs of ?OnCancel@CPickerController@@UEAAJXZ @ 0x180415A80
 * Callers:
 *     ?OnCancel@CPickerController@@W7EAAJXZ @ 0x18015B6D0 (-OnCancel@CPickerController@@W7EAAJXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CPickerController::OnCancel(CPickerController *this)
{
  *((_BYTE *)this + 357) = 1;
  return CPickerController::_Close((CPickerController *)((char *)this - 32));
}
