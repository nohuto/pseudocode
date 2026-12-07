/*
 * XREFs of ?StartImpl@CDisplayMixedModeAnimatedVisual@@EEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?CaptureAndScheduleExitAnimation@CDisplayMixedModeAnimatedVisual@@AEAAJXZ
 *     ?RegisterGlobalTimeChangeNotification@CDisplayAnimatedVisual@@IEAAJXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall CDisplayMixedModeAnimatedVisual::StartImpl(
        CDisplayMixedModeAnimatedVisual *this,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  __int64 v5; // rdx
  int v6; // ebx
  __int64 v7; // r8
  __int64 v8; // r9
  __int64 v9; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v6 = CDisplayMixedModeAnimatedVisual::CaptureAndScheduleExitAnimation(this, a2, a3, a4);
  if ( v6 < 0 )
  {
    v9 = 46LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v9,
      (__int64)"clientcore\\windows\\dwm\\udwm\\displaymixedmodeanimatedvisual.cpp",
      (const char *)(unsigned int)v6);
    return (unsigned int)v6;
  }
  v6 = CDisplayAnimatedVisual::RegisterGlobalTimeChangeNotification(this, v5, v7, v8);
  if ( v6 < 0 )
  {
    v9 = 48LL;
    goto LABEL_3;
  }
  return 0LL;
}
