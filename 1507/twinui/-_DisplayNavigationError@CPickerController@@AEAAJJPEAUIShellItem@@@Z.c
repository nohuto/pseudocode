/*
 * XREFs of ?_DisplayNavigationError@CPickerController@@AEAAJJPEAUIShellItem@@@Z @ 0x18041AB8C
 * Callers:
 *     ?OnNavigationError@CPickerController@@UEAAJJ@Z @ 0x180416D00 (-OnNavigationError@CPickerController@@UEAAJJ@Z.c)
 *     ?_NavigateTo@CPickerController@@IEAAJPEAUIShellItem@@@Z @ 0x18041CFB4 (-_NavigateTo@CPickerController@@IEAAJPEAUIShellItem@@@Z.c)
 * Callees:
 *     ?_DisplayErrorMessage@CPickerController@@AEAAJIW4ERROR_MESSAGE_FORMAT_TYPE@@IPEBGPEAUIShellItem@@@Z @ 0x18041A998 (-_DisplayErrorMessage@CPickerController@@AEAAJIW4ERROR_MESSAGE_FORMAT_TYPE@@IPEBGPEAUIShellItem@.c)
 */

__int64 __fastcall CPickerController::_DisplayNavigationError(CPickerController *this, int a2, struct IShellItem *a3)
{
  __int64 result; // rax
  int v5; // r8d
  unsigned int v6; // edx
  unsigned int v7; // r9d

  result = 0LL;
  v5 = 0;
  if ( a2 > -2147023891 )
  {
    if ( a2 != -2147023784 )
    {
      if ( a2 == -2147023673 )
        goto LABEL_21;
      if ( a2 != -2147023111 )
      {
        switch ( a2 )
        {
          case -2144272384:
            v6 = 1236;
            v7 = 1237;
            return CPickerController::_DisplayErrorMessage(this, v6, v5, v7, 0LL, (__int64)a3);
          case -2140602360:
            v6 = 1208;
            v5 = 2;
            v7 = 1209;
            return CPickerController::_DisplayErrorMessage(this, v6, v5, v7, 0LL, (__int64)a3);
          case -2140602359:
            return result;
        }
        goto LABEL_10;
      }
    }
    goto LABEL_22;
  }
  if ( a2 == -2147023891 )
    goto LABEL_22;
  if ( a2 >= -2147024894 )
  {
    if ( a2 <= -2147024893 )
      goto LABEL_21;
    if ( a2 == -2147024891 )
    {
      v6 = 1200;
      v7 = 1201;
      return CPickerController::_DisplayErrorMessage(this, v6, v5, v7, 0LL, (__int64)a3);
    }
    if ( a2 != -2147024882 )
    {
      if ( a2 != -2147024875 )
      {
        if ( a2 != -2147024843 && a2 != -2147024832 )
          goto LABEL_10;
LABEL_21:
        v6 = 1206;
        v7 = 1207;
        return CPickerController::_DisplayErrorMessage(this, v6, v5, v7, 0LL, (__int64)a3);
      }
LABEL_22:
      v6 = 1202;
      v7 = 1203;
      return CPickerController::_DisplayErrorMessage(this, v6, v5, v7, 0LL, (__int64)a3);
    }
  }
LABEL_10:
  v6 = 1204;
  v7 = 1205;
  return CPickerController::_DisplayErrorMessage(this, v6, v5, v7, 0LL, (__int64)a3);
}
