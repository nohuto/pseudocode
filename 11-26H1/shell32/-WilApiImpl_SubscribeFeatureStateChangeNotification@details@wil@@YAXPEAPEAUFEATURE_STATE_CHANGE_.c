/*
 * XREFs of ?WilApiImpl_SubscribeFeatureStateChangeNotification@details@wil@@YAXPEAPEAUFEATURE_STATE_CHANGE_SUBSCRIPTION__@@P6AXPEAX@Z1@Z @ 0x18001B430
 * Callers:
 *     <none>
 * Callees:
 *     ?EnsureSubscribedToStateChangesUnderLock@FeatureStateManager@details@wil@@AEAA_NXZ @ 0x18001B5A4 (-EnsureSubscribedToStateChangesUnderLock@FeatureStateManager@details@wil@@AEAA_NXZ.c)
 *     ?ensure@heap_buffer@details_abi@wil@@QEAA_N_K@Z @ 0x18001B620 (-ensure@heap_buffer@details_abi@wil@@QEAA_N_K@Z.c)
 *     ?SubscribeToUsageFlush@FeatureStateManager@details@wil@@QEAAXPEAPEAUFEATURE_STATE_CHANGE_SUBSCRIPTION__@@P6AXPEAX@Z@Z @ 0x180100288 (-SubscribeToUsageFlush@FeatureStateManager@details@wil@@QEAAXPEAPEAUFEATURE_STATE_CHANGE_SUBSCRI.c)
 *     _invalid_parameter_noinfo @ 0x1802ABA16 (_invalid_parameter_noinfo.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 */

void __fastcall wil::details::WilApiImpl_SubscribeFeatureStateChangeNotification(
        struct FEATURE_STATE_CHANGE_SUBSCRIPTION__ **this,
        struct FEATURE_STATE_CHANGE_SUBSCRIPTION__ **a2,
        void (*a3)(void *),
        void *a4)
{
  struct FEATURE_STATE_CHANGE_SUBSCRIPTION__ *v7; // rcx
  __int64 v8; // rdx
  __int64 v9; // rdx
  __int64 v10; // r9
  size_t v11; // r8
  struct FEATURE_STATE_CHANGE_SUBSCRIPTION__ *v12; // rax
  __int64 v13; // rcx
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // r8

  if ( a3 == (void (*)(void *))-1LL )
  {
    wil::details::FeatureStateManager::SubscribeToUsageFlush(
      (wil::details::FeatureStateManager *)&wil::details::g_featureStateManager,
      this,
      (void (*)(void *))a2);
    return;
  }
  *this = 0LL;
  if ( wil::details::g_featureStateManager )
  {
    AcquireSRWLockExclusive(&SRWLock);
    if ( !wil::details::FeatureStateManager::EnsureSubscribedToStateChangesUnderLock((wil::details::FeatureStateManager *)&wil::details::g_featureStateManager) )
      goto LABEL_12;
    *this = 0LL;
    v7 = 0LL;
    v8 = xmmword_180721DA8;
    while ( (unsigned __int64)v7 < (*(&xmmword_180721DA8 + 1) - xmmword_180721DA8) >> 4 )
    {
      v12 = (struct FEATURE_STATE_CHANGE_SUBSCRIPTION__ *)((char *)v7 + 1);
      v13 = 2LL * (_QWORD)v7;
      if ( !*(_QWORD *)(xmmword_180721DA8 + 8 * v13) )
      {
        *(_QWORD *)(xmmword_180721DA8 + 8 * v13) = a2;
        *(_QWORD *)(v8 + 8 * v13 + 8) = a3;
LABEL_11:
        *this = v12;
LABEL_12:
        ReleaseSRWLockExclusive(&SRWLock);
        return;
      }
      v7 = v12;
    }
    if ( !wil::details_abi::heap_buffer::ensure((wil::details_abi::heap_buffer *)&xmmword_180721DA8, 0x10uLL) )
      goto LABEL_12;
    v10 = *(&xmmword_180721DA8 + 1);
    v11 = (xmmword_180721DB8 - *(&xmmword_180721DA8 + 1)) & -(__int64)(*(&xmmword_180721DA8 + 1) < (unsigned __int64)xmmword_180721DB8);
    if ( *(&xmmword_180721DA8 + 1) )
    {
      if ( v11 >= 0x10 )
      {
        **(&xmmword_180721DA8 + 1) = a2;
        *(_QWORD *)(v10 + 8) = a3;
LABEL_10:
        *(&xmmword_180721DA8 + 1) += 16LL;
        v12 = (struct FEATURE_STATE_CHANGE_SUBSCRIPTION__ *)((*(&xmmword_180721DA8 + 1) - xmmword_180721DA8) >> 4);
        goto LABEL_11;
      }
      memset_0(*(&xmmword_180721DA8 + 1), 0, v11);
      *(_DWORD *)_o__errno(v15, v14, v16) = 34;
    }
    else
    {
      *(_DWORD *)_o__errno(xmmword_180721DB8, v9, v11) = 22;
    }
    invalid_parameter_noinfo();
    goto LABEL_10;
  }
}
