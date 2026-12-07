/*
 * XREFs of _lambda_2472a1123398615d77aa3ce1504174b5_::_lambda_invoker_cdecl_
 * Callers:
 *     <none>
 * Callees:
 *     ?_ShowCameraStateWithLock@PrivacyFlyoutHelper@@AEAAJXZ
 *     ?_StartTimer@PrivacyFlyoutHelper@@AEAAXXZ
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ
 */

// Hidden C++ exception states: #wind=1
void __fastcall lambda_2472a1123398615d77aa3ce1504174b5_::_lambda_invoker_cdecl_(
        PTP_CALLBACK_INSTANCE Instance,
        PVOID Context,
        PTP_TIMER Timer)
{
  char v4; // al
  RTL_SRWLOCK *v5; // [rsp+38h] [rbp+10h] BYREF

  wil::AcquireSRWLockExclusive(&v5, (RTL_SRWLOCK *)Context + 11);
  *((_BYTE *)Context + 98) = 0;
  if ( !*((_BYTE *)Context + 99) || (v4 = *((_BYTE *)Context + 97), *((_BYTE *)Context + 96) == v4) )
  {
    SetThreadpoolTimer(*((PTP_TIMER *)Context + 10), 0LL, 0, 0);
  }
  else
  {
    *((_BYTE *)Context + 96) = v4;
    PrivacyFlyoutHelper::_ShowCameraStateWithLock((PrivacyFlyoutHelper *)Context);
    if ( *((_BYTE *)Context + 96) )
    {
      PrivacyFlyoutHelper::_StartTimer((PrivacyFlyoutHelper *)Context);
    }
  }
  *((_BYTE *)Context + 99) = 0;
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v5);
}
