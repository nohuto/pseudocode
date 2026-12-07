/*
 * XREFs of ?WilApiImpl_SubscribeFeatureStateChangeNotification@details@wil@@YAXPEAPEAUFEATURE_STATE_CHANGE_SUBSCRIPTION__@@P6AXPEAX@Z1@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?ensure@heap_buffer@details_abi@wil@@QEAA_N_K@Z
 *     ?EnsureSubscribedToStateChangesUnderLock@FeatureStateManager@details@wil@@AEAA_NXZ
 *     ?SubscribeToUsageFlush@FeatureStateManager@details@wil@@QEAAXPEAPEAUFEATURE_STATE_CHANGE_SUBSCRIPTION__@@P6AXPEAX@Z@Z
 *     _invalid_parameter_noinfo
 *     memset_0
 */

void __fastcall wil::details::WilApiImpl_SubscribeFeatureStateChangeNotification(
        struct FEATURE_STATE_CHANGE_SUBSCRIPTION__ **this,
        struct FEATURE_STATE_CHANGE_SUBSCRIPTION__ **a2,
        void (*a3)(void *),
        void *a4)
{
  struct FEATURE_STATE_CHANGE_SUBSCRIPTION__ *v7; // rcx
  __int64 v8; // rdx
  __int64 v9; // r9
  size_t v10; // r8
  struct FEATURE_STATE_CHANGE_SUBSCRIPTION__ *v11; // rax
  __int64 v12; // rcx
  __int64 v13; // rcx

  if ( a3 == (void (*)(void *))-1LL )
  {
    wil::details::FeatureStateManager::SubscribeToUsageFlush(
      (RTL_SRWLOCK *)&wil::details::g_featureStateManager,
      this,
      (void (*)(void *))a2);
    return;
  }
  *this = 0LL;
  if ( wil::details::g_featureStateManager )
  {
    AcquireSRWLockExclusive(&SRWLock);
    if ( !wil::details::FeatureStateManager::EnsureSubscribedToStateChangesUnderLock((wil::details::FeatureStateManager *)&wil::details::g_featureStateManager) )
    {
      goto LABEL_12;
    }
    *this = 0LL;
    v7 = 0LL;
    v8 = xmmword_180721DA8;
    while ( (unsigned __int64)v7 < (*(&xmmword_180721DA8 + 1) - xmmword_180721DA8) >> 4 )
    {
      v11 = (struct FEATURE_STATE_CHANGE_SUBSCRIPTION__ *)((char *)v7 + 1);
      v12 = 2LL * (_QWORD)v7;
      if ( !*(_QWORD *)(xmmword_180721DA8 + 8 * v12) )
      {
        *(_QWORD *)(xmmword_180721DA8 + 8 * v12) = a2;
        *(_QWORD *)(v8 + 8 * v12 + 8) = a3;
LABEL_11:
        *this = v11;
LABEL_12:
        ReleaseSRWLockExclusive(&SRWLock);
        return;
      }
      v7 = v11;
    }
    if ( !wil::details_abi::heap_buffer::ensure((wil::details_abi::heap_buffer *)&xmmword_180721DA8, 0x10uLL) )
    {
      goto LABEL_12;
    }
    v9 = *(&xmmword_180721DA8 + 1);
    v10 = (xmmword_180721DB8 - *(&xmmword_180721DA8 + 1)) & -(__int64)(*(&xmmword_180721DA8 + 1) < (unsigned __int64)xmmword_180721DB8);
    if ( *(&xmmword_180721DA8 + 1) )
    {
      if ( v10 >= 0x10 )
      {
        **(&xmmword_180721DA8 + 1) = a2;
        *(_QWORD *)(v9 + 8) = a3;
LABEL_10:
        *(&xmmword_180721DA8 + 1) += 16LL;
        v11 = (struct FEATURE_STATE_CHANGE_SUBSCRIPTION__ *)((*(&xmmword_180721DA8 + 1) - xmmword_180721DA8) >> 4);
        goto LABEL_11;
      }
      memset_0(*(&xmmword_180721DA8 + 1), 0, v10);
      *(_DWORD *)_o__errno(v13) = 34;
    }
    else
    {
      *(_DWORD *)_o__errno(xmmword_180721DB8) = 22;
    }
    invalid_parameter_noinfo();
    goto LABEL_10;
  }
}
