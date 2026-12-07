/*
 * XREFs of ??1ResultException@wil@@UEAA@XZ
 * Callers:
 *     ??_GResultException@wil@@UEAAPEAXI@Z
 * Callees:
 *     ??1bad_cast@std@@UEAA@XZ
 *     ?reset@shared_buffer@details@wil@@QEAAXXZ
 */

void __fastcall wil::ResultException::~ResultException(volatile signed __int32 **this)
{
  wil::details::shared_buffer::reset(this + 24);
  wil::details::shared_buffer::reset(this + 22);
  std::bad_cast::~bad_cast((std::bad_cast *)this);
}
