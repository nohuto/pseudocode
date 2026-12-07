/*
 * XREFs of ??1bad_cast@std@@UEAA@XZ
 * Callers:
 *     ??1bad_weak_ptr@std@@UEAA@XZ
 *     ??1Exception@bond@@UEAA@XZ
 *     ??1ResultException@wil@@UEAA@XZ
 *     ??_Ebad_alloc@std@@UEAAPEAXI@Z
 *     ??_Gsystem_error@std@@UEAAPEAXI@Z
 *     _bond::Exception::Exception_::_1_::dtor$0
 * Callees:
 *     _o___std_exception_destroy_0
 */

void __fastcall std::bad_cast::~bad_cast(std::bad_cast *this)
{
  *(_QWORD *)this = &std::exception::`vftable';
  o___std_exception_destroy_0((__int64)this + 8);
}
