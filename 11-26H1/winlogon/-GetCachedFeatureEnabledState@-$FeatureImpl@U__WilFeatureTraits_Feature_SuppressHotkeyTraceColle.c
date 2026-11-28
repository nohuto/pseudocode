/*
 * XREFs of ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_SuppressHotkeyTraceCollectionErrorMsg@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x14008B658
 * Callers:
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_SuppressHotkeyTraceCollectionErrorMsg@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x14008B9B0 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_SuppressHotkeyTraceCollectionErrorMsg@@@d.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_SuppressHotkeyTraceCollectionErrorMsg@@@details@wil@@QEAA_NXZ @ 0x14008BDB4 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_SuppressHotkeyTraceCollectionErro.c)
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x140025DA8 (--1-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-ReleaseSRWLockExclusive@.c)
 *     ?EnsureSubscribedToFeatureConfigurationChanges@details@wil@@YAIXZ @ 0x14002B460 (-EnsureSubscribedToFeatureConfigurationChanges@details@wil@@YAIXZ.c)
 *     ?push_back@heap_buffer@details_abi@wil@@QEAA_NPEBX_K@Z @ 0x140030EE0 (-push_back@heap_buffer@details_abi@wil@@QEAA_NPEBX_K@Z.c)
 *     ?GetCurrentFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_SuppressHotkeyTraceCollectionErrorMsg@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@PEAH@Z @ 0x14008B7E8 (-GetCurrentFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_SuppressHotkeyTraceColl.c)
 */

_QWORD *__fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_SuppressHotkeyTraceCollectionErrorMsg>::GetCachedFeatureEnabledState(
        wil::details *a1,
        _QWORD *a2)
{
  int v3; // eax
  unsigned int v4; // eax
  unsigned int v5; // esi
  __int64 v6; // rcx
  signed __int32 v7; // edx
  int v8; // r14d
  int v9; // r15d
  int v10; // r12d
  int v11; // r13d
  signed __int32 v12; // eax
  int v13; // ecx
  bool v14; // zf
  unsigned int v15; // edx
  int v16; // r8d
  signed __int32 v17; // ett
  _QWORD v19[2]; // [rsp+20h] [rbp-10h] BYREF
  wil::details *v20; // [rsp+70h] [rbp+40h] BYREF
  RTL_SRWLOCK *v21; // [rsp+78h] [rbp+48h] BYREF

  v20 = a1;
  *a2 = 0LL;
  v3 = *(_DWORD *)Feature_SuppressHotkeyTraceCollectionErrorMsg__descriptor;
  *(_DWORD *)a2 = *(_DWORD *)Feature_SuppressHotkeyTraceCollectionErrorMsg__descriptor;
  if ( (v3 & 6) != 6 )
  {
    v4 = wil::details::EnsureSubscribedToFeatureConfigurationChanges(a1);
    LODWORD(v20) = 0;
    v5 = v4;
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_SuppressHotkeyTraceCollectionErrorMsg>::GetCurrentFeatureEnabledState(
      v6,
      &v21,
      &v20);
    if ( !v5 )
      LODWORD(v20) = 0;
    v7 = *(_DWORD *)a2;
    v8 = (unsigned __int16)v21 & 0x180;
    v9 = (unsigned __int8)v21 & 0x40;
    v10 = (unsigned __int8)v21 & 1;
    v11 = (unsigned __int16)v21 & 0x800;
    v12 = *(_DWORD *)a2;
    v13 = (unsigned __int16)v21 & 0x400;
    do
    {
      v14 = (_DWORD)v20 == 0;
      *(_DWORD *)a2 = v7;
      v15 = v12;
      if ( !v14 && (v12 & 2) == 0 )
      {
        v15 = v11 | v10 & 0xFFFFF7FF | v9 & 0xFFFFF7FE | v8 & 0xFFFFF7BE | v12 & 0xFFFBF63E | 0x40000 | 2;
        *(_DWORD *)a2 = v15;
      }
      v16 = v12 & 4;
      if ( (v12 & 4) == 0 )
      {
        v15 = v13 | v15 & 0xFFFFFBFF | 4;
        *(_DWORD *)a2 = v15;
      }
      v17 = v12;
      v12 = _InterlockedCompareExchange(
              (volatile signed __int32 *)Feature_SuppressHotkeyTraceCollectionErrorMsg__descriptor,
              v15,
              v12);
      v7 = v12;
    }
    while ( v17 != v12 );
    if ( !v16 && wil::details::g_enabledStateManager )
    {
      AcquireSRWLockExclusive(&stru_1400E1800);
      v21 = &stru_1400E1800;
      if ( !v5
        || v5 != dword_1400E1814
        || (v19[0] = 0LL,
            v19[1] = Feature_SuppressHotkeyTraceCollectionErrorMsg__descriptor,
            !wil::details_abi::heap_buffer::push_back((wil::details_abi::heap_buffer *)&unk_1400E1838, v19, 0x10uLL)) )
      {
        _InterlockedAnd(
          (volatile signed __int32 *)Feature_SuppressHotkeyTraceCollectionErrorMsg__descriptor,
          0xFFFFF7C1);
      }
      wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>(&v21);
    }
    if ( (*(_DWORD *)a2 & 2) == 0 )
      *(_DWORD *)a2 = v11 | v10 & 0xFFFFF7FF | v9 & 0xFFFFF7FE | v8 & 0xFFFFF7BE | *(_DWORD *)a2 & 0xFFFFF63E;
  }
  return a2;
}
