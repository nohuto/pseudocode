/*
 * XREFs of ?_NavigateTo@CPickerController@@IEAAJPEAUIAppListItem@@@Z @ 0x18041CF60
 * Callers:
 *     ?v_NavigateToInitialLocation@CContactPickerController@@EEAAJXZ @ 0x18043F310 (-v_NavigateToInitialLocation@CContactPickerController@@EEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_CreateShellItemForAppListItem@CPickerController@@IEAAJPEAUIAppListItem@@PEAPEAUIShellItem@@@Z @ 0x18041A2F8 (-_CreateShellItemForAppListItem@CPickerController@@IEAAJPEAUIAppListItem@@PEAPEAUIShellItem@@@Z.c)
 *     ?_NavigateTo@CPickerController@@IEAAJPEAUIShellItem@@@Z @ 0x18041CFB4 (-_NavigateTo@CPickerController@@IEAAJPEAUIShellItem@@@Z.c)
 */

__int64 __fastcall CPickerController::_NavigateTo(CPickerController *this, struct IAppListItem *a2)
{
  struct IShellItem **v2; // rdi
  CPickerController *v5; // rcx
  __int64 result; // rax

  v2 = (struct IShellItem **)((char *)this + 648);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 81);
  result = CPickerController::_CreateShellItemForAppListItem(v5, a2, v2);
  if ( (int)result >= 0 )
    return CPickerController::_NavigateTo(this, (IUnknown *)*v2);
  return result;
}
