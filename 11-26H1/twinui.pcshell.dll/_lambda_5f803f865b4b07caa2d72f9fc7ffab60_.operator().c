/*
 * XREFs of _lambda_5f803f865b4b07caa2d72f9fc7ffab60_::operator()
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_5f803f865b4b07caa2d72f9fc7ffab60___::Run
 * Callees:
 *     ?InternalRelease@?$ComPtr@VApplicationViewManagerVisibilityDebouncer@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _lambda_03cd8f9c11c3b75e9e31d9155b53654a_::_lambda_03cd8f9c11c3b75e9e31d9155b53654a_
 *     NotificationDispatcher::RunAsync__lambda_03cd8f9c11c3b75e9e31d9155b53654a___
 */

// Hidden C++ exception states: #wind=1
void __fastcall lambda_5f803f865b4b07caa2d72f9fc7ffab60_::operator()(__int64 *a1)
{
  RTL_SRWLOCK *v2; // rbx
  __int64 v3; // rcx
  volatile signed __int32 **v4; // rax
  __int64 v5; // r11
  volatile signed __int32 *v6[3]; // [rsp+20h] [rbp-18h] BYREF

  v2 = (RTL_SRWLOCK *)(*a1 + 112);
  AcquireSRWLockExclusive(v2);
  v3 = *(_QWORD *)(*a1 + 176);
  if ( v3 )
  {
    *(_QWORD *)(*a1 + 176) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  }
  v4 = (volatile signed __int32 **)lambda_03cd8f9c11c3b75e9e31d9155b53654a_::_lambda_03cd8f9c11c3b75e9e31d9155b53654a_(
                                     (__int64 *)v6,
                                     a1 + 1);
  NotificationDispatcher::RunAsync__lambda_03cd8f9c11c3b75e9e31d9155b53654a___(v5, v4);
  Microsoft::WRL::ComPtr<ApplicationViewManagerVisibilityDebouncer>::InternalRelease(v6);
  if ( v2 )
  {
    ReleaseSRWLockExclusive(v2);
  }
}
