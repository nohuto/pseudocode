/*
 * XREFs of _CPickerController::_CPickerController_::_1_::dtor$1 @ 0x1804125D5
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CPickerController::_CPickerController_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  Microsoft::WRL::ComPtr<IComponentUIEventHandler>::~ComPtr<IComponentUIEventHandler>((void *)(*(_QWORD *)(a2 + 64)
                                                                                             + 256LL));
}
