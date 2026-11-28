/*
 * XREFs of ?SubscribeUnderLock@SubscriptionList@details_abi@wil@@QEAAXPEAPEAUFEATURE_STATE_CHANGE_SUBSCRIPTION__@@P6AXPEAX@Z1@Z @ 0x14005AF90
 * Callers:
 *     ?WilApiImpl_SubscribeFeatureStateChangeNotification@details@wil@@YAXPEAPEAUFEATURE_STATE_CHANGE_SUBSCRIPTION__@@P6AXPEAX@Z1@Z @ 0x140042BF0 (-WilApiImpl_SubscribeFeatureStateChangeNotification@details@wil@@YAXPEAPEAUFEATURE_STATE_CHANGE_.c)
 *     ?SubscribeToUsageFlush@FeatureStateManager@details@wil@@QEAAXPEAPEAUFEATURE_STATE_CHANGE_SUBSCRIPTION__@@P6AXPEAX@Z@Z @ 0x140042C88 (-SubscribeToUsageFlush@FeatureStateManager@details@wil@@QEAAXPEAPEAUFEATURE_STATE_CHANGE_SUBSCRI.c)
 *     ?EnsureSubscribedToProcessWideUsageFlushUnderLock@FeatureStateManager@details@wil@@AEAAXXZ @ 0x140059C2C (-EnsureSubscribedToProcessWideUsageFlushUnderLock@FeatureStateManager@details@wil@@AEAAXXZ.c)
 * Callees:
 *     ?push_back@heap_buffer@details_abi@wil@@QEAA_NPEBX_K@Z @ 0x140030EE0 (-push_back@heap_buffer@details_abi@wil@@QEAA_NPEBX_K@Z.c)
 */

void __fastcall wil::details_abi::SubscriptionList::SubscribeUnderLock(
        wil::details_abi::SubscriptionList *this,
        struct FEATURE_STATE_CHANGE_SUBSCRIPTION__ **a2,
        void (*a3)(void *),
        void *a4)
{
  wil::details_abi::heap_buffer *v4; // rdi
  __int64 v5; // r10
  struct FEATURE_STATE_CHANGE_SUBSCRIPTION__ *v7; // rax
  unsigned __int64 v9; // rdx
  struct FEATURE_STATE_CHANGE_SUBSCRIPTION__ *v10; // rcx
  __int64 v11; // rax
  _QWORD v12[3]; // [rsp+20h] [rbp-18h] BYREF

  *a2 = 0LL;
  v4 = (wil::details_abi::SubscriptionList *)((char *)this + 40);
  v5 = *((_QWORD *)this + 5);
  v7 = 0LL;
  v9 = (unsigned __int64)(*((_QWORD *)this + 6) - v5) >> 4;
  while ( (unsigned __int64)v7 < v9 )
  {
    v10 = (struct FEATURE_STATE_CHANGE_SUBSCRIPTION__ *)((char *)v7 + 1);
    v11 = 2LL * (_QWORD)v7;
    if ( !*(_QWORD *)(v5 + 8 * v11) )
    {
      *(_QWORD *)(v5 + 8 * v11) = a3;
      *(_QWORD *)(v5 + 8 * v11 + 8) = a4;
      *a2 = v10;
      return;
    }
    v7 = v10;
  }
  v12[0] = a3;
  v12[1] = a4;
  if ( wil::details_abi::heap_buffer::push_back(v4, v12, 0x10uLL) )
    *a2 = (struct FEATURE_STATE_CHANGE_SUBSCRIPTION__ *)((*((_QWORD *)this + 6) - *(_QWORD *)v4) >> 4);
}
