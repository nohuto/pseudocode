/*
 * XREFs of ?ThrowResultExceptionInternal@details@wil@@YAXAEBUFailureInfo@2@@Z @ 0x1801138E0
 * Callers:
 *     <none>
 * Callees:
 *     _CxxThrowException_0 @ 0x180107068 (_CxxThrowException_0.c)
 *     ??0StoredFailureInfo@wil@@QEAA@AEBUFailureInfo@1@@Z @ 0x180111524 (--0StoredFailureInfo@wil@@QEAA@AEBUFailureInfo@1@@Z.c)
 *     ??0exception@std@@QEAA@XZ @ 0x180111594 (--0exception@std@@QEAA@XZ.c)
 */

void __fastcall __noreturn wil::details::ThrowResultExceptionInternal(
        wil::details *this,
        const struct wil::FailureInfo *a2)
{
  const struct wil::FailureInfo *v2; // rdx
  _QWORD pExceptionObject[3]; // [rsp+20h] [rbp-D8h] BYREF
  _BYTE v4[168]; // [rsp+38h] [rbp-C0h] BYREF
  __int128 v5; // [rsp+E0h] [rbp-18h]

  std::exception::exception((std::exception *)pExceptionObject);
  pExceptionObject[0] = &wil::ResultException::`vftable';
  wil::StoredFailureInfo::StoredFailureInfo((wil::StoredFailureInfo *)v4, v2);
  v5 = 0LL;
  throw (wil::ResultException *)pExceptionObject;
}
