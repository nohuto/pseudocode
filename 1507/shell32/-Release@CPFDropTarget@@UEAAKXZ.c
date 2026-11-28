/*
 * XREFs of ?Release@CPFDropTarget@@UEAAKXZ @ 0x18036D620
 * Callers:
 *     CPFDropTarget_CreateInstance @ 0x18036F044 (CPFDropTarget_CreateInstance.c)
 * Callees:
 *     ??_ECPFDropTarget@@EEAAPEAXI@Z @ 0x18036C580 (--_ECPFDropTarget@@EEAAPEAXI@Z.c)
 */

__int64 __fastcall CPFDropTarget::Release(CPFDropTarget *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v1 && this )
    CPFDropTarget::`vector deleting destructor'(this, 1);
  return v1;
}
