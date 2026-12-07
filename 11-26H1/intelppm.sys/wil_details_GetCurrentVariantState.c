/*
 * XREFs of wil_details_GetCurrentVariantState
 * Callers:
 *     wil_details_FeatureStateCache_ReevaluateCachedVariantState
 * Callees:
 *     wil_details_FeatureStateCache_GetCachedFeatureEnabledState
 *     wil_RtlStagingConfig_QueryFeatureState
 */

__int64 __fastcall wil_details_GetCurrentVariantState(__int64 a1, _DWORD *a2)
{
  int FeatureState; // eax
  int v3; // ebx
  char v4; // bp
  int v5; // r14d
  __int64 *v6; // rsi
  __int64 v7; // rax
  char CachedFeatureEnabledState; // al
  __int128 v10; // [rsp+20h] [rbp-58h] BYREF
  __int64 v11; // [rsp+30h] [rbp-48h]
  __int64 v12; // [rsp+80h] [rbp+8h]

  v11 = 0LL;
  v10 = 0LL;
  *a2 = 1;
  FeatureState = wil_RtlStagingConfig_QueryFeatureState((__int64)&v10, (RTL_FEATURE_ID)58222274, 1);
  v3 = ((_DWORD)v11 != 0 ? 0x400 : 0) | (HIDWORD(v11) != 0 ? 0x800 : 0);
  if ( FeatureState )
  {
    v4 = BYTE4(v10);
    v5 = HIDWORD(v10);
  }
  else
  {
    v5 = 0;
    v4 = 0;
  }
  v6 = (__int64 *)&Feature_QosHysteresisExperiment__private_requiresFeatures;
  if ( &Feature_QosHysteresisExperiment__private_requiresFeatures )
  {
    while ( 1 )
    {
      v7 = *v6;
      if ( !*v6 )
      {
        break;
      }
      if ( *(_BYTE *)(v7 + 30) || *(_BYTE *)(v7 + 29) )
      {
        if ( !*(_BYTE *)(v7 + 31) )
        {
          goto LABEL_14;
        }
        ++v6;
      }
      else
      {
        CachedFeatureEnabledState = wil_details_FeatureStateCache_GetCachedFeatureEnabledState(
                                      *(volatile signed __int32 **)v7,
                                      *v6++);
        if ( (CachedFeatureEnabledState & 1) == 0 )
        {
          goto LABEL_14;
        }
      }
    }
  }
  if ( !v4 || (HIDWORD(v12) = v5, v3 |= (v4 & 0x3F) << 12, !DWORD2(v10)) )
  {
LABEL_14:
    HIDWORD(v12) = 0;
  }
  LODWORD(v12) = v3;
  return v12;
}
