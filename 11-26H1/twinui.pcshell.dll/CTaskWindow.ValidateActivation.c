/*
 * XREFs of ?ValidateActivation@CTaskWindow@@UEAA_NXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?_Invoke@CTaskWindow@@AEAAJW4WINDOW_ACTION_TYPE@1@@Z
 */

char __fastcall CTaskWindow::ValidateActivation(CTaskWindow *this)
{
  char *v1; // rcx
  char v2; // bl

  v1 = (char *)this - 8;
  v2 = 0;
  if ( (v1[68] & 4) == 0 )
  {
    return (int)CTaskWindow::_Invoke((__int64)v1, 2) >= 0;
  }
  return v2;
}
