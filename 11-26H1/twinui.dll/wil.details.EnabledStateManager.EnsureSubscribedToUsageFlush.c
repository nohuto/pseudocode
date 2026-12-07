/*
 * XREFs of ?EnsureSubscribedToUsageFlush@EnabledStateManager@details@wil@@QEAAXP6AXPEAX@Z@Z
 * Callers:
 *     ?__private_GetVariant@?$FeatureImpl@U__WilFeatureTraits_Feature_HSHELL_IAM_Delivery@@@details@wil@@QEAA?AW4Variant_HSHELL_IAM_Delivery@@W4VariantReportingKind@3@_N@Z
 *     ?__private_IsEnabledPreCheck@?$FeatureImpl@U__WilFeatureTraits_Feature_HSHELL_IAM_Delivery@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?__private_IsEnabledPreCheck@?$FeatureImpl@U__WilFeatureTraits_Feature_SAWTest@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?OnMessage@CImmersiveShellHookService@@EEAAJI_K_J@Z
 *     ?PostShellHookMessage@CImmersiveShellHookService@@EEAAJ_K_J@Z
 *     ?PostShellHookMessageWithSerialization@CImmersiveShellHookService@@EEAAJ_K_J@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_InputDrivenEdgeAnimations@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_KeepWin8SearchPane@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_VoiceAssistantPositioner@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z
 * Callees:
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
void __fastcall wil::details::EnabledStateManager::EnsureSubscribedToUsageFlush(RTL_SRWLOCK *this, void (*a2)(void *))
{
  RTL_SRWLOCK *v4; // rcx
  void (__fastcall *v5)(RTL_SRWLOCK *, void (*)(void *), __int64); // rax
  RTL_SRWLOCK *v6; // [rsp+30h] [rbp+8h] BYREF

  if ( LODWORD(this->Ptr) )
  {
    wil::AcquireSRWLockExclusive(&v6, this + 1);
    v4 = this + 13;
    if ( !this[13].Ptr )
    {
      v4->Ptr = 0LL;
      v5 = (void (__fastcall *)(RTL_SRWLOCK *, void (*)(void *), __int64))g_wil_details_internalSubscribeFeatureStateChangeNotification;
      if ( g_wil_details_internalSubscribeFeatureStateChangeNotification
        || (v5 = (void (__fastcall *)(RTL_SRWLOCK *, void (*)(void *), __int64))g_wil_details_apiSubscribeFeatureStateChangeNotification) != 0LL )
      {
        v5(v4, a2, -1LL);
      }
    }
    CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v6);
  }
}
