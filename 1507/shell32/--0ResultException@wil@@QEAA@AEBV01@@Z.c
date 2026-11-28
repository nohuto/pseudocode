/*
 * XREFs of ??0ResultException@wil@@QEAA@AEBV01@@Z @ 0x1801EF88C
 * Callers:
 *     <none>
 * Callees:
 *     ??0StoredFailureInfo@wil@@QEAA@AEBV01@@Z @ 0x18015497C (--0StoredFailureInfo@wil@@QEAA@AEBV01@@Z.c)
 */

wil::ResultException *__fastcall wil::ResultException::ResultException(
        wil::ResultException *this,
        const struct wil::ResultException *a2)
{
  wil::StoredFailureInfo::StoredFailureInfo(this, a2);
  return this;
}
