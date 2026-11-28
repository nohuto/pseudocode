/*
 * XREFs of ?_DisplayUNCError@CPickerController@@AEAAJJ@Z @ 0x18041B0BC
 * Callers:
 *     ?OnNavigateToUNCPath@CPickerController@@UEAAJXZ @ 0x180416540 (-OnNavigateToUNCPath@CPickerController@@UEAAJXZ.c)
 *     ?OnUNCParseCompleted@CPickerController@@UEAAJJIPEAUIShellItem@@@Z @ 0x1804179A0 (-OnUNCParseCompleted@CPickerController@@UEAAJJIPEAUIShellItem@@@Z.c)
 * Callees:
 *     ?_DisplayErrorMessage@CPickerController@@AEAAJIW4ERROR_MESSAGE_FORMAT_TYPE@@IPEBGPEAUIShellItem@@@Z @ 0x18041A998 (-_DisplayErrorMessage@CPickerController@@AEAAJIW4ERROR_MESSAGE_FORMAT_TYPE@@IPEBGPEAUIShellItem@.c)
 */

__int64 __fastcall CPickerController::_DisplayUNCError(CPickerController *this, int a2)
{
  unsigned int v2; // edx
  unsigned int v3; // r9d

  if ( a2 == -2147217661 )
    goto LABEL_7;
  if ( a2 >= -2147024892 )
  {
    if ( a2 == -2147024891 )
    {
      v2 = 1200;
      v3 = 1201;
      return CPickerController::_DisplayErrorMessage(this, v2, 0, v3, 0LL, 0LL);
    }
    if ( a2 == -2147024809 )
    {
LABEL_7:
      v2 = 1210;
      v3 = 1211;
      return CPickerController::_DisplayErrorMessage(this, v2, 0, v3, 0LL, 0LL);
    }
  }
  v2 = 1206;
  v3 = 1207;
  return CPickerController::_DisplayErrorMessage(this, v2, 0, v3, 0LL, 0LL);
}
