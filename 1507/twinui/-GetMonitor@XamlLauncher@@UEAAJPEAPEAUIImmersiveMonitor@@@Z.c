/*
 * XREFs of ?GetMonitor@XamlLauncher@@UEAAJPEAPEAUIImmersiveMonitor@@@Z @ 0x180067450
 * Callers:
 *     ?GetImmersiveLauncherMonitor@CCortanaExperienceManager@@AEAAJPEAPEAUHMONITOR__@@@Z @ 0x180019898 (-GetImmersiveLauncherMonitor@CCortanaExperienceManager@@AEAAJPEAPEAUHMONITOR__@@@Z.c)
 *     ?GetMonitorInformation@ExperienceManagerUtils@@YAJPEAUIServiceProvider@@PEAVCSingleViewShellExperience@@PEAUtagRECT@@PEAW4EDGEUI_TRAYSTUCKPLACE@@PEA_N2PEAPEAUHMONITOR__@@@Z @ 0x180052BF0 (-GetMonitorInformation@ExperienceManagerUtils@@YAJPEAUIServiceProvider@@PEAVCSingleViewShellExpe.c)
 * Callees:
 *     ?reset@?$shared_object@VActivityData@?$ActivityBase@$00$0A@$04@wil@@@details@wil@@QEAAXXZ @ 0x180063538 (-reset@-$shared_object@VActivityData@-$ActivityBase@$00$0A@$04@wil@@@details@wil@@QEAAXXZ.c)
 *     ?Destroy@?$ActivityBase@$00$0A@$04@wil@@IEAAXXZ @ 0x180065AF4 (-Destroy@-$ActivityBase@$00$0A@$04@wil@@IEAAXXZ.c)
 *     ?Stop@?$ActivityBase@$00$0A@$04@wil@@QEAAXJ@Z @ 0x180065B80 (-Stop@-$ActivityBase@$00$0A@$04@wil@@QEAAXJ@Z.c)
 *     ??$?0$$$V@GetImmersiveMonitor@OneStartTelemetry@@AEAA@U?$integral_constant@D$0A@@wistd@@@Z @ 0x180065D90 (--$-0$$$V@GetImmersiveMonitor@OneStartTelemetry@@AEAA@U-$integral_constant@D$0A@@wistd@@@Z.c)
 *     ?GetMonitor@ImmersiveMonitorHelper@@QEAAJPEAPEAUIImmersiveMonitor@@@Z @ 0x180068AE8 (-GetMonitor@ImmersiveMonitorHelper@@QEAAJPEAPEAUIImmersiveMonitor@@@Z.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x1800692B8 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1StoredFailureInfo@wil@@QEAA@XZ @ 0x180070B90 (--1StoredFailureInfo@wil@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     free_0 @ 0x18013AC14 (free_0.c)
 *     ??$_TlgWriteActivityAutoStop@$0A@$04@@YAXPEBU_TlgProvider_t@@PEBU_GUID@@@Z @ 0x180257AA8 (--$_TlgWriteActivityAutoStop@$0A@$04@@YAXPEBU_TlgProvider_t@@PEBU_GUID@@@Z.c)
 */

__int64 __fastcall XamlLauncher::GetMonitor(XamlLauncher *this, struct IImmersiveMonitor **a2)
{
  int Monitor; // eax
  unsigned int v5; // ebx
  void **v7; // [rsp+20h] [rbp-E0h] BYREF
  _BYTE v8[24]; // [rsp+28h] [rbp-D8h] BYREF
  int v9; // [rsp+40h] [rbp-C0h]
  int v10; // [rsp+58h] [rbp-A8h]
  _BYTE v11[32]; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v12; // [rsp+80h] [rbp-80h]
  void *Block; // [rsp+98h] [rbp-68h]
  char v14; // [rsp+A0h] [rbp-60h]
  _BYTE v15[168]; // [rsp+B0h] [rbp-50h] BYREF
  volatile signed __int32 *v16; // [rsp+158h] [rbp+58h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+178h] [rbp+78h]

  *a2 = 0LL;
  if ( !*((_QWORD *)this + 26) )
    return 2147943568LL;
  OneStartTelemetry::GetImmersiveMonitor::GetImmersiveMonitor((OneStartTelemetry::GetImmersiveMonitor *)&v7);
  Monitor = ImmersiveMonitorHelper::GetMonitor(*((ImmersiveMonitorHelper **)this + 11), a2);
  v5 = Monitor;
  if ( Monitor < 0 )
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0xFD,
      (unsigned int)"shell\\twinui\\launcher\\valance\\lib\\xamllauncher.cpp",
      (const char *)(unsigned int)Monitor,
      (int)v7);
  }
  else
  {
    wil::ActivityBase<1,0,5>::Stop((__int64)&v7);
    v5 = 0;
  }
  v7 = &OneStartTelemetry::GetImmersiveMonitor::`vftable';
  wil::ActivityBase<1,0,5>::Destroy((volatile signed __int32 **)&v7);
  wil::details::shared_object<wil::ActivityBase<1,0,5>::ActivityData>::reset(&v16);
  wil::StoredFailureInfo::~StoredFailureInfo((wil::StoredFailureInfo *)v15);
  if ( v14 )
  {
    free_0(Block);
    v14 = 0;
  }
  Block = 0LL;
  if ( v10 == 1 )
  {
    v10 = 2;
    _TlgWriteActivityAutoStop<0,5>(v12, v11);
  }
  v10 = 3;
  if ( v9 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v8);
  return v5;
}
