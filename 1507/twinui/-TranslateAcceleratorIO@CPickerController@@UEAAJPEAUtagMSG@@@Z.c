/*
 * XREFs of ?TranslateAcceleratorIO@CPickerController@@UEAAJPEAUtagMSG@@@Z @ 0x180418960
 * Callers:
 *     <none>
 * Callees:
 *     ?_TranslateAccelerator@CPickerController@@AEAA_NPEAUtagMSG@@@Z @ 0x18041EF7C (-_TranslateAccelerator@CPickerController@@AEAA_NPEAUtagMSG@@@Z.c)
 */

_BOOL8 __fastcall CPickerController::TranslateAcceleratorIO(CPickerController *this, struct tagMSG *a2)
{
  return !CPickerController::_TranslateAccelerator((CPickerController *)((char *)this - 144), a2);
}
