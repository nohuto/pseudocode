/*
 * XREFs of ?_NavigateToBarricadePage@CPickerController@@IEAAJXZ @ 0x18041D4F0
 * Callers:
 *     ?v_NavigateToInitialLocation@CContactPickerController@@EEAAJXZ @ 0x18043F310 (-v_NavigateToInitialLocation@CContactPickerController@@EEAAJXZ.c)
 * Callees:
 *     BindCtx_CreateWithObjectParam @ 0x18002448C (BindCtx_CreateWithObjectParam.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??4?$ComPtr@UIVisualElementEventDispatcher@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1801213A4 (--4-$ComPtr@UIVisualElementEventDispatcher@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?_NavigateTo@CPickerController@@IEAAJPEAUIShellItem@@@Z @ 0x18041CFB4 (-_NavigateTo@CPickerController@@IEAAJPEAUIShellItem@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CPickerController::_NavigateToBarricadePage(CPickerController *this)
{
  int v2; // ebx
  void *ppv; // [rsp+40h] [rbp+8h] BYREF
  IBindCtx *pbc; // [rsp+48h] [rbp+10h] BYREF

  pbc = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pbc);
  v2 = BindCtx_CreateWithObjectParam((__int64)L"BindAsBarricadePage", 0LL, &pbc);
  if ( v2 >= 0 )
  {
    ppv = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
    v2 = SHCreateItemFromParsingName(
           L"shell:::{64693913-1c21-4f30-a98f-4e52906d3b56}\\NoContactPickerApps",
           pbc,
           &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
           &ppv);
    if ( v2 >= 0 )
    {
      Microsoft::WRL::ComPtr<IVisualElementEventDispatcher>::operator=((__int64 *)this + 81, (__int64 *)&ppv);
      v2 = CPickerController::_NavigateTo(this, (IUnknown *)ppv);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  }
  *((_BYTE *)this + 509) = 1;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pbc);
  return (unsigned int)v2;
}
