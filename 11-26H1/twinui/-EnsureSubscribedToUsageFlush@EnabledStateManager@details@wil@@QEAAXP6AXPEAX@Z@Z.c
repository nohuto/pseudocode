/*
 * XREFs of ?EnsureSubscribedToUsageFlush@EnabledStateManager@details@wil@@QEAAXP6AXPEAX@Z@Z @ 0x18000CC0C
 * Callers:
 *     ?__private_IsEnabledPreCheck@?$FeatureImpl@U__WilFeatureTraits_Feature_SAWTest@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x18000B3CC (-__private_IsEnabledPreCheck@-$FeatureImpl@U__WilFeatureTraits_Feature_SAWTest@@@details@wil@@QE.c)
 *     ?PostShellHookMessageWithSerialization@CImmersiveShellHookService@@EEAAJ_K_J@Z @ 0x18000B770 (-PostShellHookMessageWithSerialization@CImmersiveShellHookService@@EEAAJ_K_J@Z.c)
 *     ?__private_IsEnabledPreCheck@?$FeatureImpl@U__WilFeatureTraits_Feature_HSHELL_IAM_Delivery@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x18000B9F0 (-__private_IsEnabledPreCheck@-$FeatureImpl@U__WilFeatureTraits_Feature_HSHELL_IAM_Delivery@@@det.c)
 *     ?PostShellHookMessage@CImmersiveShellHookService@@EEAAJ_K_J@Z @ 0x18000BBC0 (-PostShellHookMessage@CImmersiveShellHookService@@EEAAJ_K_J@Z.c)
 *     ?ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z @ 0x18000C040 (-ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGG.c)
 *     ?OnMessage@CImmersiveShellHookService@@EEAAJI_K_J@Z @ 0x18000C340 (-OnMessage@CImmersiveShellHookService@@EEAAJI_K_J@Z.c)
 *     ?__private_GetVariant@?$FeatureImpl@U__WilFeatureTraits_Feature_HSHELL_IAM_Delivery@@@details@wil@@QEAA?AW4Variant_HSHELL_IAM_Delivery@@W4VariantReportingKind@3@_N@Z @ 0x18000CC84 (-__private_GetVariant@-$FeatureImpl@U__WilFeatureTraits_Feature_HSHELL_IAM_Delivery@@@details@wi.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_InputDrivenEdgeAnimations@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x18000D2B8 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_InputDrivenEdgeAnimations@@@details@wil@@.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_KeepWin8SearchPane@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x18000D6AC (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_KeepWin8SearchPane@@@details@wil@@QEAAX_N.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_VoiceAssistantPositioner@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x18000E1EC (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_VoiceAssistantPositioner@@@details@wil@@Q.c)
 * Callees:
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ @ 0x18004D410 (--1CAutoSRWExclusiveLock@@QEAA@XZ.c)
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z @ 0x18007DB78 (-AcquireSRWLockExclusive@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall wil::details::EnabledStateManager::EnsureSubscribedToUsageFlush(
        wil::details::EnabledStateManager *this,
        void (*a2)(void *))
{
  _QWORD *v4; // rcx
  void (__fastcall *v5)(_QWORD *, void (*)(void *), __int64); // rax
  char v6; // [rsp+30h] [rbp+8h] BYREF

  if ( *(_DWORD *)this )
  {
    wil::AcquireSRWLockExclusive(&v6, (char *)this + 8);
    v4 = (_QWORD *)((char *)this + 104);
    if ( !*((_QWORD *)this + 13) )
    {
      *v4 = 0LL;
      v5 = (void (__fastcall *)(_QWORD *, void (*)(void *), __int64))g_wil_details_internalSubscribeFeatureStateChangeNotification;
      if ( g_wil_details_internalSubscribeFeatureStateChangeNotification
        || (v5 = (void (__fastcall *)(_QWORD *, void (*)(void *), __int64))g_wil_details_apiSubscribeFeatureStateChangeNotification) != 0LL )
      {
        v5(v4, a2, -1LL);
      }
    }
    CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock((CAutoSRWExclusiveLock *)&v6);
  }
}
