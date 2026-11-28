/*
 * XREFs of ?_Cancel@_CancellationTokenState@details@Concurrency@@QEAAXXZ @ 0x1801EDB30
 * Callers:
 *     ?ShowExperienceView@CPenWorkspaceExperienceManager@@AEAAJXZ @ 0x1801EC4D8 (-ShowExperienceView@CPenWorkspaceExperienceManager@@AEAAJXZ.c)
 *     ?cancel@cancellation_token_source@Concurrency@@QEBAXXZ @ 0x1801F01F8 (-cancel@cancellation_token_source@Concurrency@@QEBAXXZ.c)
 * Callees:
 *     ??1TokenRegistrationContainer@_CancellationTokenState@details@Concurrency@@QEAA@XZ @ 0x1801E5C70 (--1TokenRegistrationContainer@_CancellationTokenState@details@Concurrency@@QEAA@XZ.c)
 *     ?_Invoke@_CancellationTokenRegistration@details@Concurrency@@AEAAXXZ @ 0x1801EF6D8 (-_Invoke@_CancellationTokenRegistration@details@Concurrency@@AEAAXXZ.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1801F0590 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Concurrency::details::_CancellationTokenState::_Cancel(
        Concurrency::details::_CancellationTokenState *this)
{
  __int64 v2; // rsi
  __int128 v3; // [rsp+20h] [rbp-18h] BYREF

  if ( !_InterlockedCompareExchange((volatile signed __int32 *)this + 4, 1, 0) )
  {
    v3 = 0LL;
    std::_Mutex_base::lock((Concurrency::details::_CancellationTokenState *)((char *)this + 24));
    v2 = *((_QWORD *)this + 13);
    *(_QWORD *)&v3 = v2;
    *((_QWORD *)this + 13) = 0LL;
    *((_QWORD *)&v3 + 1) = *((_QWORD *)this + 14);
    *((_QWORD *)this + 14) = 0LL;
    _Mtx_unlock((Concurrency::details::_CancellationTokenState *)((char *)this + 24));
    while ( v2 )
    {
      Concurrency::details::_CancellationTokenRegistration::_Invoke(*(Concurrency::details::_CancellationTokenRegistration **)v2);
      v2 = *(_QWORD *)(v2 + 8);
    }
    _InterlockedExchange((volatile __int32 *)this + 4, 2);
    Concurrency::details::_CancellationTokenState::TokenRegistrationContainer::~TokenRegistrationContainer((Concurrency::details::_CancellationTokenState::TokenRegistrationContainer *)&v3);
  }
}
