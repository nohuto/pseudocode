/*
 * XREFs of ?EnsureSubscribedToFeatureConfigurationChangesImpl@EnabledStateManager@details@wil@@AEAAIXZ @ 0x18000B240
 * Callers:
 *     ?__private_IsEnabledPreCheck@?$FeatureImpl@U__WilFeatureTraits_Feature_SAWTest@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x18000B3CC (-__private_IsEnabledPreCheck@-$FeatureImpl@U__WilFeatureTraits_Feature_SAWTest@@@details@wil@@QE.c)
 *     ?EnsureSubscribedToFeatureConfigurationChanges@details@wil@@YAIXZ @ 0x18000D01C (-EnsureSubscribedToFeatureConfigurationChanges@details@wil@@YAIXZ.c)
 * Callees:
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ @ 0x18004D410 (--1CAutoSRWExclusiveLock@@QEAA@XZ.c)
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z @ 0x18007DB78 (-AcquireSRWLockExclusive@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall wil::details::EnabledStateManager::EnsureSubscribedToFeatureConfigurationChangesImpl(
        wil::details::EnabledStateManager *this)
{
  _QWORD *v2; // rdi
  unsigned int v3; // ebx
  void (__fastcall *v4)(char *, __int64 (__fastcall *)(void *), wil::details::EnabledStateManager *); // rax
  char v6; // [rsp+30h] [rbp+8h] BYREF

  if ( !*(_DWORD *)this )
    return 0LL;
  wil::AcquireSRWLockExclusive(&v6, (char *)this + 8);
  v2 = (_QWORD *)((char *)this + 96);
  if ( *((_QWORD *)this + 12) )
  {
    v3 = *((_DWORD *)this + 7);
  }
  else
  {
    *v2 = 0LL;
    v4 = (void (__fastcall *)(char *, __int64 (__fastcall *)(void *), wil::details::EnabledStateManager *))g_wil_details_internalSubscribeFeatureStateChangeNotification;
    if ( g_wil_details_internalSubscribeFeatureStateChangeNotification
      || (v4 = (void (__fastcall *)(char *, __int64 (__fastcall *)(void *), wil::details::EnabledStateManager *))g_wil_details_apiSubscribeFeatureStateChangeNotification) != 0LL )
    {
      v4((char *)this + 96, _lambda_fee8cea507d2413a58be13acfb66740a_::_lambda_invoker_cdecl_, this);
    }
    if ( *v2 )
    {
      *((_DWORD *)this + 7) = 1;
      v3 = 1;
    }
    else
    {
      v3 = 0;
    }
  }
  CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock((CAutoSRWExclusiveLock *)&v6);
  return v3;
}
