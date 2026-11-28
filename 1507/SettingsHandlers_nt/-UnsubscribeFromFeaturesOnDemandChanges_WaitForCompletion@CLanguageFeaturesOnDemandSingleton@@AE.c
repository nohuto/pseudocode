/*
 * XREFs of ?UnsubscribeFromFeaturesOnDemandChanges_WaitForCompletion@CLanguageFeaturesOnDemandSingleton@@AEAAXXZ @ 0x18011E060
 * Callers:
 *     ?OnSingletonDeinit@CLanguageFeaturesOnDemandSingleton@@MEAAXXZ @ 0x18011D920 (-OnSingletonDeinit@CLanguageFeaturesOnDemandSingleton@@MEAAXXZ.c)
 * Callees:
 *     ?UnsubscribeFromFeaturesOnDemandChanges_WaitForCompletion@@YAXAEAUFeaturesOnDemandWNFSubscription@@@Z @ 0x1801401D4 (-UnsubscribeFromFeaturesOnDemandChanges_WaitForCompletion@@YAXAEAUFeaturesOnDemandWNFSubscriptio.c)
 */

void __fastcall CLanguageFeaturesOnDemandSingleton::UnsubscribeFromFeaturesOnDemandChanges_WaitForCompletion(
        CLanguageFeaturesOnDemandSingleton *this)
{
  struct _WNF_USER_SUBSCRIPTION **v1; // rcx

  v1 = (struct _WNF_USER_SUBSCRIPTION **)((char *)this + 224);
  if ( *v1 || v1[1] )
    UnsubscribeFromFeaturesOnDemandChanges_WaitForCompletion(v1);
}
