/*
 * XREFs of ?Release@CCopyMoveToMenu@@UEAAKXZ
 * Callers:
 *     ?Release@CCopyMoveToMenu@@W7EAAKXZ
 *     ?Release@CCopyMoveToMenu@@WBA@EAAKXZ
 *     ?Release@CCopyMoveToMenu@@WCA@EAAKXZ
 *     CCopyToMenu_CreateInstance
 *     CMoveToMenu_CreateInstance
 * Callees:
 *     ??_ECCopyMoveToMenu@@EEAAPEAXI@Z
 */

__int64 __fastcall CCopyMoveToMenu::Release(CCopyMoveToMenu *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 10);
  if ( !v1 && this )
  {
    CCopyMoveToMenu::`vector deleting destructor'(this, 1);
  }
  return v1;
}
