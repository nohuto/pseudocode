/*
 * XREFs of wil_details_FeatureStateCache_ReevaluateCachedFeatureEnabledState
 * Callers:
 *     wil_details_AreDependenciesEnabled
 *     wil_details_IsEnabledFallback
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     wil_details_GetCurrentFeatureEnabledState
 */

__int64 __fastcall wil_details_FeatureStateCache_ReevaluateCachedFeatureEnabledState(
        volatile signed __int32 *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  unsigned int v4; // r14d
  signed __int32 v6; // ebx
  __int16 CurrentFeatureEnabledState; // ax
  int v9; // esi
  int v10; // ebp
  int v11; // ecx
  unsigned int v12; // edi
  signed __int32 v13; // eax
  int v15; // [rsp+50h] [rbp+8h] BYREF
  __int64 v16; // [rsp+58h] [rbp+10h]

  v4 = 0;
  v15 = 0;
  v16 = a2;
  v6 = a2;
  if ( g_wil_details_ensureSubscribedToFeatureConfigurationChanges )
  {
    v4 = g_wil_details_ensureSubscribedToFeatureConfigurationChanges();
  }
  CurrentFeatureEnabledState = wil_details_GetCurrentFeatureEnabledState(a3, &v15, a3, a4);
  if ( *(_BYTE *)(a3 + 28) )
  {
    v9 = v15;
  }
  else
  {
    v9 = v4 != 0 ? v15 : 0;
  }
  v10 = CurrentFeatureEnabledState & 0x9C1;
  v11 = CurrentFeatureEnabledState & 0x400;
  while ( 1 )
  {
    LODWORD(v16) = v6;
    v12 = v6;
    if ( v9 )
    {
      LODWORD(v16) = v6;
      if ( (v6 & 2) == 0 )
      {
        v12 = v10 | v6 & 0xFFFFF63E | 0x40002;
        LODWORD(v16) = v12;
      }
    }
    if ( (v6 & 4) == 0 )
    {
      v12 = v11 | v12 & 0xFFFFFBFF | 4;
      LODWORD(v16) = v12;
    }
    v13 = _InterlockedCompareExchange(a1, v12, v6);
    if ( v6 == v13 )
    {
      break;
    }
    v6 = v13;
  }
  if ( (v6 & 4) == 0 && g_wil_details_subscribeFeatureStateCacheToConfigurationChanges )
  {
    g_wil_details_subscribeFeatureStateCacheToConfigurationChanges(a1, *(unsigned __int8 *)(a3 + 28), v4);
  }
  if ( !v9 )
  {
    LODWORD(v16) = v12 & 0xFFFFF63E | v10;
  }
  return v16;
}
