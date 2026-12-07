/*
 * XREFs of ?WilApiImpl_UnsubscribeFeatureStateChangeNotification@details@wil@@YAXPEAUFEATURE_STATE_CHANGE_SUBSCRIPTION__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?Unsubscribe@SubscriptionList@details_abi@wil@@QEAAXAEAVsrwlock@3@PEAUFEATURE_STATE_CHANGE_SUBSCRIPTION__@@@Z
 */

void __fastcall wil::details::WilApiImpl_UnsubscribeFeatureStateChangeNotification(
        unsigned __int64 this,
        struct FEATURE_STATE_CHANGE_SUBSCRIPTION__ *a2)
{
  unsigned __int64 v3; // rbx

  if ( (this & 0x80000000) != 0 )
  {
    if ( wil::details::g_featureStateManager )
    {
      wil::details_abi::SubscriptionList::Unsubscribe(
        &stru_180721DD0,
        &SRWLock,
        (struct FEATURE_STATE_CHANGE_SUBSCRIPTION__ *)(this & 0xFFFFFFFF7FFFFFFFuLL));
    }
  }
  else if ( wil::details::g_featureStateManager && this )
  {
    EnterCriticalSection(&stru_180721D80);
    AcquireSRWLockExclusive(&SRWLock);
    v3 = this - 1;
    if ( v3 < (*(&xmmword_180721DA8 + 1) - xmmword_180721DA8) >> 4 )
    {
      *(_OWORD *)(xmmword_180721DA8 + 16 * v3) = 0LL;
    }
    ReleaseSRWLockExclusive(&SRWLock);
    LeaveCriticalSection(&stru_180721D80);
  }
}
