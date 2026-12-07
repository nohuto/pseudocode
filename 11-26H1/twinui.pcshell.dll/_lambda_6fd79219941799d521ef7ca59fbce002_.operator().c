/*
 * XREFs of _lambda_6fd79219941799d521ef7ca59fbce002_::operator()
 * Callers:
 *     _lambda_6fd79219941799d521ef7ca59fbce002_::_lambda_invoker_cdecl_
 * Callees:
 *     ??$?0VGamingPosturePositioner@@@?$com_ptr_t@UIUnknown@@Uerr_exception_policy@wil@@@wil@@QEAA@PEAVGamingPosturePositioner@@U?$integral_constant@D$0A@@wistd@@@Z
 *     ??0?$com_ptr_t@UIVirtualDesktop@@Uerr_returncode_policy@wil@@@wil@@QEAA@AEBV01@@Z
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ??1ActivityThreadWatcher@wil@@QEAA@XZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?WatchCurrentThread@GamingPosturePositionerTelemetryProvider@@SA?AVActivityThreadWatcher@wil@@PEBD@Z
 *     CreationThreadDispatcher::RunAsync__lambda_93c8db53ca7abbafec6fe8a9ebc0b6ac___
 */

// Hidden C++ exception states: #wind=1
void __fastcall lambda_6fd79219941799d521ef7ca59fbce002_::operator()(__int64 a1, __int64 a2)
{
  __int64 v3; // rax
  volatile int *v4; // rbx
  int v5; // eax
  __int64 v6[2]; // [rsp+28h] [rbp-19h] BYREF
  __int64 v7[2]; // [rsp+38h] [rbp-9h] BYREF
  _BYTE v8[80]; // [rsp+48h] [rbp+7h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A0h] [rbp+5Fh]
  __int64 v10; // [rsp+A8h] [rbp+67h] BYREF

  v10 = a1;
  GamingPosturePositionerTelemetryProvider::WatchCurrentThread(
    (wil::ActivityThreadWatcher *)v8,
    "GamingFullScreenExperienceChangeNotification");
  wil::com_ptr_t<IUnknown,wil::err_exception_policy>::com_ptr_t<IUnknown,wil::err_exception_policy>(
    &v10,
    (__int64 (__fastcall ***)(_QWORD, GUID *, _QWORD *))a2);
  v3 = v10;
  v10 = 0LL;
  v7[0] = v3;
  v7[1] = a2;
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v10);
  v4 = *(volatile int **)(a2 + 880);
  wil::com_ptr_t<IVirtualDesktop,wil::err_returncode_policy>::com_ptr_t<IVirtualDesktop,wil::err_returncode_policy>(
    v6,
    v7);
  v6[1] = a2;
  v5 = CreationThreadDispatcher::RunAsync__lambda_93c8db53ca7abbafec6fe8a9ebc0b6ac___(v4, (__int64)v6);
  if ( v5 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      503LL,
      (__int64)"pcshell\\twinui\\shellpositioners\\lib\\gamingposturepositioner.cpp",
      (const char *)(unsigned int)v5);
  }
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(v7);
  wil::ActivityThreadWatcher::~ActivityThreadWatcher((wil::ActivityThreadWatcher *)v8);
}
