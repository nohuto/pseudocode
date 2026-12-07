/*
 * XREFs of wil_details_GetCurrentVariantState
 * Callers:
 *     wil_details_FeatureStateCache_ReevaluateCachedVariantState
 * Callees:
 *     wil_details_FeatureStateCache_GetCachedFeatureEnabledState
 *     wil_RtlStagingConfig_QueryFeatureState
 */

unsigned __int64 __fastcall wil_details_GetCurrentVariantState(__int64 a1, _DWORD *a2)
{
  int v2; // edx
  int v3; // ecx
  int v4; // r15d
  int v5; // edi
  int v6; // ebx
  char v7; // bp
  unsigned int v8; // r12d
  __int64 *v9; // r14
  __int64 v10; // rax
  char CachedFeatureEnabledState; // al
  __int128 v13; // [rsp+20h] [rbp-48h] BYREF
  __int64 v14; // [rsp+30h] [rbp-38h]
  __int64 v15; // [rsp+70h] [rbp+8h]

  v13 = 0LL;
  v14 = 0LL;
  *a2 = 1;
  v2 = ((__int64 (__fastcall *)(__int128 *, __int64, __int64, _QWORD))wil_RtlStagingConfig_QueryFeatureState)(
         &v13,
         48709785LL,
         1LL,
         0LL);
  if ( (_DWORD)v14 )
  {
    v3 = 1024;
    v4 = 41984;
  }
  else
  {
    v3 = 0;
    v4 = 40960;
  }
  v5 = HIDWORD(v14) != 0 ? 0x800 : 0;
  v6 = v3 | v5;
  if ( v2 )
  {
    v7 = BYTE4(v13);
    v8 = HIDWORD(v13);
  }
  else
  {
    v8 = 0;
    v7 = 10;
  }
  v9 = (__int64 *)&Feature_AdaptiveHibernateEnhancements__private_requiresFeatures;
  if ( &Feature_AdaptiveHibernateEnhancements__private_requiresFeatures )
  {
    while ( 1 )
    {
      v10 = *v9;
      if ( !*v9 )
      {
        break;
      }
      if ( *(_BYTE *)(v10 + 30) || *(_BYTE *)(v10 + 29) )
      {
        if ( !*(_BYTE *)(v10 + 31) )
        {
          goto LABEL_12;
        }
        ++v9;
      }
      else
      {
        CachedFeatureEnabledState = wil_details_FeatureStateCache_GetCachedFeatureEnabledState(*(_DWORD **)v10, *v9++);
        if ( (CachedFeatureEnabledState & 1) == 0 )
        {
          goto LABEL_12;
        }
      }
    }
  }
  if ( v7 )
  {
    v6 |= (v7 & 0x3F) << 12;
    if ( DWORD2(v13) )
    {
      return __PAIR64__(v8, v6);
    }
LABEL_12:
    LODWORD(v15) = v6;
  }
  else
  {
    LODWORD(v15) = v4 | v5;
  }
  HIDWORD(v15) = 0;
  return v15;
}
