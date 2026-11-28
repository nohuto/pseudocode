/*
 * XREFs of ?UnsubscribeFromFeaturesOnDemandChanges_WaitForCompletion@@YAXAEAUFeaturesOnDemandWNFSubscription@@@Z @ 0x1801401D4
 * Callers:
 *     ?UnsubscribeFromFeaturesOnDemandChanges_WaitForCompletion@CLanguageFeaturesOnDemandSingleton@@AEAAXXZ @ 0x18011E060 (-UnsubscribeFromFeaturesOnDemandChanges_WaitForCompletion@CLanguageFeaturesOnDemandSingleton@@AE.c)
 *     ?SubscribeToFeaturesOnDemandChanges@@YAJW4SerializationOption@@P6AJU_WNF_STATE_NAME@@KPEAU_WNF_TYPE_ID@@PEAXPEBXK@Z3PEAUFeaturesOnDemandWNFSubscription@@@Z @ 0x1801400B0 (-SubscribeToFeaturesOnDemandChanges@@YAJW4SerializationOption@@P6AJU_WNF_STATE_NAME@@KPEAU_WNF_T.c)
 * Callees:
 *     ?UnsubscribeFromSingleWNFEvent_WaitForCompletion@@YAXAEAPEAU_WNF_USER_SUBSCRIPTION@@@Z @ 0x1801401FC (-UnsubscribeFromSingleWNFEvent_WaitForCompletion@@YAXAEAPEAU_WNF_USER_SUBSCRIPTION@@@Z.c)
 */

void __fastcall UnsubscribeFromFeaturesOnDemandChanges_WaitForCompletion(struct _WNF_USER_SUBSCRIPTION **a1)
{
  UnsubscribeFromSingleWNFEvent_WaitForCompletion(a1 + 1);
  UnsubscribeFromSingleWNFEvent_WaitForCompletion(a1);
}
