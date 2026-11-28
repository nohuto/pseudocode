/*
 * XREFs of ??1bad_cast@std@@UEAA@XZ @ 0x180111874
 * Callers:
 *     ??1ResultException@wil@@UEAA@XZ @ 0x1801117DC (--1ResultException@wil@@UEAA@XZ.c)
 *     ??1bad_weak_ptr@std@@UEAA@XZ @ 0x180115AD4 (--1bad_weak_ptr@std@@UEAA@XZ.c)
 *     ??_Ebad_alloc@std@@UEAAPEAXI@Z @ 0x180115DC0 (--_Ebad_alloc@std@@UEAAPEAXI@Z.c)
 *     ??_Gsystem_error@std@@UEAAPEAXI@Z @ 0x18021BA10 (--_Gsystem_error@std@@UEAAPEAXI@Z.c)
 *     ??1Exception@bond@@UEAA@XZ @ 0x18023FBF4 (--1Exception@bond@@UEAA@XZ.c)
 *     _bond::Exception::Exception_::_1_::dtor$0 @ 0x1803C4B3B (_bond--Exception--Exception_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall std::bad_cast::~bad_cast(std::bad_cast *this)
{
  *(_QWORD *)this = &std::exception::`vftable';
  o___std_exception_destroy_0();
}
