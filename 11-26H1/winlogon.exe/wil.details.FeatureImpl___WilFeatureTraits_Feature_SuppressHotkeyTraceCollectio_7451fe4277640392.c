/*
 * XREFs of ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_SuppressHotkeyTraceCollectionErrorMsg@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ
 * Callers:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_SuppressHotkeyTraceCollectionErrorMsg@@@details@wil@@QEAA_NXZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_SuppressHotkeyTraceCollectionErrorMsg@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ?EnsureSubscribedToFeatureConfigurationChanges@details@wil@@YAIXZ
 *     ?GetCurrentFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_SuppressHotkeyTraceCollectionErrorMsg@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@PEAH@Z
 *     ?push_back@heap_buffer@details_abi@wil@@QEAA_NPEBX_K@Z
 */

_QWORD *__fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_SuppressHotkeyTraceCollectionErrorMsg>::GetCachedFeatureEnabledState(
        wil::details *a1,
        _QWORD *a2)
{
  int v3; // eax
  int v4; // eax
  int v5; // esi
  __int64 v6; // rcx
  int *v7; // r9
  signed __int32 v8; // edx
  int v9; // r14d
  int v10; // r15d
  int v11; // r12d
  int v12; // r13d
  signed __int32 v13; // eax
  int v14; // ecx
  bool v15; // zf
  unsigned int v16; // edx
  int v17; // r8d
  signed __int32 v18; // ett
  _QWORD v20[2]; // [rsp+20h] [rbp-10h] BYREF
  wil::details *v21; // [rsp+70h] [rbp+40h] BYREF
  RTL_SRWLOCK *v22; // [rsp+78h] [rbp+48h] BYREF

  v21 = a1;
  *a2 = 0LL;
  v3 = *(_DWORD *)Feature_SuppressHotkeyTraceCollectionErrorMsg__descriptor;
  *(_DWORD *)a2 = *(_DWORD *)Feature_SuppressHotkeyTraceCollectionErrorMsg__descriptor;
  if ( (v3 & 6) != 6 )
  {
    v4 = wil::details::EnsureSubscribedToFeatureConfigurationChanges(a1);
    LODWORD(v21) = 0;
    v5 = v4;
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_SuppressHotkeyTraceCollectionErrorMsg>::GetCurrentFeatureEnabledState(
      v6,
      &v22,
      (__int64)&v21,
      v7);
    if ( !v5 )
    {
      LODWORD(v21) = 0;
    }
    v8 = *(_DWORD *)a2;
    v9 = (unsigned __int16)v22 & 0x180;
    v10 = (unsigned __int8)v22 & 0x40;
    v11 = (unsigned __int8)v22 & 1;
    v12 = (unsigned __int16)v22 & 0x800;
    v13 = *(_DWORD *)a2;
    v14 = (unsigned __int16)v22 & 0x400;
    do
    {
      v15 = (_DWORD)v21 == 0;
      *(_DWORD *)a2 = v8;
      v16 = v13;
      if ( !v15 && (v13 & 2) == 0 )
      {
        v16 = v12 | v11 & 0xFFFFF7FF | v10 & 0xFFFFF7FE | v9 & 0xFFFFF7BE | v13 & 0xFFFBF63E | 0x40000 | 2;
        *(_DWORD *)a2 = v16;
      }
      v17 = v13 & 4;
      if ( (v13 & 4) == 0 )
      {
        v16 = v14 | v16 & 0xFFFFFBFF | 4;
        *(_DWORD *)a2 = v16;
      }
      v18 = v13;
      v13 = _InterlockedCompareExchange(
              (volatile signed __int32 *)Feature_SuppressHotkeyTraceCollectionErrorMsg__descriptor,
              v16,
              v13);
      v8 = v13;
    }
    while ( v18 != v13 );
    if ( !v17 && wil::details::g_enabledStateManager )
    {
      AcquireSRWLockExclusive(&stru_1400E1800);
      v22 = &stru_1400E1800;
      if ( !v5
        || v5 != dword_1400E1814
        || (v20[0] = 0LL,
            v20[1] = Feature_SuppressHotkeyTraceCollectionErrorMsg__descriptor,
            !wil::details_abi::heap_buffer::push_back((wil::details_abi::heap_buffer *)&unk_1400E1838, v20, 0x10uLL)) )
      {
        _InterlockedAnd(
          (volatile signed __int32 *)Feature_SuppressHotkeyTraceCollectionErrorMsg__descriptor,
          0xFFFFF7C1);
      }
      wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>(&v22);
    }
    if ( (*(_DWORD *)a2 & 2) == 0 )
    {
      *(_DWORD *)a2 = v12 | v11 & 0xFFFFF7FF | v10 & 0xFFFFF7FE | v9 & 0xFFFFF7BE | *(_DWORD *)a2 & 0xFFFFF63E;
    }
  }
  return a2;
}
