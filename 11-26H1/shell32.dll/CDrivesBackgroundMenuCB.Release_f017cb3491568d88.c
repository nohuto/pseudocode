/*
 * XREFs of ?Release@CDrivesBackgroundMenuCB@@UEAAKXZ
 * Callers:
 *     ?Release@CDrivesBackgroundMenuCB@@W7EAAKXZ
 * Callees:
 *     ??_ECDrivesBackgroundMenuCB@@EEAAPEAXI@Z
 */

__int64 __fastcall CDrivesBackgroundMenuCB::Release(CDrivesBackgroundMenuCB *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 6);
  if ( !v1 && this )
  {
    CDrivesBackgroundMenuCB::`vector deleting destructor'(this, 1);
  }
  return v1;
}
