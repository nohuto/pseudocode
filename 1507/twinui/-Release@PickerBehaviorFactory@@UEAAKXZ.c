/*
 * XREFs of ?Release@PickerBehaviorFactory@@UEAAKXZ @ 0x180418470
 * Callers:
 *     ?Register@PickerBehaviorFactory@@SAJXZ @ 0x180418220 (-Register@PickerBehaviorFactory@@SAJXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall PickerBehaviorFactory::Release(PickerBehaviorFactory *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v1 && this )
  {
    *(_QWORD *)this = &PickerBehaviorFactory::`vftable';
    operator delete(this);
  }
  return v1;
}
