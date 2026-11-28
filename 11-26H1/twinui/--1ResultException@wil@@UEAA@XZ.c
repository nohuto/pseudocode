/*
 * XREFs of ??1ResultException@wil@@UEAA@XZ @ 0x1801117DC
 * Callers:
 *     ??_GResultException@wil@@UEAAPEAXI@Z @ 0x180111AF0 (--_GResultException@wil@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?reset@shared_buffer@details@wil@@QEAAXXZ @ 0x180026094 (-reset@shared_buffer@details@wil@@QEAAXXZ.c)
 */

void __fastcall wil::ResultException::~ResultException(volatile signed __int32 **this)
{
  wil::details::shared_buffer::reset(this + 24);
  wil::details::shared_buffer::reset(this + 22);
  std::bad_cast::~bad_cast((std::bad_cast *)this);
}
