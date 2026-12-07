/*
 * XREFs of ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_Gamepad_NexusImprovements@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ
 * Callers:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Gamepad_NexusImprovements@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Gamepad_NexusImprovements@@@details@wil@@QEAA_NXZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_Gamepad_NexusImprovements@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 * Callees:
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z
 *     ?EnsureSubscribedToFeatureConfigurationChanges@details@wil@@YAIXZ
 *     ?GetCurrentFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_Gamepad_NexusImprovements@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@PEAH@Z
 *     ?push_back@heap_buffer@details_abi@wil@@QEAA_NPEBX_K@Z
 *     __security_check_cookie
 */

_QWORD *__fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_Gamepad_NexusImprovements>::GetCachedFeatureEnabledState(
        wil::details *a1,
        _QWORD *a2)
{
  int v3; // eax
  int v4; // r14d
  __int64 v5; // rcx
  int *v6; // r9
  signed __int32 v7; // edx
  signed __int32 v8; // eax
  __int16 v9; // bx
  int v10; // eax
  bool v11; // zf
  unsigned int v12; // ecx
  RTL_SRWLOCK *v14; // [rsp+20h] [rbp-30h] BYREF
  _QWORD Src[2]; // [rsp+28h] [rbp-28h] BYREF
  int v16; // [rsp+38h] [rbp-18h] BYREF

  *a2 = 0LL;
  v3 = *(_DWORD *)Feature_Gamepad_NexusImprovements__descriptor;
  *(_DWORD *)a2 = *(_DWORD *)Feature_Gamepad_NexusImprovements__descriptor;
  if ( (v3 & 6) != 6 )
  {
    v16 = 0;
    v4 = wil::details::EnsureSubscribedToFeatureConfigurationChanges(a1);
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_Gamepad_NexusImprovements>::GetCurrentFeatureEnabledState(
      v5,
      &v14,
      (__int64)&v16,
      v6);
    if ( !v4 )
    {
      v16 = 0;
    }
    v7 = *(_DWORD *)a2;
    v8 = *(_DWORD *)a2;
    v9 = (__int16)v14;
    while ( 1 )
    {
      v10 = v8 | 0x40000;
      v11 = v16 == 0;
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
             (volatile signed __int32 *)Feature_Gamepad_NexusImprovements__descriptor,
             v12,
             v7);
      if ( v7 == v8 )
      {
        break;
      }
      v7 = v8;
    }
    if ( (v7 & 4) == 0 && wil::details::g_enabledStateManager )
    {
      wil::AcquireSRWLockExclusive(&v14, (RTL_SRWLOCK *)&unk_1809323D0);
      if ( !v4
        || v4 != dword_1809323E4
        || (Src[0] = 0LL,
            Src[1] = Feature_Gamepad_NexusImprovements__descriptor,
            !wil::details_abi::heap_buffer::push_back((wil::details_abi::heap_buffer *)&unk_180932408, Src, 0x10uLL)) )
      {
        _InterlockedAnd((volatile signed __int32 *)Feature_Gamepad_NexusImprovements__descriptor, 0xFFFFF7C1);
      }
      CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v14);
    }
    if ( (*(_DWORD *)a2 & 2) == 0 )
    {
      *(_DWORD *)a2 = v9 & 0x9C1 | *(_DWORD *)a2 & 0xFFFFF63E;
    }
  }
  return a2;
}
