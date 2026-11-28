/*
 * XREFs of ??0ResultException@wil@@QEAA@AEBV01@@Z @ 0x1400A33A0
 * Callers:
 *     <none>
 * Callees:
 *     ?assign@shared_buffer@details@wil@@AEAAXPEAJ_K@Z @ 0x14007D974 (-assign@shared_buffer@details@wil@@AEAAXPEAJ_K@Z.c)
 *     ??0StoredFailureInfo@wil@@QEAA@AEBV01@@Z @ 0x1400A3410 (--0StoredFailureInfo@wil@@QEAA@AEBV01@@Z.c)
 *     ??0exception@std@@QEAA@AEBV01@@Z @ 0x1400A34B0 (--0exception@std@@QEAA@AEBV01@@Z.c)
 */

volatile signed __int32 **__fastcall wil::ResultException::ResultException(
        volatile signed __int32 **this,
        const struct wil::ResultException *a2)
{
  std::exception::exception((std::exception *)this, a2);
  *this = (volatile signed __int32 *)&wil::ResultException::`vftable';
  wil::StoredFailureInfo::StoredFailureInfo(
    (wil::StoredFailureInfo *)(this + 3),
    (const struct wil::ResultException *)((char *)a2 + 24));
  this[25] = 0LL;
  this[24] = 0LL;
  wil::details::shared_buffer::assign(this + 24, *((int **)a2 + 24), *((volatile signed __int32 **)a2 + 25));
  return this;
}
