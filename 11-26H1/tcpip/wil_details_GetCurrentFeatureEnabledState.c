/*
 * XREFs of wil_details_GetCurrentFeatureEnabledState @ 0x14015A36C
 * Callers:
 *     wil_details_FeatureStateCache_ReevaluateCachedFeatureEnabledState @ 0x14015A200 (wil_details_FeatureStateCache_ReevaluateCachedFeatureEnabledState.c)
 * Callees:
 *     wil_details_AreDependenciesEnabled @ 0x140159C98 (wil_details_AreDependenciesEnabled.c)
 *     wil_RtlStagingConfig_QueryFeatureState @ 0x14025A51C (wil_RtlStagingConfig_QueryFeatureState.c)
 */

__int64 __fastcall wil_details_GetCurrentFeatureEnabledState(__int64 a1, _DWORD *a2)
{
  unsigned __int8 v2; // al
  int v4; // esi
  __int64 v5; // rdx
  int v6; // eax
  int v7; // eax
  int v8; // ecx
  int v9; // ebx
  int v10; // r14d
  BOOL v11; // ecx
  unsigned int v12; // eax
  __int128 v14; // [rsp+20h] [rbp-38h] BYREF
  __int64 v15; // [rsp+30h] [rbp-28h]
  __int64 v16; // [rsp+60h] [rbp+8h]

  v2 = *(_BYTE *)(a1 + 28) - 2;
  v14 = 0LL;
  v4 = 1;
  *a2 = 1;
  v5 = *(unsigned int *)(a1 + 24);
  v15 = 0LL;
  v6 = wil_RtlStagingConfig_QueryFeatureState(&v14, v5, v2 <= 1u);
  HIDWORD(v16) = 0;
  v7 = (unsigned __int8)v14 & (unsigned __int8)-(v6 != 0) & 3;
  if ( v7 )
  {
    v8 = 0;
    if ( (_DWORD)v14 == 2 )
      v8 = 64;
  }
  else
  {
    v8 = *(_BYTE *)(a1 + 31) != 0 ? 0x40 : 0;
  }
  v9 = v8 | ((_DWORD)v15 != 0 ? 0x400 : 0) | (HIDWORD(v15) != 0 ? 0x800 : 0) | (v7 << 7);
  if ( (v8 & 0xC00 | ((_DWORD)v15 != 0 ? 0x400 : 0) | (HIDWORD(v15) != 0 ? 0x800 : 0) | (v7 << 7) & 0xC00) == 0xC00 )
  {
    v10 = 1;
  }
  else
  {
    v10 = 0;
    v11 = 0;
    v12 = v9;
    if ( (v9 & 0x40) == 0 )
      goto LABEL_14;
  }
  if ( *(_QWORD *)(a1 + 32) )
    v11 = wil_details_AreDependenciesEnabled(a1);
  else
    v11 = 1;
  v12 = v9;
  if ( v10 && !v11 )
    v12 = v9 & 0xFFFFFBFF;
LABEL_14:
  if ( (v12 & 0x40) == 0 || !v11 )
    v4 = 0;
  LODWORD(v16) = v4 | v12 & 0xFFFFFFFE;
  return v16;
}
