/*
 * XREFs of ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_Standalone_25_09_NonSec@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ
 * Callers:
 *     ?GetCurrentFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_56387219@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@PEAH@Z
 * Callees:
 *     ?EnsureSubscribedToFeatureConfigurationChanges@details@wil@@YAIXZ
 *     ?SubscribeFeatureStateCacheToConfigurationChanges@details@wil@@YAXPEATwil_details_FeatureStateCache@@W4wil_FeatureChangeTime@@I@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

_QWORD *__fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_Standalone_25_09_NonSec>::GetCachedFeatureEnabledState(
        wil::details *a1,
        _QWORD *a2)
{
  int v3; // eax
  int v4; // ebp
  __int64 (__fastcall *v5)(__int64, __int64, wil::details **); // rax
  int v6; // ecx
  int v7; // ebx
  int v8; // ebx
  int v9; // eax
  signed __int32 v10; // r8d
  signed __int32 v11; // ecx
  int v12; // ecx
  bool v13; // zf
  signed __int32 v14; // edx
  int v15; // ecx
  signed __int32 v16; // eax
  wil::details *v18; // [rsp+40h] [rbp+8h] BYREF

  v18 = a1;
  *a2 = 0LL;
  v3 = *(_DWORD *)Feature_Standalone_25_09_NonSec__descriptor;
  *(_DWORD *)a2 = *(_DWORD *)Feature_Standalone_25_09_NonSec__descriptor;
  if ( (v3 & 6) != 6 )
  {
    v4 = wil::details::EnsureSubscribedToFeatureConfigurationChanges(a1);
    LODWORD(v18) = 0;
    v5 = (__int64 (__fastcall *)(__int64, __int64, wil::details **))g_wil_details_internalGetFeatureEnabledState;
    if ( g_wil_details_internalGetFeatureEnabledState
      || (v5 = (__int64 (__fastcall *)(__int64, __int64, wil::details **))g_wil_details_apiGetFeatureEnabledState) != 0LL )
    {
      v6 = v5(45036790LL, 3LL, &v18);
    }
    else
    {
      v6 = 0;
    }
    v7 = 8 * (v6 & 0x80 | (4 * (v6 & 0x40 | (4 * (v6 & 3)))));
    if ( (v6 & 0xFFFFFF3F) != 0 )
    {
      v9 = 0;
      if ( (v6 & 0xFFFFFF3F) == 2 )
      {
        v9 = 64;
      }
      v8 = v9 | v7;
    }
    else
    {
      v8 = v7 | 0x40;
    }
    v10 = *(_DWORD *)a2;
    v11 = *(_DWORD *)a2;
    while ( 1 )
    {
      v12 = v11 | 0x40000;
      v13 = (_DWORD)v18 == 0;
      v14 = v12;
      *(_DWORD *)a2 = v12;
      if ( !v13 && (v12 & 2) == 0 )
      {
        v15 = v12 ^ ((unsigned __int16)v12 ^ (unsigned __int16)v8) & 0x180 ^ (v8 ^ v12 ^ ((unsigned __int16)v12 ^ (unsigned __int16)v8) & 0x180) & 0x40 | 1;
        v14 = v15 ^ ((unsigned __int16)v8 ^ (unsigned __int16)v15) & 0x800 | 2;
        *(_DWORD *)a2 = v14;
      }
      if ( (v10 & 4) == 0 )
      {
        v14 = ((unsigned __int16)v8 ^ (unsigned __int16)v14) & 0x400 ^ v14 | 4;
        *(_DWORD *)a2 = v14;
      }
      v16 = _InterlockedCompareExchange(
              (volatile signed __int32 *)Feature_Standalone_25_09_NonSec__descriptor,
              v14,
              v10);
      v11 = v16;
      if ( v10 == v16 )
      {
        break;
      }
      v10 = v16;
    }
    if ( (v10 & 4) == 0 )
    {
      wil::details::SubscribeFeatureStateCacheToConfigurationChanges(
        (volatile signed __int32 *)Feature_Standalone_25_09_NonSec__descriptor,
        3,
        v4);
    }
    if ( (*(_BYTE *)a2 & 2) == 0 )
    {
      *(_DWORD *)a2 = (*(_DWORD *)a2 ^ ((unsigned __int16)v8 ^ (unsigned __int16)*(_DWORD *)a2) & 0x180 ^ (v8 ^ *(_DWORD *)a2 ^ ((unsigned __int16)v8 ^ (unsigned __int16)*(_DWORD *)a2) & 0x180) & 0x40 | 1) ^ ((unsigned __int16)v8 ^ (*(_WORD *)a2 ^ ((unsigned __int16)v8 ^ (unsigned __int16)*(_DWORD *)a2) & 0x180 ^ ((unsigned __int16)v8 ^ *(_WORD *)a2 ^ ((unsigned __int16)v8 ^ (unsigned __int16)*(_DWORD *)a2) & 0x180) & 0x40 | 1)) & 0x800;
    }
  }
  return a2;
}
