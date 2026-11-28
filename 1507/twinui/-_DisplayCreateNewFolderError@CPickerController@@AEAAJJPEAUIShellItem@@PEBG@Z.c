/*
 * XREFs of ?_DisplayCreateNewFolderError@CPickerController@@AEAAJJPEAUIShellItem@@PEBG@Z @ 0x18041A880
 * Callers:
 *     ?_CreateNewFolder@CPickerController@@AEAAJPEAPEAUIShellItem@@@Z @ 0x180419EDC (-_CreateNewFolder@CPickerController@@AEAAJPEAPEAUIShellItem@@@Z.c)
 * Callees:
 *     ?_DisplayErrorMessage@CPickerController@@AEAAJIW4ERROR_MESSAGE_FORMAT_TYPE@@IPEBGPEAUIShellItem@@@Z @ 0x18041A998 (-_DisplayErrorMessage@CPickerController@@AEAAJIW4ERROR_MESSAGE_FORMAT_TYPE@@IPEBGPEAUIShellItem@.c)
 */

__int64 __fastcall CPickerController::_DisplayCreateNewFolderError(
        CPickerController *this,
        int a2,
        struct IShellItem *a3,
        const unsigned __int16 *a4)
{
  unsigned int v4; // eax
  __int64 v5; // r8

  v4 = 1250;
  v5 = 0LL;
  if ( a2 <= -2147024815 && a2 != -2147287035 && a2 != -2147286960 && a2 != -2147286788 )
  {
    if ( a2 == -2147217664 )
    {
      v4 = 1224;
    }
    else if ( a2 == -2147024877 )
    {
      v4 = 1224;
      v5 = 2LL;
    }
  }
  return CPickerController::_DisplayErrorMessage(this, v4, v5);
}
