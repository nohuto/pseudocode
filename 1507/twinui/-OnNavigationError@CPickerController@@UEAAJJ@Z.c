/*
 * XREFs of ?OnNavigationError@CPickerController@@UEAAJJ@Z @ 0x180416D00
 * Callers:
 *     <none>
 * Callees:
 *     ?_DisplayNavigationError@CPickerController@@AEAAJJPEAUIShellItem@@@Z @ 0x18041AB8C (-_DisplayNavigationError@CPickerController@@AEAAJJPEAUIShellItem@@@Z.c)
 */

__int64 __fastcall CPickerController::OnNavigationError(struct IShellItem **this, int a2)
{
  __int64 result; // rax

  result = 0LL;
  if ( !*((_BYTE *)this + 324) )
    return CPickerController::_DisplayNavigationError((CPickerController *)(this - 8), a2, this[100]);
  return result;
}
