/*
 * XREFs of ?HandleMenuMsg2@CNewMenu@@UEAAJI_K_JPEA_J@Z
 * Callers:
 *     ?HandleMenuMsg@CNewMenu@@UEAAJI_K_J@Z
 * Callees:
 *     ?_InitMenuPopup@CNewMenu@@AEAAHPEAUHMENU__@@@Z
 */

__int64 __fastcall CNewMenu::HandleMenuMsg2(void **this, int a2, HMENU a3, __int64 a4, __int64 *a5)
{
  unsigned int v5; // ebx

  if ( a2 == 279 )
  {
    v5 = 0;
    CNewMenu::_InitMenuPopup(this - 3, a3);
  }
  else
  {
    v5 = -2147467263;
  }
  if ( a5 )
  {
    *a5 = 0LL;
  }
  return v5;
}
