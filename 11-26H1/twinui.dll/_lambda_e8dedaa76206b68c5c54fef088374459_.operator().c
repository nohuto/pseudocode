/*
 * XREFs of _lambda_e8dedaa76206b68c5c54fef088374459_::operator()
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_e8dedaa76206b68c5c54fef088374459___::Run
 * Callees:
 *     ?_TryTriggerPrivacyUINotificationWithLock@PrivacyFlyoutHelper@@AEAAJXZ
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ
 *     ?IsApp@_ApplicationCameraState@PrivacyFlyoutHelper@@QEBA_NPEBG@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
void __fastcall lambda_e8dedaa76206b68c5c54fef088374459_::operator()(__int64 a1)
{
  unsigned __int64 i; // rdi
  __int64 v3; // rax
  PrivacyFlyoutHelper::_ApplicationCameraState *v4; // rsi
  int v5; // [rsp+30h] [rbp+8h] BYREF
  RTL_SRWLOCK *v6; // [rsp+38h] [rbp+10h] BYREF

  wil::AcquireSRWLockExclusive(&v6, (RTL_SRWLOCK *)(*(_QWORD *)(a1 + 8) + 88LL));
  for ( i = 0LL; ; ++i )
  {
    v3 = *(_QWORD *)(a1 + 8);
    if ( i >= *(_QWORD *)(v3 + 120) )
    {
      break;
    }
    v4 = *(PrivacyFlyoutHelper::_ApplicationCameraState **)(*(_QWORD *)(v3 + 112) + 8 * i);
    if ( PrivacyFlyoutHelper::_ApplicationCameraState::IsApp(v4, *(const unsigned __int16 **)a1) )
    {
      v5 = 0;
      (*(void (__fastcall **)(_QWORD, int *))(**(_QWORD **)(a1 + 24) + 168LL))(*(_QWORD *)(a1 + 24), &v5);
      if ( *((_DWORD *)v4 + 14) && !v5 )
      {
        *(_BYTE *)(*(_QWORD *)(a1 + 8) + 96LL) = 1;
        PrivacyFlyoutHelper::_TryTriggerPrivacyUINotificationWithLock(*(PrivacyFlyoutHelper **)(a1 + 8));
      }
      break;
    }
  }
  CoTaskMemFree(*(LPVOID *)a1);
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v6);
}
