/*
 * XREFs of ??1bad_array_new_length@std@@UEAA@XZ
 * Callers:
 *     <none>
 * Callees:
 *     _o___std_exception_destroy_0
 */

void __fastcall std::bad_array_new_length::~bad_array_new_length(std::bad_array_new_length *this)
{
  *(_QWORD *)this = &std::exception::`vftable';
  o___std_exception_destroy_0((__int64)this + 8);
}
