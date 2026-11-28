/*
 * XREFs of ?NotificationSLBubbleStateChangedCallback@@YAJUWnfContentIdPathData@Triggers@CreativeFramework@@@Z @ 0x180201E88
 * Callers:
 *     wistd::__function::__func__lambda_8702da61b4d53ee596c10c79c9d4b0ca__void___cdecl(CreativeFramework::Triggers::WnfContentIdPathData_const_&)_::operator() @ 0x1801FFE90 (wistd--__function--__func__lambda_8702da61b4d53ee596c10c79c9d4b0ca__void___cdecl(CreativeFramewo.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002DD6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180105F50 (__security_check_cookie.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_c577ba1f9eb318f18bab3b4a06832320___ @ 0x1801FCB74 (Windows--Internal--ComTaskPool--QueueTask__lambda_c577ba1f9eb318f18bab3b4a06832320___.c)
 *     _lambda_c577ba1f9eb318f18bab3b4a06832320_::_lambda_c577ba1f9eb318f18bab3b4a06832320_ @ 0x1801FDC20 (_lambda_c577ba1f9eb318f18bab3b4a06832320_--_lambda_c577ba1f9eb318f18bab3b4a06832320_.c)
 *     ??0?$ActivityBase@VShellPlacementLogging@Logging@CreativeFramework@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1801FDE58 (--0-$ActivityBase@VShellPlacementLogging@Logging@CreativeFramework@@$00$0EAAAAAAAAA_ea_1801FDE58.c)
 *     _lambda_c577ba1f9eb318f18bab3b4a06832320_::__lambda_c577ba1f9eb318f18bab3b4a06832320_ @ 0x1801FEB74 (_lambda_c577ba1f9eb318f18bab3b4a06832320_--__lambda_c577ba1f9eb318f18bab3b4a06832320_.c)
 *     ??1WindowsTipPresentActivity@ShellPlacementTelemetry@Logging@CreativeFramework@@QEAA@XZ @ 0x1801FEF84 (--1WindowsTipPresentActivity@ShellPlacementTelemetry@Logging@CreativeFramework@@QEAA@XZ.c)
 *     ?StartActivity@WindowsTipPresentActivity@ShellPlacementTelemetry@Logging@CreativeFramework@@QEAAXPEBG0@Z @ 0x180205E54 (-StartActivity@WindowsTipPresentActivity@ShellPlacementTelemetry@Logging@CreativeFramework@@QEAA.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall NotificationSLBubbleStateChangedCallback(unsigned __int16 *a1)
{
  _QWORD *v2; // rax
  __int64 v3; // rcx
  int v4; // ebx
  int v6[2]; // [rsp+20h] [rbp-6B8h] BYREF
  _QWORD v7[170]; // [rsp+170h] [rbp-568h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+6D8h] [rbp+0h]

  wil::ActivityBase<CreativeFramework::Logging::ShellPlacementLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<CreativeFramework::Logging::ShellPlacementLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>((struct wil::details::IFailureCallback *)v6);
  *(_QWORD *)v6 = &CreativeFramework::Logging::ShellPlacementTelemetry::WindowsTipPresentActivity::`vftable';
  CreativeFramework::Logging::ShellPlacementTelemetry::WindowsTipPresentActivity::StartActivity(
    (CreativeFramework::Logging::ShellPlacementTelemetry::WindowsTipPresentActivity *)v6,
    a1,
    a1 + 256);
  v2 = lambda_c577ba1f9eb318f18bab3b4a06832320_::_lambda_c577ba1f9eb318f18bab3b4a06832320_(v7, (__int64)v6, a1);
  v4 = Windows::Internal::ComTaskPool::QueueTask__lambda_c577ba1f9eb318f18bab3b4a06832320___(v3, (__int64)v2);
  lambda_c577ba1f9eb318f18bab3b4a06832320_::__lambda_c577ba1f9eb318f18bab3b4a06832320_((CreativeFramework::Logging::ShellPlacementTelemetry::WindowsTipPresentActivity *)v7);
  if ( v4 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2CE,
      (int)"shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
      (const char *)(unsigned int)v4);
  CreativeFramework::Logging::ShellPlacementTelemetry::WindowsTipPresentActivity::~WindowsTipPresentActivity((CreativeFramework::Logging::ShellPlacementTelemetry::WindowsTipPresentActivity *)v6);
  return (unsigned int)v4;
}
