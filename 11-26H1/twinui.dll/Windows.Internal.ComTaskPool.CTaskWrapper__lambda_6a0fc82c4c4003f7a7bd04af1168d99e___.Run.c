/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_6a0fc82c4c4003f7a7bd04af1168d99e___::Run
 * Callers:
 *     <none>
 * Callees:
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ
 *     _lambda_2974b12f3e1f75c484c19f610d89a6a7_::operator()
 */

// Hidden C++ exception states: #wind=1
void __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_6a0fc82c4c4003f7a7bd04af1168d99e___::Run(
        __int64 a1)
{
  RTL_SRWLOCK *v2; // [rsp+30h] [rbp+8h] BYREF

  wil::AcquireSRWLockExclusive(&v2, (RTL_SRWLOCK *)(*(_QWORD *)(a1 + 16) + 88LL));
  lambda_2974b12f3e1f75c484c19f610d89a6a7_::operator()((_BYTE *)(a1 + 24));
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v2);
}
