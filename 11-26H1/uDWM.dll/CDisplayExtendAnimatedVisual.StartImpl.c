/*
 * XREFs of ?StartImpl@CDisplayExtendAnimatedVisual@@EEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?CaptureAndScheduleExitAnimations@CDisplayExtendAnimatedVisual@@AEAAJXZ
 *     ?RegisterGlobalTimeChangeNotification@CDisplayAnimatedVisual@@IEAAJXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall CDisplayExtendAnimatedVisual::StartImpl(CDisplayExtendAnimatedVisual *this)
{
  __int64 v2; // rdx
  int v3; // edi
  __int64 v4; // r8
  __int64 v5; // r9
  __int64 v6; // rdx
  __int64 result; // rax
  const char *v8; // r9
  __int64 v9; // rax
  __int128 v10; // xmm0
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v3 = CDisplayExtendAnimatedVisual::CaptureAndScheduleExitAnimations(this);
  if ( v3 < 0 )
  {
    v6 = 54LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v6,
      (__int64)"clientcore\\windows\\dwm\\udwm\\displayextendanimatedvisual.cpp",
      (const char *)(unsigned int)v3);
    return (unsigned int)v3;
  }
  v3 = CDisplayAnimatedVisual::RegisterGlobalTimeChangeNotification(this, v2, v4, v5);
  if ( v3 < 0 )
  {
    v6 = 56LL;
    goto LABEL_3;
  }
  v9 = *((_QWORD *)this + 31);
  if ( v9 == *((_QWORD *)this + 32) )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      60LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\displayextendanimatedvisual.cpp",
      v8);
  }
  v10 = *(_OWORD *)(*(_QWORD *)v9 + 56LL);
  result = 0LL;
  *((_OWORD *)this + 27) = v10;
  return result;
}
