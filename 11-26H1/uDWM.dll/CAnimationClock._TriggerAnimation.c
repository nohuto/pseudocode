/*
 * XREFs of ?_TriggerAnimation@CAnimationClock@@AEAAJXZ
 * Callers:
 *     ?_SetState@CAnimationClock@@AEAAJW4AnimationClockState@@@Z
 * Callees:
 *     ??$?9V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@YA_NAEBV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@0@$$T@Z
 *     ??0?$ActivityBase@VAnimationClockLogging@@$0A@$0A@$03$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??1?$com_ptr_t@VCDisplaySecondaryOnlyToExtendAnimatedVisual@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1TriggerClock@AnimationClockLoggingTelemetry@@QEAA@XZ
 *     ??4?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@QEAAAEAV01@$$T@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_SynchronizedLayoutPublicApi@@@details@wil@@QEAA_NXZ
 *     ?CreateAnimationTriggerProxyFromSharedHandle@CCompositor@@QEAAJPEAXPEAPEAVCAnimationTriggerProxy@@@Z
 *     ?Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z
 *     ?StartActivity@TriggerClock@AnimationClockLoggingTelemetry@@QEAAXU_GUID@@@Z
 *     ?Stop@?$ActivityBase@VAnimationClockLogging@@$0A@$0A@$03$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     ?Trigger@CAnimationTriggerProxy@@QEAAJ_K@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CAnimationClock::_TriggerAnimation(CAnimationClock *this)
{
  int AnimationTriggerProxyFromSharedHandle; // ebx
  char IsEnabled; // al
  void **v4; // rcx
  int v5; // eax
  __int64 v6; // rdx
  HANDLE hObject; // [rsp+28h] [rbp-E0h] BYREF
  _QWORD v9[3]; // [rsp+30h] [rbp-D8h] BYREF
  volatile signed __int32 *v10[42]; // [rsp+48h] [rbp-C0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1B0h] [rbp+A8h]

  wil::ActivityBase<AnimationClockLogging,0,0,4,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<AnimationClockLogging,0,0,4,0,_TlgReflectorTag_Param0IsProviderType>(
    (__int64)v10,
    (__int64)"TriggerClock");
  v10[0] = (volatile signed __int32 *)&AnimationClockLoggingTelemetry::TriggerClock::`vftable';
  *(_OWORD *)&v9[1] = *(_OWORD *)((char *)this + 120);
  AnimationClockLoggingTelemetry::TriggerClock::StartActivity(
    (AnimationClockLoggingTelemetry::TriggerClock *)v10,
    (struct _GUID *)&v9[1]);
  AnimationTriggerProxyFromSharedHandle = 0;
  IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_SynchronizedLayoutPublicApi>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_SynchronizedLayoutPublicApi>::GetImpl'::`2'::impl);
  v4 = (void **)((char *)this + 112);
  if ( !IsEnabled )
  {
    if ( !wil::operator!=<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>(v4) )
    {
      goto LABEL_7;
    }
    v5 = NtDCompositionCommitSynchronizationObject(*((_QWORD *)this + 14));
    if ( v5 < 0 )
    {
      AnimationTriggerProxyFromSharedHandle = wil::details::in1diag3::Return_NtStatus(
                                                retaddr,
                                                (void *)0xDF,
                                                (__int64)"clientcore\\windows\\dwm\\udwm\\animationclock.cpp",
                                                (const char *)(unsigned int)v5);
      goto LABEL_13;
    }
    v4 = (void **)((char *)this + 112);
  }
  wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>::operator=(v4);
LABEL_7:
  v6 = *((_QWORD *)this + 13);
  if ( v6 )
  {
    hObject = 0LL;
    AnimationTriggerProxyFromSharedHandle = (*(__int64 (__fastcall **)(_QWORD, __int64, HANDLE *))(**(_QWORD **)(*((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 6) + 32LL)
                                                                                                 + 224LL))(
                                              *(_QWORD *)(*((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 6)
                                                        + 32LL),
                                              v6,
                                              &hObject);
    if ( AnimationTriggerProxyFromSharedHandle >= 0 )
    {
      v9[1] = 0LL;
      AnimationTriggerProxyFromSharedHandle = CCompositor::CreateAnimationTriggerProxyFromSharedHandle(
                                                *((struct IDwmChannel ***)CDesktopManager::s_pDesktopManagerInstance + 6),
                                                (__int64)hObject,
                                                (struct CAnimationTriggerProxy **)&v9[1]);
      if ( AnimationTriggerProxyFromSharedHandle >= 0 )
      {
        AnimationTriggerProxyFromSharedHandle = CAnimationTriggerProxy::Trigger(
                                                  (CAnimationTriggerProxy *)v9[1],
                                                  *((_QWORD *)this + 11));
      }
      CloseHandle(hObject);
      wil::com_ptr_t<CDisplaySecondaryOnlyToExtendAnimatedVisual,wil::err_returncode_policy>::~com_ptr_t<CDisplaySecondaryOnlyToExtendAnimatedVisual,wil::err_returncode_policy>((CBaseObject **)&v9[1]);
    }
  }
  wil::ActivityBase<AnimationClockLogging,0,0,4,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
    v10,
    AnimationTriggerProxyFromSharedHandle);
LABEL_13:
  AnimationClockLoggingTelemetry::TriggerClock::~TriggerClock(v10);
  return (unsigned int)AnimationTriggerProxyFromSharedHandle;
}
