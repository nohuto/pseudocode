/*
 * XREFs of ??1CPickerStatePersistence@@QEAA@XZ @ 0x180412B54
 * Callers:
 *     _CPickerController::_CPickerController_::_1_::dtor$5 @ 0x180412621 (_CPickerController--_CPickerController_--_1_--dtor$5.c)
 *     _CPickerController::CPickerController_::_1_::dtor$5 @ 0x180422F12 (_CPickerController--CPickerController_--_1_--dtor$5.c)
 * Callees:
 *     <none>
 */

// Hidden C++ exception states: #wind=4
void __fastcall CPickerStatePersistence::~CPickerStatePersistence(LPVOID *this)
{
  CoTaskMemFree(this[3]);
  CoTaskMemFree(this[2]);
  CoTaskMemFree(this[1]);
  CoTaskMemFree(*this);
}
