/*
 * XREFs of ?StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x18009315C
 * Callers:
 *     ??0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_N@Z @ 0x180086E90 (--0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_.c)
 *     ?EnsureWatchingCurrentThread@?$ActivityBase@$0A@$0A@$04@wil@@IEAAXXZ @ 0x18008BA64 (-EnsureWatchingCurrentThread@-$ActivityBase@$0A@$0A@$04@wil@@IEAAXXZ.c)
 *     ?StartActivity@ConnectMSAccountInvoke@UserPageTelemetry@@QEAAXXZ @ 0x1801C83B8 (-StartActivity@ConnectMSAccountInvoke@UserPageTelemetry@@QEAAXXZ.c)
 * Callees:
 *     ?GetLocal@?$ThreadStorage@PEAVThreadFailureCallbackHolder@details@wil@@$0BE@@details@wil@@QEAAPEAPEAVThreadFailureCallbackHolder@23@_N@Z @ 0x18002030C (-GetLocal@-$ThreadStorage@PEAVThreadFailureCallbackHolder@details@wil@@$0BE@@details@wil@@QEAAPE.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18008BA84 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

void __fastcall wil::details::ThreadFailureCallbackHolder::StartWatching(
        wil::details::ThreadFailureCallbackHolder *this,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  _QWORD *Local; // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( *((_DWORD *)this + 6) )
  {
    wil::details::in1diag3::_FailFast_Unexpected(retaddr, 1881LL, (__int64)"internal\\sdk\\inc\\wil/Result.h", a4);
    __debugbreak();
  }
  Local = wil::details::ThreadStorage<wil::details::ThreadFailureCallbackHolder *,20>::GetLocal((__int64)this, 1);
  *(_QWORD *)this = Local;
  if ( Local )
  {
    *((_QWORD *)this + 2) = *Local;
    *Local = this;
    *((_DWORD *)this + 6) = GetCurrentThreadId();
  }
}
