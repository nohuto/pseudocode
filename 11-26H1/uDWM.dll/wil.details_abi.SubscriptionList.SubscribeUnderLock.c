/*
 * XREFs of ?SubscribeUnderLock@SubscriptionList@details_abi@wil@@QEAAXPEAPEAUFEATURE_STATE_CHANGE_SUBSCRIPTION__@@P6AXPEAX@Z1@Z
 * Callers:
 *     ?EnsureSubscribedToProcessWideUsageFlushUnderLock@FeatureStateManager@details@wil@@AEAAXXZ
 *     ?SubscribeToEnabledStateChanges@FeatureStateManager@details@wil@@QEAAXPEAPEAUFEATURE_STATE_CHANGE_SUBSCRIPTION__@@P6AXPEAX@Z1@Z
 *     ?SubscribeToUsageFlush@FeatureStateManager@details@wil@@QEAAXPEAPEAUFEATURE_STATE_CHANGE_SUBSCRIPTION__@@P6AXPEAX@Z@Z
 * Callees:
 *     ?push_back@heap_buffer@details_abi@wil@@QEAA_NPEBX_K@Z
 */

void __fastcall wil::details_abi::SubscriptionList::SubscribeUnderLock(
        wil::details_abi::SubscriptionList *this,
        struct FEATURE_STATE_CHANGE_SUBSCRIPTION__ **a2,
        void (*a3)(void *),
        void *a4)
{
  wil::details_abi::heap_buffer *v4; // rbx
  _QWORD *v5; // rcx
  unsigned __int64 v6; // rax
  _QWORD *v9; // r8
  struct FEATURE_STATE_CHANGE_SUBSCRIPTION__ *v10; // rdx
  __int64 v11; // rax
  _QWORD Source[3]; // [rsp+20h] [rbp-18h] BYREF

  v4 = (wil::details_abi::SubscriptionList *)((char *)this + 40);
  *a2 = 0LL;
  v5 = (_QWORD *)*((_QWORD *)this + 5);
  v6 = 0LL;
  v9 = v5;
  while ( v6 < (*((_QWORD *)v4 + 1) - (_QWORD)v5) >> 4 )
  {
    v10 = (struct FEATURE_STATE_CHANGE_SUBSCRIPTION__ *)(v6 + 1);
    if ( !*v9 )
    {
      v11 = 2 * v6;
      v5[v11] = a3;
      v5[v11 + 1] = a4;
      *a2 = v10;
      return;
    }
    ++v6;
    v9 += 2;
  }
  Source[0] = a3;
  Source[1] = a4;
  if ( wil::details_abi::heap_buffer::push_back(v4, Source, 0x10uLL) )
  {
    *a2 = (struct FEATURE_STATE_CHANGE_SUBSCRIPTION__ *)((*((_QWORD *)v4 + 1) - *(_QWORD *)v4) >> 4);
  }
}
