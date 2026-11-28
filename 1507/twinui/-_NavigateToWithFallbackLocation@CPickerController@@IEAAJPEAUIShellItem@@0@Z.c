/*
 * XREFs of ?_NavigateToWithFallbackLocation@CPickerController@@IEAAJPEAUIShellItem@@0@Z @ 0x18041D5C8
 * Callers:
 *     ?OnNavigateUp@CPickerController@@UEAAJW4ON_NAVIGATE_UP_OPTIONS@@@Z @ 0x1804167E0 (-OnNavigateUp@CPickerController@@UEAAJW4ON_NAVIGATE_UP_OPTIONS@@@Z.c)
 *     ?v_NavigateToInitialLocation@CFilePickerController@@MEAAJXZ @ 0x18042ECF0 (-v_NavigateToInitialLocation@CFilePickerController@@MEAAJXZ.c)
 * Callees:
 *     ??4?$ComPtr@UIDWriteTextFormat@@@WRL@Microsoft@@QEAAAEAV012@PEAUIDWriteTextFormat@@@Z @ 0x1801BCBE8 (--4-$ComPtr@UIDWriteTextFormat@@@WRL@Microsoft@@QEAAAEAV012@PEAUIDWriteTextFormat@@@Z.c)
 *     ?_NavigateTo@CPickerController@@IEAAJPEAUIShellItem@@@Z @ 0x18041CFB4 (-_NavigateTo@CPickerController@@IEAAJPEAUIShellItem@@@Z.c)
 */

__int64 __fastcall CPickerController::_NavigateToWithFallbackLocation(
        CPickerController *this,
        IUnknown *punk,
        IUnknown *a3)
{
  __int64 result; // rax
  IUnknown *v7; // rdx

  if ( *((_BYTE *)this + 388) )
  {
    result = CPickerController::_NavigateTo(this, punk);
    if ( (int)result >= 0 )
      return result;
    v7 = a3;
  }
  else
  {
    Microsoft::WRL::ComPtr<IDWriteTextFormat>::operator=((__int64 *)this + 109, (__int64)a3);
    v7 = punk;
  }
  return CPickerController::_NavigateTo(this, v7);
}
