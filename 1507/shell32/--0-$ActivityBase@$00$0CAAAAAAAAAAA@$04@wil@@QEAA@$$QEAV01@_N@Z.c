/*
 * XREFs of ??0?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAA@$$QEAV01@_N@Z @ 0x180154650
 * Callers:
 *     ??4AddRemoveAppBar@AppBarTelemetry@@QEAAAEAV01@$$QEAV01@@Z @ 0x1801544F0 (--4AddRemoveAppBar@AppBarTelemetry@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     sub_1805AE668 @ 0x1805AE668 (sub_1805AE668.c)
 * Callees:
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x180043044 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ??0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_N@Z @ 0x180043098 (--0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_.c)
 *     ??0ActivityData@?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAA@$$QEAV012@@Z @ 0x1801547B0 (--0ActivityData@-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAA@$$QEAV012@@Z.c)
 */

struct wil::details::IFailureCallback *__fastcall wil::ActivityBase<1,35184372088832,5>::ActivityBase<1,35184372088832,5>(
        struct wil::details::IFailureCallback *a1,
        __int64 a2,
        char a3,
        const char *a4)
{
  char *v6; // rdi
  __int64 v8; // rdi

  *(_QWORD *)a1 = &wil::ActivityBase<1,35184372088832,5>::`vftable';
  LOBYTE(a4) = a3;
  wil::details::ThreadFailureCallbackHolder::ThreadFailureCallbackHolder(
    (struct wil::details::IFailureCallback *)((char *)a1 + 8),
    a1,
    0LL,
    a4);
  v6 = (char *)a1 + 56;
  wil::ActivityBase<1,35184372088832,5>::ActivityData::ActivityData((char *)a1 + 56, a2 + 56);
  *((_QWORD *)a1 + 39) = *(_QWORD *)(a2 + 312);
  *(_QWORD *)(a2 + 312) = 0LL;
  if ( *((_QWORD *)a1 + 39) )
  {
    v8 = *((_QWORD *)a1 + 39);
    if ( v8 )
      v6 = (char *)(v8 + 8);
    else
      v6 = 0LL;
  }
  *((_QWORD *)a1 + 6) = v6;
  *((_QWORD *)a1 + 5) = v6 + 48;
  *(_QWORD *)(a2 + 48) = a2 + 56;
  if ( *(_DWORD *)(a2 + 32) )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)(a2 + 8));
  return a1;
}
