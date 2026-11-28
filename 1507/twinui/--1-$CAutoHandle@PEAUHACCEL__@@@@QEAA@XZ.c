/*
 * XREFs of ??1?$CAutoHandle@PEAUHACCEL__@@@@QEAA@XZ @ 0x18041156C
 * Callers:
 *     _CPickerController::_CPickerController_::_1_::dtor$44 @ 0x180412906 (_CPickerController--_CPickerController_--_1_--dtor$44.c)
 *     _CPickerController::CPickerController_::_1_::dtor$44 @ 0x1804231F7 (_CPickerController--CPickerController_--_1_--dtor$44.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 CAutoHandle<HACCEL__ *>::~CAutoHandle<HACCEL__ *>()
{
  return CTSmartObj<HACCEL__ *,CAutoHandle_Policy<HACCEL__ *>>::Release();
}
