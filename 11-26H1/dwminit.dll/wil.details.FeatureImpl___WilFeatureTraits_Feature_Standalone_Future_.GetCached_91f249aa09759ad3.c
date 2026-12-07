/*
 * XREFs of ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_Standalone_Future@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ
 * Callers:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Standalone_Future@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 * Callees:
 *     ?EnsureSubscribedToFeatureConfigurationChanges@details@wil@@YAIXZ
 *     ?SubscribeFeatureStateCacheToConfigurationChanges@details@wil@@YAXPEATwil_details_FeatureStateCache@@W4wil_FeatureChangeTime@@I@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

_QWORD *__fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_Standalone_Future>::GetCachedFeatureEnabledState(
        wil::details *a1,
        _QWORD *a2)
{
  int v3; // eax
  int v4; // ebp
  __int64 (__fastcall *v5)(__int64, __int64, wil::details **); // rax
  int v6; // ecx
  int v7; // eax
  int v8; // ebx
  char v9; // dl
  int v10; // eax
  signed __int32 v11; // r8d
  int v12; // ebx
  signed __int32 v13; // edx
  int v14; // edx
  bool v15; // zf
  signed __int32 v16; // ecx
  signed __int32 v17; // eax
  wil::details *v19; // [rsp+40h] [rbp+8h] BYREF

  v19 = a1;
  *a2 = 0LL;
  v3 = *(_DWORD *)Feature_Standalone_Future__descriptor;
  *(_DWORD *)a2 = *(_DWORD *)Feature_Standalone_Future__descriptor;
  if ( (v3 & 6) == 6 )
  {
    return a2;
  }
  v4 = wil::details::EnsureSubscribedToFeatureConfigurationChanges(a1);
  LODWORD(v19) = 0;
  v5 = (__int64 (__fastcall *)(__int64, __int64, wil::details **))g_wil_details_internalGetFeatureEnabledState;
  if ( g_wil_details_internalGetFeatureEnabledState
    || (v5 = (__int64 (__fastcall *)(__int64, __int64, wil::details **))g_wil_details_apiGetFeatureEnabledState) != 0LL )
  {
    v6 = v5(49453572LL, 3LL, &v19);
  }
  else
  {
    v6 = 0;
  }
  v7 = 0;
  if ( (v6 & 0xFFFFFF3F) == 2 )
  {
    v7 = 64;
  }
  v8 = v7 | (8 * (v6 & 0x80 | (4 * (v6 & 0x40 | (4 * (v6 & 3))))));
  v9 = 0;
  if ( (v8 & 0xC00) == 0xC00 )
  {
    v9 = 1;
  }
  else if ( (v8 & 0x40) != 0 )
  {
    goto LABEL_14;
  }
  if ( (v8 & 0x40) == 0 || !v9 )
  {
    v10 = 0;
    goto LABEL_15;
  }
LABEL_14:
  v10 = 1;
LABEL_15:
  v11 = *(_DWORD *)a2;
  v12 = v10 | v8;
  v13 = *(_DWORD *)a2;
  while ( 1 )
  {
    v14 = v13 | 0x40000;
    v15 = (_DWORD)v19 == 0;
    v16 = v14;
    *(_DWORD *)a2 = v14;
    if ( !v15 && (v14 & 2) == 0 )
    {
      v16 = v14 ^ ((unsigned __int16)v14 ^ (unsigned __int16)v12) & 0x180 ^ (v12 ^ v14 ^ ((unsigned __int16)v14 ^ (unsigned __int16)v12) & 0x180) & 0x40 ^ ((unsigned __int8)v12 ^ (unsigned __int8)(v14 ^ (v14 ^ v12) & 0x80 ^ (v12 ^ v14 ^ (v14 ^ v12) & 0x80) & 0x40)) & 1 ^ ((unsigned __int16)v12 ^ (unsigned __int16)(v14 ^ (v14 ^ v12) & 0x180 ^ (v12 ^ v14 ^ (v14 ^ v12) & 0x180) & 0x40 ^ ((unsigned __int8)v12 ^ (unsigned __int8)(v14 ^ (v14 ^ v12) & 0x80 ^ (v12 ^ v14 ^ (v14 ^ v12) & 0x80) & 0x40)) & 1)) & 0x800 | 2;
      *(_DWORD *)a2 = v16;
    }
    if ( (v11 & 4) == 0 )
    {
      v16 = ((unsigned __int16)v16 ^ (unsigned __int16)v12) & 0x400 ^ v16 | 4;
      *(_DWORD *)a2 = v16;
    }
    v17 = _InterlockedCompareExchange((volatile signed __int32 *)Feature_Standalone_Future__descriptor, v16, v11);
    v13 = v17;
    if ( v11 == v17 )
    {
      break;
    }
    v11 = v17;
  }
  if ( (v11 & 4) == 0 )
  {
    wil::details::SubscribeFeatureStateCacheToConfigurationChanges(
      (volatile signed __int32 *)Feature_Standalone_Future__descriptor,
      3,
      v4);
  }
  if ( (*(_BYTE *)a2 & 2) == 0 )
  {
    *(_DWORD *)a2 ^= (*(_DWORD *)a2 ^ v12) & 0x180 ^ (v12 ^ *(_DWORD *)a2 ^ (*(_DWORD *)a2 ^ v12) & 0x180) & 0x40 ^ ((unsigned __int8)v12 ^ *(_BYTE *)a2 ^ (*(_BYTE *)a2 ^ (unsigned __int8)v12) & 0x80 ^ ((unsigned __int8)v12 ^ *(_BYTE *)a2 ^ (*(_BYTE *)a2 ^ (unsigned __int8)v12) & 0x80) & 0x40) & 1 ^ ((unsigned __int16)v12 ^ *(_WORD *)a2 ^ (*(_WORD *)a2 ^ (unsigned __int16)v12) & 0x180 ^ ((unsigned __int16)v12 ^ *(_WORD *)a2 ^ (*(_WORD *)a2 ^ (unsigned __int16)v12) & 0x180) & 0x40 ^ ((unsigned __int8)v12 ^ *(_BYTE *)a2 ^ (*(_BYTE *)a2 ^ (unsigned __int8)v12) & 0x80 ^ ((unsigned __int8)v12 ^ *(_BYTE *)a2 ^ (*(_BYTE *)a2 ^ (unsigned __int8)v12) & 0x80) & 0x40) & 1) & 0x800;
  }
  return a2;
}
