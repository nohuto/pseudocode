/*
 * XREFs of ?Release@CResultsMenuCB@@UEAAKXZ @ 0x180449460
 * Callers:
 *     ?Release@CResultsMenuCB@@W7EAAKXZ @ 0x180449490 (-Release@CResultsMenuCB@@W7EAAKXZ.c)
 * Callees:
 *     ??_ECResultsMenuCB@@EEAAPEAXI@Z @ 0x180446F98 (--_ECResultsMenuCB@@EEAAPEAXI@Z.c)
 */

__int64 __fastcall CResultsMenuCB::Release(CResultsMenuCB *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 6);
  if ( !v1 && this )
    CResultsMenuCB::`vector deleting destructor'(this, 1);
  return v1;
}
