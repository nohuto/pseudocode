/*
 * XREFs of ?_DisplayTargetLibraryFolderValidationError@CPickerController@@AEAAJJPEAUIShellItem@@@Z @ 0x18041B054
 * Callers:
 *     ?OnFolderValidationCompleted@CPickerController@@UEAAJJPEAUIShellItem@@@Z @ 0x180416000 (-OnFolderValidationCompleted@CPickerController@@UEAAJJPEAUIShellItem@@@Z.c)
 *     ?_ValidateTargetLibraryFolder@CPickerController@@AEAAJXZ @ 0x180420084 (-_ValidateTargetLibraryFolder@CPickerController@@AEAAJXZ.c)
 * Callees:
 *     ?_DisplayErrorMessage@CPickerController@@AEAAJIW4ERROR_MESSAGE_FORMAT_TYPE@@IPEBGPEAUIShellItem@@@Z @ 0x18041A998 (-_DisplayErrorMessage@CPickerController@@AEAAJIW4ERROR_MESSAGE_FORMAT_TYPE@@IPEBGPEAUIShellItem@.c)
 */

__int64 __fastcall CPickerController::_DisplayTargetLibraryFolderValidationError(
        CPickerController *this,
        int a2,
        struct IShellItem *a3)
{
  int v4; // r8d
  unsigned int v5; // r9d

  v4 = 2;
  switch ( a2 )
  {
    case -2147217660:
      v5 = 1258;
      break;
    case -2147217659:
      v5 = 1259;
      break;
    case -2147217657:
      v5 = 1260;
      v4 = 0;
      break;
    default:
      v5 = 1261;
      break;
  }
  return CPickerController::_DisplayErrorMessage(this, 0x4E2u, v4, v5, 0LL, (__int64)a3);
}
