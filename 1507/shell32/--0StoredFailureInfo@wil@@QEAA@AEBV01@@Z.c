/*
 * XREFs of ??0StoredFailureInfo@wil@@QEAA@AEBV01@@Z @ 0x18015497C
 * Callers:
 *     ??0ActivityData@?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAA@$$QEAV012@@Z @ 0x1801547B0 (--0ActivityData@-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAA@$$QEAV012@@Z.c)
 *     ??0ResultException@wil@@QEAA@AEBV01@@Z @ 0x1801EF88C (--0ResultException@wil@@QEAA@AEBV01@@Z.c)
 * Callees:
 *     ?assign@shared_buffer@details@wil@@AEAAXPEAJ_K@Z @ 0x1800AEAF8 (-assign@shared_buffer@details@wil@@AEAAXPEAJ_K@Z.c)
 */

wil::StoredFailureInfo *__fastcall wil::StoredFailureInfo::StoredFailureInfo(
        wil::StoredFailureInfo *this,
        const struct wil::StoredFailureInfo *a2)
{
  wil::details::shared_buffer *v3; // rcx

  *(_OWORD *)this = *(_OWORD *)a2;
  *((_OWORD *)this + 1) = *((_OWORD *)a2 + 1);
  *((_OWORD *)this + 2) = *((_OWORD *)a2 + 2);
  *((_OWORD *)this + 3) = *((_OWORD *)a2 + 3);
  *((_OWORD *)this + 4) = *((_OWORD *)a2 + 4);
  *((_OWORD *)this + 5) = *((_OWORD *)a2 + 5);
  *((_OWORD *)this + 6) = *((_OWORD *)a2 + 6);
  *((_OWORD *)this + 7) = *((_OWORD *)a2 + 7);
  *((_OWORD *)this + 8) = *((_OWORD *)a2 + 8);
  v3 = (wil::StoredFailureInfo *)((char *)this + 144);
  *(_QWORD *)v3 = 0LL;
  *((_QWORD *)v3 + 1) = 0LL;
  wil::details::shared_buffer::assign(v3, *((int **)a2 + 18), *((_QWORD *)a2 + 19));
  return this;
}
