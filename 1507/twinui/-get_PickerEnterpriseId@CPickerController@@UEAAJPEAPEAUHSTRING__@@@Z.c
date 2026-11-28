/*
 * XREFs of ?get_PickerEnterpriseId@CPickerController@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1804202E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CPickerController::get_PickerEnterpriseId(CPickerController *this, HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsDuplicateString(*(HSTRING *)(*((_QWORD *)this + 27) + 152LL), a2);
}
