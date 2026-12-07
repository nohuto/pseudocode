/*
 * XREFs of wil_details_GetCurrentFeatureEnabledState
 * Callers:
 *     wil_details_FeatureStateCache_ReevaluateCachedFeatureEnabledState
 * Callees:
 *     wil_details_FeatureStateCache_GetCachedFeatureEnabledState
 *     wil_RtlStagingConfig_QueryFeatureState
 */

__int64 __fastcall wil_details_GetCurrentFeatureEnabledState(__int64 a1, _DWORD *a2)
{
  char v2; // al
  int v4; // esi
  BOOL v5; // r8d
  RTL_FEATURE_ID v6; // edx
  int FeatureState; // eax
  int v8; // eax
  int v9; // edi
  int v10; // edi
  BOOL v11; // ebx
  int v12; // r15d
  unsigned int v13; // eax
  __int64 *v14; // r14
  __int64 v15; // rax
  char CachedFeatureEnabledState; // al
  __int128 v18; // [rsp+20h] [rbp-48h] BYREF
  __int64 v19; // [rsp+30h] [rbp-38h]
  __int64 v20; // [rsp+78h] [rbp+10h]

  v2 = *(_BYTE *)(a1 + 28);
  v4 = 1;
  v5 = v2 == 3 || v2 == 2;
  *a2 = 1;
  v6 = *(_DWORD *)(a1 + 24);
  v19 = 0LL;
  v18 = 0LL;
  FeatureState = wil_RtlStagingConfig_QueryFeatureState((__int64)&v18, v6, v5);
  HIDWORD(v20) = 0;
  v8 = (unsigned __int8)v18 & (unsigned __int8)-(FeatureState != 0) & 3;
  if ( v8 )
  {
    v9 = 0;
    if ( (_DWORD)v18 == 2 )
    {
      v9 = 64;
    }
  }
  else
  {
    v9 = *(_BYTE *)(a1 + 31) != 0 ? 0x40 : 0;
  }
  v10 = ((_DWORD)v19 != 0 ? 0x400 : 0) | (HIDWORD(v19) != 0 ? 0x800 : 0) | (v8 << 7) | v9;
  v11 = 0;
  if ( (v10 & 0xC00) == 0xC00 )
  {
    v12 = 1;
  }
  else
  {
    v12 = 0;
    v13 = v10;
    if ( (v10 & 0x40) == 0 )
    {
      goto LABEL_24;
    }
  }
  v14 = *(__int64 **)(a1 + 32);
  v11 = 1;
  if ( v14 )
  {
    while ( 1 )
    {
      v15 = *v14;
      if ( !*v14 )
      {
        break;
      }
      if ( *(_BYTE *)(v15 + 30) || *(_BYTE *)(v15 + 29) )
      {
        if ( !*(_BYTE *)(v15 + 31) )
        {
          v11 = 0;
          break;
        }
        v11 = 1;
        ++v14;
      }
      else
      {
        CachedFeatureEnabledState = wil_details_FeatureStateCache_GetCachedFeatureEnabledState(*(_DWORD **)v15, *v14);
        v11 = (CachedFeatureEnabledState & 1) != 0;
        ++v14;
        if ( (CachedFeatureEnabledState & 1) == 0 )
        {
          break;
        }
      }
    }
  }
  v13 = v10;
  if ( v12 && !v11 )
  {
    v13 = v10 & 0xFFFFFBFF;
  }
LABEL_24:
  if ( (v13 & 0x40) == 0 || !v11 )
  {
    v4 = 0;
  }
  LODWORD(v20) = v4 | v13 & 0xFFFFFFFE;
  return v20;
}
