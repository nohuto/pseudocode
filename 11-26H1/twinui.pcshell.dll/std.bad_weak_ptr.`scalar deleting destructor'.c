/*
 * XREFs of ??_Gbad_weak_ptr@std@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX@Z
 *     _o___std_exception_destroy_0
 */

std::bad_weak_ptr *__fastcall std::bad_weak_ptr::`scalar deleting destructor'(std::bad_weak_ptr *this, char a2)
{
  *(_QWORD *)this = &std::exception::`vftable';
  o___std_exception_destroy_0((__int64)this + 8);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
