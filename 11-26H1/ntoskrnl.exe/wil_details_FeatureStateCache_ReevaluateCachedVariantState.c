/*
 * XREFs of wil_details_FeatureStateCache_ReevaluateCachedVariantState
 * Callers:
 *     Feature_AdaptiveHibernateEnhancements__private_GetVariant
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     wil_details_GetCurrentVariantState
 */

unsigned __int64 __fastcall wil_details_FeatureStateCache_ReevaluateCachedVariantState(
        __int64 a1,
        unsigned __int64 a2,
        __int64 a3)
{
  unsigned int v3; // esi
  unsigned __int64 v4; // rdi
  unsigned int v5; // ebx
  unsigned int v6; // r9d
  unsigned int v7; // r8d
  unsigned __int64 v8; // rdi
  signed __int64 v9; // rax
  signed __int64 v10; // rtt
  signed __int64 v12; // [rsp+48h] [rbp+10h]
  int v13; // [rsp+50h] [rbp+18h] BYREF
  int v14; // [rsp+54h] [rbp+1Ch]
  unsigned __int64 CurrentVariantState; // [rsp+58h] [rbp+20h]

  v14 = HIDWORD(a3);
  v3 = 0;
  v13 = 0;
  v4 = HIDWORD(a2);
  v5 = a2;
  if ( g_wil_details_ensureSubscribedToFeatureConfigurationChanges )
  {
    v3 = guard_dispatch_icall_no_overrides(a1);
  }
  CurrentVariantState = wil_details_GetCurrentVariantState(a1, &v13);
  while ( 1 )
  {
    if ( (v5 & 8) != 0 )
    {
      v6 = v4;
      v7 = v5;
    }
    else
    {
      v6 = HIDWORD(CurrentVariantState);
      v7 = CurrentVariantState & 0x800 | CurrentVariantState & 0x3F000 | v5 & 0xFFFC07F7 | (v13 != 0 ? 8 : 0);
    }
    if ( (v5 & 4) == 0 )
    {
      v7 = CurrentVariantState & 0x400 | v7 & 0xFFFFFBFF | 4;
    }
    v12 = __PAIR64__(v4, v5);
    v8 = __PAIR64__(v6, v7);
    v10 = v12;
    v9 = _InterlockedCompareExchange64(
           &Feature_AdaptiveHibernateEnhancements__private_featureState,
           __SPAIR64__(v6, v7),
           v12);
    if ( v10 == v9 )
    {
      break;
    }
    v5 = v9;
    LODWORD(v4) = HIDWORD(v9);
  }
  if ( (v5 & 4) == 0 && g_wil_details_subscribeFeatureStateCacheToConfigurationChanges )
  {
    guard_dispatch_icall_no_overrides((__int64)&Feature_AdaptiveHibernateEnhancements__private_featureState, 3LL, v3);
  }
  return v8;
}
