/*
 * XREFs of ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_FullscreenCXH_NtUserViewWrapperNullGuard@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x18027EAE4
 * Callers:
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_FullscreenCXH_NtUserViewWrapperNullGuard@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x18027F7B8 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_FullscreenCXH_NtUserViewWrapperNullGuard@.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_FullscreenCXH_NtUserViewWrapperNullGuard@@@details@wil@@QEAA_NXZ @ 0x180280338 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_FullscreenCXH_NtUserViewWrapperNu.c)
 * Callees:
 *     ?EnsureSubscribedToFeatureConfigurationChanges@details@wil@@YAIXZ @ 0x18000D01C (-EnsureSubscribedToFeatureConfigurationChanges@details@wil@@YAIXZ.c)
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ @ 0x18004D410 (--1CAutoSRWExclusiveLock@@QEAA@XZ.c)
 *     ?push_back@heap_buffer@details_abi@wil@@QEAA_NPEBX_K@Z @ 0x180061D40 (-push_back@heap_buffer@details_abi@wil@@QEAA_NPEBX_K@Z.c)
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z @ 0x18007DB78 (-AcquireSRWLockExclusive@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_.c)
 *     ?GetCurrentFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_FullscreenCXH_NtUserViewWrapperNullGuard@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@PEAH@Z @ 0x18027F1C8 (-GetCurrentFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_FullscreenCXH_NtUserVie.c)
 */

_QWORD *__fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_FullscreenCXH_NtUserViewWrapperNullGuard>::GetCachedFeatureEnabledState(
        wil::details *a1,
        _QWORD *a2)
{
  int v3; // eax
  int v4; // eax
  int v5; // r14d
  __int64 v6; // rcx
  signed __int32 v7; // edx
  signed __int32 v8; // eax
  __int16 v9; // bx
  int v10; // eax
  bool v11; // zf
  unsigned int v12; // ecx
  _QWORD Source[2]; // [rsp+20h] [rbp-10h] BYREF
  wil::details *v15; // [rsp+50h] [rbp+20h] BYREF
  RTL_SRWLOCK *v16; // [rsp+58h] [rbp+28h] BYREF

  v15 = a1;
  *a2 = 0LL;
  v3 = *(_DWORD *)Feature_FullscreenCXH_NtUserViewWrapperNullGuard__descriptor;
  *(_DWORD *)a2 = *(_DWORD *)Feature_FullscreenCXH_NtUserViewWrapperNullGuard__descriptor;
  if ( (v3 & 6) != 6 )
  {
    v4 = wil::details::EnsureSubscribedToFeatureConfigurationChanges(a1);
    LODWORD(v15) = 0;
    v5 = v4;
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_FullscreenCXH_NtUserViewWrapperNullGuard>::GetCurrentFeatureEnabledState(
      v6,
      &v16,
      &v15);
    if ( !v5 )
      LODWORD(v15) = 0;
    v7 = *(_DWORD *)a2;
    v8 = *(_DWORD *)a2;
    v9 = (__int16)v16;
    while ( 1 )
    {
      v10 = v8 | 0x40000;
      v11 = (_DWORD)v15 == 0;
      v12 = v10;
      *(_DWORD *)a2 = v10;
      if ( !v11 && (v10 & 2) == 0 )
      {
        v12 = v9 & 0x9C1 | v10 & 0xFFFFF63E | 2;
        *(_DWORD *)a2 = v12;
      }
      if ( (v7 & 4) == 0 )
      {
        v12 = v9 & 0x400 | v12 & 0xFFFFFBFF | 4;
        *(_DWORD *)a2 = v12;
      }
      v8 = _InterlockedCompareExchange(
             (volatile signed __int32 *)Feature_FullscreenCXH_NtUserViewWrapperNullGuard__descriptor,
             v12,
             v7);
      if ( v7 == v8 )
        break;
      v7 = v8;
    }
    if ( (v7 & 4) == 0 && wil::details::g_enabledStateManager )
    {
      wil::AcquireSRWLockExclusive(&v16, (RTL_SRWLOCK *)&unk_1804E0C70);
      if ( !v5
        || v5 != dword_1804E0C84
        || (Source[0] = 0LL,
            Source[1] = Feature_FullscreenCXH_NtUserViewWrapperNullGuard__descriptor,
            !wil::details_abi::heap_buffer::push_back((wil::details_abi::heap_buffer *)&unk_1804E0CA8, Source, 0x10uLL)) )
      {
        _InterlockedAnd(
          (volatile signed __int32 *)Feature_FullscreenCXH_NtUserViewWrapperNullGuard__descriptor,
          0xFFFFF7C1);
      }
      CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v16);
    }
    if ( (*(_DWORD *)a2 & 2) == 0 )
      *(_DWORD *)a2 = v9 & 0x9C1 | *(_DWORD *)a2 & 0xFFFFF63E;
  }
  return a2;
}
