/*
 * XREFs of wil::details::CallAndHandleErrorsWithReturnType_void__lambda_232367220d2c2b8e4be2dfdb82c1d4b2__&_long_&_0_
 * Callers:
 *     _lambda_7126e9871d22b5d188c80f14376d5656_::operator()
 * Callees:
 *     ??$ShowAttemptSkippedDueToFullScreenExperience@AEAJ@StartWindowTelemetry@@SAXAEAJ@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ShowStartView@XamlLauncherState@@UEAAJW4IMMERSIVELAUNCHERSHOWMETHOD@@W4IMMERSIVELAUNCHERSHOWFLAGS@@@Z
 */

__int64 __fastcall wil::details::CallAndHandleErrorsWithReturnType_void__lambda_232367220d2c2b8e4be2dfdb82c1d4b2____long___0_(
        __int64 a1,
        int *a2)
{
  int v2; // r8d
  int started; // eax
  const char *v4; // r9
  __int64 result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  int v7; // [rsp+30h] [rbp+8h] BYREF

  try
  {
    v7 = *a2;
    v2 = v7;
    *(_BYTE *)(*(_QWORD *)(a1 + 8) + 1128LL) = 0;
    *(_BYTE *)(*(_QWORD *)(a1 + 8) + 1132LL) = 0;
    if ( v2 < 0 )
    {
      StartWindowTelemetry::ShowAttemptSkippedDueToFullScreenExperience<long &>(&v7);
    }
    else
    {
      started = XamlLauncherState::ShowStartView(
                  *(_QWORD *)(a1 + 8) + 24LL,
                  *(_DWORD *)(*(_QWORD *)(a1 + 8) + 1120LL),
                  *(_DWORD *)(*(_QWORD *)(a1 + 8) + 1124LL));
      if ( started < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          618LL,
          (__int64)"pcshell\\twinui\\xamllauncher\\lib\\xamllauncherstate.cpp",
          (const char *)(unsigned int)started);
      }
    }
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x58D,
                           (__int64)"onecore\\internal\\sdk\\inc\\wil\\opensource/wil/winrt.h",
                           v4);
  }
  return result;
}
