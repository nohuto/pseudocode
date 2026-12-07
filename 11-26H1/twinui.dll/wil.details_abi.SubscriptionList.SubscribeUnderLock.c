/*
 * XREFs of ?SubscribeUnderLock@SubscriptionList@details_abi@wil@@QEAAXPEAPEAUFEATURE_STATE_CHANGE_SUBSCRIPTION__@@P6AXPEAX@Z1@Z
 * Callers:
 *     ?EnsureSubscribedToProcessWideUsageFlushUnderLock@FeatureStateManager@details@wil@@AEAAXXZ
 *     ?SubscribeToEnabledStateChanges@FeatureStateManager@details@wil@@QEAAXPEAPEAUFEATURE_STATE_CHANGE_SUBSCRIPTION__@@P6AXPEAX@Z1@Z
 *     ?SubscribeToUsageFlush@FeatureStateManager@details@wil@@QEAAXPEAPEAUFEATURE_STATE_CHANGE_SUBSCRIPTION__@@P6AXPEAX@Z@Z
 * Callees:
 *     ?reserve@heap_buffer@details_abi@wil@@QEAA_N_K@Z
 *     memcpy_s_0
 */

void __fastcall wil::details_abi::SubscriptionList::SubscribeUnderLock(
        wil::details_abi::SubscriptionList *this,
        struct FEATURE_STATE_CHANGE_SUBSCRIPTION__ **a2,
        void (*a3)(void *),
        void *a4)
{
  unsigned __int64 v4; // rax
  _QWORD *v5; // r10
  unsigned __int64 v8; // rsi
  _QWORD *v9; // rdx
  unsigned __int64 v10; // rcx
  unsigned __int64 v11; // rdx
  __int64 v12; // rax
  struct FEATURE_STATE_CHANGE_SUBSCRIPTION__ *v13; // rcx
  __int64 v14; // rax
  _QWORD Source[3]; // [rsp+20h] [rbp-18h] BYREF

  *a2 = 0LL;
  v4 = 0LL;
  v5 = (_QWORD *)*((_QWORD *)this + 5);
  v8 = *((_QWORD *)this + 6) - (_QWORD)v5;
  v9 = v5;
  while ( v4 < v8 >> 4 )
  {
    v13 = (struct FEATURE_STATE_CHANGE_SUBSCRIPTION__ *)(v4 + 1);
    if ( !*v9 )
    {
      v14 = 2 * v4;
      v5[v14] = a3;
      v5[v14 + 1] = a4;
      *a2 = v13;
      return;
    }
    ++v4;
    v9 += 2;
  }
  v10 = *((_QWORD *)this + 7) - (_QWORD)v5;
  Source[0] = a3;
  Source[1] = a4;
  if ( v8 + 16 < v10 )
  {
    goto LABEL_7;
  }
  v11 = 16LL;
  if ( 2 * v10 > 0x10 )
  {
    v11 = 2 * v10;
  }
  if ( wil::details_abi::heap_buffer::reserve((wil::details_abi::SubscriptionList *)((char *)this + 40), v11) )
  {
LABEL_7:
    memcpy_s_0(
      *((void *const *)this + 6),
      (*((_QWORD *)this + 7) - *((_QWORD *)this + 6)) & -(__int64)(*((_QWORD *)this + 6) < *((_QWORD *)this + 7)),
      Source,
      0x10uLL);
    v12 = *((_QWORD *)this + 6) + 16LL;
    *((_QWORD *)this + 6) = v12;
    *a2 = (struct FEATURE_STATE_CHANGE_SUBSCRIPTION__ *)((unsigned __int64)(v12 - *((_QWORD *)this + 5)) >> 4);
  }
}
