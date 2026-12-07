/*
 * XREFs of ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_ID52435335@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ
 * Callers:
 *     ?GetCurrentFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_ID45522024@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@PEAH@Z
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ?EnsureSubscribedToFeatureConfigurationChanges@details@wil@@YAIXZ
 *     ?push_back@heap_buffer@details_abi@wil@@QEAA_NPEBX_K@Z
 *     ?WilApi_GetFeatureEnabledState@details@wil@@YA?AW4FEATURE_ENABLED_STATE@@IW4FEATURE_CHANGE_TIME@@PEAH@Z
 */

_QWORD *__fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_ID52435335>::GetCachedFeatureEnabledState(
        wil::details *a1,
        _QWORD *a2)
{
  int v3; // eax
  int v4; // eax
  int v5; // ebp
  int *v6; // r9
  unsigned int FeatureEnabledState; // eax
  unsigned int v8; // r8d
  int v9; // edi
  int v10; // eax
  int v11; // edi
  signed __int32 v12; // r8d
  signed __int32 v13; // ecx
  int v14; // ecx
  bool v15; // zf
  signed __int32 v16; // edx
  int v17; // ecx
  signed __int32 v18; // eax
  _QWORD Source[7]; // [rsp+20h] [rbp-38h] BYREF
  wil::details *v21; // [rsp+60h] [rbp+8h] BYREF
  RTL_SRWLOCK *v22; // [rsp+68h] [rbp+10h] BYREF

  v21 = a1;
  *a2 = 0LL;
  v3 = *(_DWORD *)Feature_ID52435335__descriptor;
  *(_DWORD *)a2 = *(_DWORD *)Feature_ID52435335__descriptor;
  if ( (v3 & 6) != 6 )
  {
    v4 = wil::details::EnsureSubscribedToFeatureConfigurationChanges(a1);
    LODWORD(v21) = 0;
    v5 = v4;
    FeatureEnabledState = (unsigned int)wil::details::WilApi_GetFeatureEnabledState(
                                          (wil::details *)0x3201987,
                                          0LL,
                                          (__int64)&v21,
                                          v6);
    v8 = FeatureEnabledState & 0xFFFFFF3F;
    v9 = ((FeatureEnabledState & 0x80) != 0 ? 0x400 : 0) | ((FeatureEnabledState & 3 | ((FeatureEnabledState & 0x40) != 0
                                                                                      ? 0x10
                                                                                      : 0)) << 7);
    if ( (FeatureEnabledState & 0xFFFFFF3F) != 0 )
    {
      v10 = 0;
      if ( v8 == 2 )
      {
        v10 = 64;
      }
    }
    else
    {
      v10 = 64;
    }
    v11 = v10 | v9;
    if ( !v5 )
    {
      LODWORD(v21) = 0;
    }
    v12 = *(_DWORD *)a2;
    v13 = *(_DWORD *)a2;
    while ( 1 )
    {
      v14 = v13 | 0x40000;
      v15 = (_DWORD)v21 == 0;
      v16 = v14;
      *(_DWORD *)a2 = v14;
      if ( !v15 && (v14 & 2) == 0 )
      {
        v17 = v14 ^ ((unsigned __int16)v14 ^ (unsigned __int16)v11) & 0x180 ^ (v11 ^ v14 ^ ((unsigned __int16)v14 ^ (unsigned __int16)v11) & 0x180) & 0x40 | 1;
        v16 = v17 ^ ((unsigned __int16)v11 ^ (unsigned __int16)v17) & 0x800 | 2;
        *(_DWORD *)a2 = v16;
      }
      if ( (v12 & 4) == 0 )
      {
        v16 = (v16 ^ v11) & 0x400 ^ v16 | 4;
        *(_DWORD *)a2 = v16;
      }
      v18 = _InterlockedCompareExchange((volatile signed __int32 *)Feature_ID52435335__descriptor, v16, v12);
      v13 = v18;
      if ( v12 == v18 )
      {
        break;
      }
      v12 = v18;
    }
    if ( (v12 & 4) == 0 && wil::details::g_enabledStateManager )
    {
      AcquireSRWLockExclusive(&SRWLock);
      v22 = &SRWLock;
      if ( !v5
        || v5 != dword_180128F04
        || (Source[0] = 0LL,
            Source[1] = Feature_ID52435335__descriptor,
            !wil::details_abi::heap_buffer::push_back((wil::details_abi::heap_buffer *)&unk_180128F28, Source, 0x10uLL)) )
      {
        _InterlockedAnd((volatile signed __int32 *)Feature_ID52435335__descriptor, 0xFFFFF7C1);
      }
      wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>(&v22);
    }
    if ( (*(_BYTE *)a2 & 2) == 0 )
    {
      *(_DWORD *)a2 = (*(_DWORD *)a2 ^ ((unsigned __int16)v11 ^ (unsigned __int16)*(_DWORD *)a2) & 0x180 ^ (v11 ^ *(_DWORD *)a2 ^ ((unsigned __int16)v11 ^ (unsigned __int16)*(_DWORD *)a2) & 0x180) & 0x40 | 1) ^ ((unsigned __int16)v11 ^ (*(_WORD *)a2 ^ ((unsigned __int16)v11 ^ (unsigned __int16)*(_DWORD *)a2) & 0x180 ^ ((unsigned __int16)v11 ^ *(_WORD *)a2 ^ ((unsigned __int16)v11 ^ (unsigned __int16)*(_DWORD *)a2) & 0x180) & 0x40 | 1)) & 0x800;
    }
  }
  return a2;
}
