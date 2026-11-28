/*
 * XREFs of ??0ResultException@wil@@QEAA@AEBV01@@Z @ 0x1801BF848
 * Callers:
 *     <none>
 * Callees:
 *     ??0StoredFailureInfo@wil@@QEAA@AEBV01@@Z @ 0x180070BDC (--0StoredFailureInfo@wil@@QEAA@AEBV01@@Z.c)
 */

__int64 __fastcall wil::ResultException::ResultException(
        wil::ResultException *this,
        const struct wil::ResultException *a2)
{
  __int64 v2; // rcx

  wil::StoredFailureInfo::StoredFailureInfo(this, a2);
  return v2;
}
