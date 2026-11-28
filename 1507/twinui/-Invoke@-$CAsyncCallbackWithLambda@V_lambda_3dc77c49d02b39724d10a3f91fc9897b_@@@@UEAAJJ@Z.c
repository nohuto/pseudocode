/*
 * XREFs of ?Invoke@?$CAsyncCallbackWithLambda@V_lambda_3dc77c49d02b39724d10a3f91fc9897b_@@@@UEAAJJ@Z @ 0x18005C8F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CAsyncCallbackWithLambda<_lambda_3dc77c49d02b39724d10a3f91fc9897b_>::Invoke(__int64 a1)
{
  return BroadcastDVRComponent::RegisterHotkeysCurrentThread(*(BroadcastDVRComponent **)(a1 + 40), *(_BYTE *)(a1 + 48));
}
