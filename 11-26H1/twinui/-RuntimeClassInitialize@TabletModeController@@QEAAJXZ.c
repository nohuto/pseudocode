/*
 * XREFs of ?RuntimeClassInitialize@TabletModeController@@QEAAJXZ @ 0x1800BB054
 * Callers:
 *     ??$MakeAndInitialize@VTabletModeController@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x1800BAF90 (--$MakeAndInitialize@VTabletModeController@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnk.c)
 * Callees:
 *     ?TabletModeSettings_@TabletModeControllerTelemetry@@QEAAXW4SHELLMODE_PREFERENCE@@W4SHELLMODE_TRIGGER_CONFIG@@_N@Z @ 0x180013C5C (-TabletModeSettings_@TabletModeControllerTelemetry@@QEAAXW4SHELLMODE_PREFERENCE@@W4SHELLMODE_TRI.c)
 *     ?HandleSwitchModeTelemetry@TabletModeController@@AEAAXW4_TABLETMODESTATE@@W4_TMCTRIGGER@@@Z @ 0x180013D94 (-HandleSwitchModeTelemetry@TabletModeController@@AEAAXW4_TABLETMODESTATE@@W4_TMCTRIGGER@@@Z.c)
 *     ?UpdateAbsoluteTimer@TabletModeController@@AEAAXXZ @ 0x180014AE8 (-UpdateAbsoluteTimer@TabletModeController@@AEAAXXZ.c)
 *     ?IsEnabled@TabletModeControllerTelemetry@@SA_NE_K@Z @ 0x180014C98 (-IsEnabled@TabletModeControllerTelemetry@@SA_NE_K@Z.c)
 *     ?get@?$static_lazy@VTabletModeControllerTelemetry@@@details@wil@@QEAAPEAVTabletModeControllerTelemetry@@P6AXXZ@Z @ 0x180014CC8 (-get@-$static_lazy@VTabletModeControllerTelemetry@@@details@wil@@QEAAPEAVTabletModeControllerTel.c)
 *     ?TabletModeCSMEvent_@TabletModeControllerTelemetry@@QEAAXW4CSMState@@0W4TabletModeState@@1W4_TMCTRIGGER@@W4SHELLMODE_TRIGGER_CONFIG@@H@Z @ 0x180014EAC (-TabletModeCSMEvent_@TabletModeControllerTelemetry@@QEAAXW4CSMState@@0W4TabletModeState@@1W4_TMC.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002DD6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?RegisterServiceInformation@CImmersiveShellComponent@@QEAAJAEBU_GUID@@@Z @ 0x1800359F0 (-RegisterServiceInformation@CImmersiveShellComponent@@QEAAJAEBU_GUID@@@Z.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x1800953B8 (--1-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$integral.c)
 *     ?PublishWnfStateData@TabletModeController@@CAXW4_TABLETMODESTATE@@@Z @ 0x1800AD574 (-PublishWnfStateData@TabletModeController@@CAXW4_TABLETMODESTATE@@@Z.c)
 *     ?CreateShellSessionSubKey@@YAJPEBGKPEA_NPEAPEAUHKEY__@@@Z @ 0x1800C1A9C (-CreateShellSessionSubKey@@YAJPEBGKPEA_NPEAPEAUHKEY__@@@Z.c)
 *     ?Log_IfFailedWithExpected@in1diag3@details@wil@@YAJPEAXIPEBDJIZZ @ 0x1800C44C4 (-Log_IfFailedWithExpected@in1diag3@details@wil@@YAJPEAXIPEBDJIZZ.c)
 *     ?SHRegValueExists@@YAHPEAUHKEY__@@PEBGPEAK@Z @ 0x1800C6ADC (-SHRegValueExists@@YAHPEAUHKEY__@@PEBGPEAK@Z.c)
 *     ?QueryTabletMode@TabletModeHelpers@@YAJPEAW4_TABLETMODESTATE@@@Z @ 0x1800C9A58 (-QueryTabletMode@TabletModeHelpers@@YAJPEAW4_TABLETMODESTATE@@@Z.c)
 *     ?TabletModeToast_Initialize@@YAJXZ @ 0x1800D4660 (-TabletModeToast_Initialize@@YAJXZ.c)
 *     ?InitializeModeTriggerCachedValue@TabletModeController@@AEAAJXZ @ 0x1801027DC (-InitializeModeTriggerCachedValue@TabletModeController@@AEAAJXZ.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180102C0C (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_RLTM@@@details@wil@@QEAA_NXZ @ 0x18016E76C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_RLTM@@@details@wil@@QEAA_NXZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_3395070266@@@details@wil@@QEAA_NXZ @ 0x180361F2C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_3395070266@@@details@wil@@QEAA_NX.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall TabletModeController::RuntimeClassInitialize(TabletModeController *this)
{
  const char *v2; // r9
  int v3; // edi
  __int64 v4; // rdx
  char v6; // si
  enum _TABLETMODESTATE *v7; // rdx
  int *v8; // rdi
  unsigned int v9; // eax
  unsigned int *v10; // r8
  bool v11; // al
  int v12; // edx
  __int64 v13; // rcx
  __int64 v14; // rcx
  __int64 v15; // rcx
  __int64 v16; // rcx
  __int64 v17; // rcx
  PTP_TIMER ThreadpoolTimer; // rax
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+28h]
  int v20; // [rsp+78h] [rbp+38h] BYREF
  int v21; // [rsp+80h] [rbp+40h] BYREF
  HKEY phkResult; // [rsp+88h] [rbp+48h] BYREF

  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_RLTM>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_RLTM>::GetImpl'::`2'::impl) )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x35,
      (unsigned int)"shell\\twinui\\tabletmodecontroller\\lib\\tabletmodecontroller.cpp",
      v2);
  v3 = CImmersiveShellComponent::RegisterServiceInformation(
         (TabletModeController *)((char *)this + 40),
         &GUID_4fda780a_acd2_41f7_b4f2_ebe674c9bf2a);
  if ( v3 < 0 )
  {
    v4 = 55LL;
LABEL_4:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v4,
      (int)"shell\\twinui\\tabletmodecontroller\\lib\\tabletmodecontroller.cpp",
      (const char *)(unsigned int)v3);
    return (unsigned int)v3;
  }
  if ( !(unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_3395070266>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_3395070266>::GetImpl'::`2'::impl) )
  {
    v3 = TabletModeToast_Initialize();
    if ( v3 < 0 )
    {
      v4 = 59LL;
      goto LABEL_4;
    }
  }
  v6 = 1;
  LOBYTE(v20) = 1;
  v8 = (int *)((char *)this + 192);
  if ( !(unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_RLTM>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_RLTM>::GetImpl'::`2'::impl)
    && (int)TabletModeHelpers::QueryTabletMode((char *)this + 192, v7) >= 0 )
  {
    CreateShellSessionSubKey(L"TabletModeControllerInitialized", 1u, (bool *)&v20, 0LL);
    v6 = v20;
  }
  v9 = TabletModeController::InitializeModeTriggerCachedValue(this);
  wil::details::in1diag3::Log_IfFailedWithExpected(
    retaddr,
    (void *)0x4A,
    (unsigned int)"shell\\twinui\\tabletmodecontroller\\lib\\tabletmodecontroller.cpp",
    (const char *)v9,
    1,
    0x80070002);
  if ( v6 )
  {
    *v8 = 0;
    TabletModeController::HandleSwitchModeTelemetry(this, 0, 8 - (*((_DWORD *)this + 190) != 5));
    phkResult = 0LL;
    v11 = !RegOpenKeyExW(
             HKEY_CURRENT_USER,
             L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\TabletMode",
             0,
             0x20019u,
             &phkResult)
       && (unsigned int)SHRegValueExists(phkResult, L"STCDefaultMigrationCompleted", v10);
    *((_BYTE *)this + 250) = v11;
    v20 = 1;
    v21 = 1;
    (*(void (__fastcall **)(char *, int *, int *))(*((_QWORD *)this + 13) + 48LL))((char *)this + 104, &v20, &v21);
    *((_DWORD *)this + 154) = v20;
    *((_DWORD *)this + 155) = v21;
    v12 = 8 - (*((_DWORD *)this + 190) != 5);
    v13 = (unsigned int)*v8;
    *((_DWORD *)this + 151) = *((_DWORD *)this + 152);
    *((_DWORD *)this + 152) = v13 == 1;
    *((_DWORD *)this + 153) = v12;
    if ( TabletModeControllerTelemetry::IsEnabled(v13) )
    {
      wil::details::static_lazy<TabletModeControllerTelemetry>::get(
        v14,
        (void (__cdecl *)())_lambda_f8aecc173107acd1c48966a4b04e60c6_::_lambda_invoker_cdecl_);
      TabletModeControllerTelemetry::TabletModeCSMEvent_(
        v15,
        *((_DWORD *)this + 149),
        *((_DWORD *)this + 150),
        *((_DWORD *)this + 151),
        *((_DWORD *)this + 152),
        *((_DWORD *)this + 153),
        *((_DWORD *)this + 154),
        *((_DWORD *)this + 155));
    }
    if ( TabletModeControllerTelemetry::IsEnabled(v14) )
    {
      wil::details::static_lazy<TabletModeControllerTelemetry>::get(
        v16,
        (void (__cdecl *)())_lambda_f8aecc173107acd1c48966a4b04e60c6_::_lambda_invoker_cdecl_);
      TabletModeControllerTelemetry::TabletModeSettings_(v17, 1, v20, 0);
    }
    TabletModeController::PublishWnfStateData(*v8);
    ThreadpoolTimer = CreateThreadpoolTimer(
                        (PTP_TIMER_CALLBACK)TabletModeController::s_TelemetryTimerCallback,
                        this,
                        0LL);
    *((_QWORD *)this + 97) = ThreadpoolTimer;
    if ( ThreadpoolTimer )
      TabletModeController::UpdateAbsoluteTimer(this);
    wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&phkResult);
  }
  return 0LL;
}
