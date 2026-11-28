/*
 * XREFs of ??0ResultException@wil@@QEAA@AEBV01@@Z @ 0x1802BC418
 * Callers:
 *     <none>
 * Callees:
 *     ??0StoredFailureInfo@wil@@QEAA@AEBV01@@Z @ 0x1802BC488 (--0StoredFailureInfo@wil@@QEAA@AEBV01@@Z.c)
 *     ??0exception@std@@QEAA@AEBV01@@Z @ 0x1802BC550 (--0exception@std@@QEAA@AEBV01@@Z.c)
 *     ?assign@shared_buffer@details@wil@@AEAAXPEAJ_K@Z @ 0x1802BD834 (-assign@shared_buffer@details@wil@@AEAAXPEAJ_K@Z.c)
 */

wil::ResultException *__fastcall wil::ResultException::ResultException(
        wil::ResultException *this,
        const struct wil::ResultException *a2)
{
  std::exception::exception(this, a2);
  *(_QWORD *)this = &wil::ResultException::`vftable';
  wil::StoredFailureInfo::StoredFailureInfo(
    (wil::ResultException *)((char *)this + 24),
    (const struct wil::ResultException *)((char *)a2 + 24));
  *((_QWORD *)this + 25) = 0LL;
  *((_QWORD *)this + 24) = 0LL;
  wil::details::shared_buffer::assign(
    (wil::ResultException *)((char *)this + 192),
    *((int **)a2 + 24),
    *((_QWORD *)a2 + 25));
  return this;
}
