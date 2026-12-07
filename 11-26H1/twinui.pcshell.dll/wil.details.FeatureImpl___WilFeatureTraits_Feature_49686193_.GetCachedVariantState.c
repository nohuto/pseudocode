/*
 * XREFs of ?GetCachedVariantState@?$FeatureImpl@U__WilFeatureTraits_Feature_49686193@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ
 * Callers:
 *     ?__private_GetVariant@?$FeatureImpl@U__WilFeatureTraits_Feature_49686193@@@details@wil@@QEAA?AW4Variant_49686193@@W4VariantReportingKind@3@_N@Z
 *     ?ReportVariantUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_49686193@@@details@wil@@QEAAX_NW4Variant_49686193@@W4VariantReportingKind@3@_K@Z
 * Callees:
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z
 *     ?EnsureSubscribedToFeatureConfigurationChanges@details@wil@@YAIXZ
 *     ?GetCurrentVariantState@?$FeatureImpl@U__WilFeatureTraits_Feature_49686193@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@PEAH@Z
 *     ?push_back@heap_buffer@details_abi@wil@@QEAA_NPEBX_K@Z
 */

__int64 __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_49686193>::GetCachedVariantState(
        wil::details *a1,
        __int64 a2)
{
  __int64 v3; // rax
  int v4; // esi
  __int64 v5; // rcx
  signed __int64 v6; // rax
  int v7; // ecx
  int v8; // r10d
  int v9; // r9d
  unsigned int v10; // r8d
  signed __int64 v11; // rtt
  _QWORD Src[2]; // [rsp+20h] [rbp-10h] BYREF
  wil::details *v14; // [rsp+50h] [rbp+20h] BYREF
  RTL_SRWLOCK *v15; // [rsp+58h] [rbp+28h] BYREF

  v14 = a1;
  v3 = *(_QWORD *)Feature_49686193__descriptor;
  *(_QWORD *)a2 = *(_QWORD *)Feature_49686193__descriptor;
  if ( (v3 & 0xC) != 0xC )
  {
    LODWORD(v14) = 0;
    v4 = wil::details::EnsureSubscribedToFeatureConfigurationChanges(a1);
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_49686193>::GetCurrentVariantState(
      v5,
      (unsigned int *)&v15,
      (int *)&v14);
    v6 = *(_QWORD *)a2;
    v7 = (int)v15;
    v8 = HIDWORD(v15);
    do
    {
      v9 = v6;
      *(_QWORD *)a2 = v6;
      if ( (v6 & 8) == 0 )
      {
        *(_DWORD *)(a2 + 4) = v8;
        v9 = v7 & 0x800 | ((_DWORD)v14 != 0 ? 8 : 0) | v6 & 0xFFFC07F7 | v7 & 0x3F000;
        *(_DWORD *)a2 = v9;
      }
      v10 = ((unsigned int)v6 >> 2) & 1;
      if ( !v10 )
      {
        *(_DWORD *)a2 = v7 & 0x400 | v9 & 0xFFFFFBFF | 4;
      }
      v11 = v6;
      v6 = _InterlockedCompareExchange64((volatile signed __int64 *)Feature_49686193__descriptor, *(_QWORD *)a2, v6);
    }
    while ( v11 != v6 );
    if ( !v10 && wil::details::g_enabledStateManager )
    {
      wil::AcquireSRWLockExclusive(&v15, (RTL_SRWLOCK *)&unk_1809323D0);
      if ( !v4
        || v4 != dword_1809323E4
        || (Src[0] = 3LL,
            Src[1] = Feature_49686193__descriptor,
            !wil::details_abi::heap_buffer::push_back((wil::details_abi::heap_buffer *)&unk_180932408, Src, 0x10uLL)) )
      {
        _InterlockedAnd((volatile signed __int32 *)Feature_49686193__descriptor, 0xFFFFFFFB);
      }
      CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v15);
    }
  }
  return a2;
}
