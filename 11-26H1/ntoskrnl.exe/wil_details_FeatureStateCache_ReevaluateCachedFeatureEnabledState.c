/*
 * XREFs of wil_details_FeatureStateCache_ReevaluateCachedFeatureEnabledState
 * Callers:
 *     Feature_CFR_Child_KM_C__private_ReportUsageFallback
 *     Feature_CFR_Parent_KM_C__private_ReportUsageFallback
 *     Feature_VelCfrTest_ControlledByProxy_Standalone_3__private_ReportUsageFallback
 *     Feature_VelTest_KM_ControlledByProxy_DBD_1__private_ReportUsageFallback
 *     wil_details_FeatureStateCache_GetCachedFeatureEnabledState
 *     wil_details_IsEnabledFallback
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     wil_details_GetCurrentFeatureEnabledState
 */

__int64 __fastcall wil_details_FeatureStateCache_ReevaluateCachedFeatureEnabledState(
        volatile signed __int32 *a1,
        __int64 a2,
        __int64 a3)
{
  unsigned int v3; // r14d
  signed __int32 v5; // ebx
  __int16 CurrentFeatureEnabledState; // ax
  int v8; // esi
  int v9; // ebp
  int v10; // ecx
  unsigned int v11; // edi
  signed __int32 v12; // eax
  int v14; // [rsp+50h] [rbp+8h] BYREF
  __int64 v15; // [rsp+58h] [rbp+10h]

  v3 = 0;
  v14 = 0;
  v15 = a2;
  v5 = a2;
  if ( g_wil_details_ensureSubscribedToFeatureConfigurationChanges )
  {
    v3 = guard_dispatch_icall_no_overrides((__int64)a1);
  }
  CurrentFeatureEnabledState = wil_details_GetCurrentFeatureEnabledState(a3, &v14);
  if ( *(_BYTE *)(a3 + 28) )
  {
    v8 = v14;
  }
  else
  {
    v8 = v3 != 0 ? v14 : 0;
  }
  v9 = CurrentFeatureEnabledState & 0x9C1;
  v10 = CurrentFeatureEnabledState & 0x400;
  while ( 1 )
  {
    LODWORD(v15) = v5;
    v11 = v5;
    if ( v8 )
    {
      LODWORD(v15) = v5;
      if ( (v5 & 2) == 0 )
      {
        v11 = v9 | v5 & 0xFFFFF63E | 0x40002;
        LODWORD(v15) = v11;
      }
    }
    if ( (v5 & 4) == 0 )
    {
      v11 = v10 | v11 & 0xFFFFFBFF | 4;
      LODWORD(v15) = v11;
    }
    v12 = _InterlockedCompareExchange(a1, v11, v5);
    if ( v5 == v12 )
    {
      break;
    }
    v5 = v12;
  }
  if ( (v5 & 4) == 0 && g_wil_details_subscribeFeatureStateCacheToConfigurationChanges )
  {
    guard_dispatch_icall_no_overrides((__int64)a1, *(unsigned __int8 *)(a3 + 28), v3);
  }
  if ( !v8 )
  {
    LODWORD(v15) = v11 & 0xFFFFF63E | v9;
  }
  return v15;
}
