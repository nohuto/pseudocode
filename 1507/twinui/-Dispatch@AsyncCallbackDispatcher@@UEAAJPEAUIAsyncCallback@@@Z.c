/*
 * XREFs of ?Dispatch@AsyncCallbackDispatcher@@UEAAJPEAUIAsyncCallback@@@Z @ 0x1800376C0
 * Callers:
 *     <none>
 * Callees:
 *     ?Invoke@?$CAsyncCallbackWithLambda@V_lambda_2af5073f435c36fe887e0e449135a87b_@@@@UEAAJJ@Z @ 0x1800078F0 (-Invoke@-$CAsyncCallbackWithLambda@V_lambda_2af5073f435c36fe887e0e449135a87b_@@@@UEAAJJ@Z.c)
 *     ?Invoke@?$CAsyncCallbackWithLambda@V_lambda_35c41bdd22111ac05958217d15e18820_@@@@UEAAJJ@Z @ 0x180007A20 (-Invoke@-$CAsyncCallbackWithLambda@V_lambda_35c41bdd22111ac05958217d15e18820_@@@@UEAAJJ@Z.c)
 *     ?RegisterHotkeysCurrentThread@BroadcastDVRComponent@@AEAAJ_N@Z @ 0x18003CC90 (-RegisterHotkeysCurrentThread@BroadcastDVRComponent@@AEAAJ_N@Z.c)
 *     _lambda_42fe89d0c36c48fbcb0c6aa2c0fc379d_::operator() @ 0x18005A4B8 (_lambda_42fe89d0c36c48fbcb0c6aa2c0fc379d_--operator().c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall AsyncCallbackDispatcher::Dispatch(AsyncCallbackDispatcher *this, BroadcastDVRComponent **a2)
{
  __int64 (__fastcall *v2)(__int64); // rdi

  v2 = (__int64 (__fastcall *)(__int64))*((_QWORD *)*a2 + 3);
  if ( v2 == CAsyncCallbackWithLambda<_lambda_54c14e625ddc455cefe10bd86545ea77_>::Invoke )
    return lambda_42fe89d0c36c48fbcb0c6aa2c0fc379d_::operator()(a2 + 5);
  if ( (char *)v2 == (char *)CAsyncCallbackWithLambda<_lambda_3dc77c49d02b39724d10a3f91fc9897b_>::Invoke )
    return BroadcastDVRComponent::RegisterHotkeysCurrentThread(a2[5], *((_BYTE *)a2 + 48));
  if ( v2 == CAsyncCallbackWithLambda<_lambda_2af5073f435c36fe887e0e449135a87b_>::Invoke )
    return CAsyncCallbackWithLambda<_lambda_2af5073f435c36fe887e0e449135a87b_>::Invoke((__int64)a2);
  if ( v2 == CAsyncCallbackWithLambda<_lambda_35c41bdd22111ac05958217d15e18820_>::Invoke )
    return CAsyncCallbackWithLambda<_lambda_35c41bdd22111ac05958217d15e18820_>::Invoke((__int64)a2);
  return ((__int64 (__fastcall *)(BroadcastDVRComponent **, _QWORD))v2)(a2, 0LL);
}
