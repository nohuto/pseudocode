/*
 * XREFs of ??1ResultException@wil@@UEAA@XZ
 * Callers:
 *     ??_GResultException@wil@@UEAAPEAXI@Z
 * Callees:
 *     ?reset@shared_buffer@details@wil@@QEAAXXZ
 *     _o___std_exception_destroy_0
 */

void __fastcall wil::ResultException::~ResultException(volatile signed __int32 **this)
{
  wil::details::shared_buffer::reset(this + 24);
  wil::details::shared_buffer::reset(this + 22);
  *this = (volatile signed __int32 *)&std::bad_alloc::`vftable';
  o___std_exception_destroy_0((__int64)(this + 1));
}
