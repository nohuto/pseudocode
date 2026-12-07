/*
 * XREFs of ?LogViewDiagnosticInfo@GamingPosturePositioner@@CAXPEAUIApplicationView@@AEBV?$function@$$A6AXPEAUHWND__@@PEBG1KUtagRECT@@KK@Z@std@@@Z
 * Callers:
 *     ?MakeViewPrimary@GamingPosturePositioner@@AEAAJPEAUIApplicationView@@@Z
 * Callees:
 *     ??0?$function@$$A6AXAEBUAPP_LOCAL_DEVICE_ID@@W4GamepadButtonEventKind@@@Z@std@@QEAA@AEBV01@@Z
 *     ?LogViewDiagnosticInfo@GamingPosturePositioner@@CAXPEAUIApplicationView@@AEBV?$function@$$A6AXPEAUHWND__@@PEBG1KUtagRECT@@@Z@std@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _lambda_ff597acfe3f1335a0e37ea6bf4fd8532_::__lambda_ff597acfe3f1335a0e37ea6bf4fd8532_
 *     std::_Global_new_std::_Func_impl_no_alloc__lambda_ff597acfe3f1335a0e37ea6bf4fd8532__void_HWND_____unsigned_short_const___unsigned_short_const___unsigned_long_tagRECT___lambda_ff597acfe3f1335a0e37ea6bf4fd8532___
 */

__int64 __fastcall GamingPosturePositioner::LogViewDiagnosticInfo(
        __int64 (__fastcall ***this)(ApplicationViewHelpers *, GUID *, __int64 *),
        __int64 a2)
{
  __int64 v3; // rdx
  _BYTE *v4; // rdx
  _BYTE v6[56]; // [rsp+20h] [rbp-98h] BYREF
  _QWORD *v7; // [rsp+58h] [rbp-60h]
  _BYTE v8[64]; // [rsp+60h] [rbp-58h] BYREF

  std::function<void (APP_LOCAL_DEVICE_ID const &,enum GamepadButtonEventKind)>::function<void (APP_LOCAL_DEVICE_ID const &,enum GamepadButtonEventKind)>(
    (__int64)v8,
    a2);
  v7 = std::_Global_new_std::_Func_impl_no_alloc__lambda_ff597acfe3f1335a0e37ea6bf4fd8532__void_HWND_____unsigned_short_const___unsigned_short_const___unsigned_long_tagRECT___lambda_ff597acfe3f1335a0e37ea6bf4fd8532___((__int64)v8);
  GamingPosturePositioner::LogViewDiagnosticInfo(this, (__int64)v6);
  if ( v7 )
  {
    v4 = v6;
    LOBYTE(v4) = v7 != (_QWORD *)v6;
    (*(void (__fastcall **)(_QWORD *, _BYTE *))(*v7 + 32LL))(v7, v4);
  }
  return lambda_ff597acfe3f1335a0e37ea6bf4fd8532_::__lambda_ff597acfe3f1335a0e37ea6bf4fd8532_((__int64)v8, v3);
}
