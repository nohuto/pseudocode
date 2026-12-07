/*
 * XREFs of ?NotificationSLBubbleStateChangedCallback@@YAJUWnfContentIdPathData@Triggers@CreativeFramework@@@Z
 * Callers:
 *     wistd::__function::__func__lambda_8702da61b4d53ee596c10c79c9d4b0ca__void___cdecl(CreativeFramework::Triggers::WnfContentIdPathData_const_&)_::operator()
 * Callees:
 *     ??0?$ActivityBase@VShellPlacementLogging@Logging@CreativeFramework@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??1WindowsTipPresentActivity@ShellPlacementTelemetry@Logging@CreativeFramework@@QEAA@XZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?StartActivity@WindowsTipPresentActivity@ShellPlacementTelemetry@Logging@CreativeFramework@@QEAAXPEBG0@Z
 *     __security_check_cookie
 *     _lambda_c577ba1f9eb318f18bab3b4a06832320_::__lambda_c577ba1f9eb318f18bab3b4a06832320_
 *     _lambda_c577ba1f9eb318f18bab3b4a06832320_::_lambda_c577ba1f9eb318f18bab3b4a06832320_
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_c577ba1f9eb318f18bab3b4a06832320___
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall NotificationSLBubbleStateChangedCallback(unsigned __int16 *a1)
{
  _QWORD *v2; // rax
  __int64 v3; // rcx
  int v4; // ebx
  int v6[2]; // [rsp+20h] [rbp-6B8h] BYREF
  volatile signed __int32 *v7[170]; // [rsp+170h] [rbp-568h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+6D8h] [rbp+0h]

  wil::ActivityBase<CreativeFramework::Logging::ShellPlacementLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<CreativeFramework::Logging::ShellPlacementLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>((struct wil::details::IFailureCallback *)v6);
  *(_QWORD *)v6 = &CreativeFramework::Logging::ShellPlacementTelemetry::WindowsTipPresentActivity::`vftable';
  CreativeFramework::Logging::ShellPlacementTelemetry::WindowsTipPresentActivity::StartActivity(
    (CreativeFramework::Logging::ShellPlacementTelemetry::WindowsTipPresentActivity *)v6,
    a1,
    a1 + 256);
  v2 = lambda_c577ba1f9eb318f18bab3b4a06832320_::_lambda_c577ba1f9eb318f18bab3b4a06832320_(v7, (__int64)v6, a1);
  v4 = Windows::Internal::ComTaskPool::QueueTask__lambda_c577ba1f9eb318f18bab3b4a06832320___(v3, (__int64)v2);
  lambda_c577ba1f9eb318f18bab3b4a06832320_::__lambda_c577ba1f9eb318f18bab3b4a06832320_(v7);
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      718LL,
      (__int64)"shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
      (const char *)(unsigned int)v4);
  }
  CreativeFramework::Logging::ShellPlacementTelemetry::WindowsTipPresentActivity::~WindowsTipPresentActivity((volatile signed __int32 **)v6);
  return (unsigned int)v4;
}
