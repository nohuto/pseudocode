/*
 * XREFs of ?SetupDelayBeforeEntranceAnimation@CDisplaySecondaryOnlyToDuplicateAnimatedVisual@@AEAAJXZ
 * Callers:
 *     ?OnAnimationCompleteImpl@CDisplaySecondaryOnlyToDuplicateAnimatedVisual@@EEAAJI@Z
 * Callees:
 *     ??0?$CTimeline@M@@QEAA@NMMW4InterpolationMode@@@Z
 *     ??2?$CTimeline@M@@SAPEAX_K@Z
 *     ??4?$com_ptr_t@V?$CTimeline@M@@Uerr_returncode_policy@wil@@@wil@@QEAAAEAV01@PEAV?$CTimeline@M@@@Z
 *     ?RegisterGlobalTimeChangeNotification@CDisplayAnimatedVisual@@IEAAJXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall CDisplaySecondaryOnlyToDuplicateAnimatedVisual::SetupDelayBeforeEntranceAnimation(
        CTimelineBase **this)
{
  CBaseObject *v2; // rax
  __int64 v3; // rdx
  __int64 v4; // r8
  __int64 v5; // r9
  _QWORD *v6; // r10
  int v7; // ebx
  __int64 v8; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v2 = (CBaseObject *)CTimeline<float>::operator new();
  if ( v2 )
  {
    v2 = (CBaseObject *)CTimeline<float>::CTimeline<float>(v2, 1.0, 0.0, 1.0, 0);
  }
  wil::com_ptr_t<CTimeline<float>,wil::err_returncode_policy>::operator=(this + 46, v2);
  if ( !*v6 )
  {
    v7 = -2147024882;
    v8 = 187LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v8,
      (__int64)"clientcore\\windows\\dwm\\udwm\\displaysecondaryonlytoduplicateanimatedvisual.cpp",
      (const char *)(unsigned int)v7);
    return (unsigned int)v7;
  }
  v7 = CDisplayAnimatedVisual::RegisterGlobalTimeChangeNotification((CDisplayAnimatedVisual *)this, v3, v4, v5);
  if ( v7 < 0 )
  {
    v8 = 188LL;
    goto LABEL_5;
  }
  return 0LL;
}
