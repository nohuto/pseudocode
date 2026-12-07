/*
 * XREFs of ?SetupDelayBeforeEntranceAnimation@CDisplaySecondaryOnlyAnimatedVisual@@AEAAJXZ
 * Callers:
 *     ?StartImpl@CDisplaySecondaryOnlyAnimatedVisual@@EEAAJXZ
 * Callees:
 *     ??0CTimelineBase@@QEAA@NNNW4InterpolationMode@@@Z
 *     ??2?$CTimeline@M@@SAPEAX_K@Z
 *     ??4?$com_ptr_t@V?$CTimeline@M@@Uerr_returncode_policy@wil@@@wil@@QEAAAEAV01@PEAV?$CTimeline@M@@@Z
 *     ?RegisterGlobalTimeChangeNotification@CDisplayAnimatedVisual@@IEAAJXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall CDisplaySecondaryOnlyAnimatedVisual::SetupDelayBeforeEntranceAnimation(CTimelineBase **this)
{
  CBaseObject *v2; // rax
  CBaseObject *v3; // r9
  __int64 v4; // rdx
  __int64 v5; // r8
  __int64 v6; // r9
  _QWORD *v7; // r10
  int v8; // ebx
  __int64 v9; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v2 = (CBaseObject *)CTimeline<float>::operator new();
  if ( v2 )
  {
    CTimelineBase::CTimelineBase(v2, 2.0, 0.0, 1.0, 0);
    *(_QWORD *)v3 = &CTimeline<float>::`vftable';
  }
  else
  {
    v3 = 0LL;
  }
  wil::com_ptr_t<CTimeline<float>,wil::err_returncode_policy>::operator=(this + 46, v3);
  if ( !*v7 )
  {
    v8 = -2147024882;
    v9 = 235LL;
LABEL_6:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v9,
      (__int64)"clientcore\\windows\\dwm\\udwm\\displaysecondaryonlyanimatedvisual.cpp",
      (const char *)(unsigned int)v8);
    return (unsigned int)v8;
  }
  v8 = CDisplayAnimatedVisual::RegisterGlobalTimeChangeNotification((CDisplayAnimatedVisual *)this, v4, v5, v6);
  if ( v8 < 0 )
  {
    v9 = 236LL;
    goto LABEL_6;
  }
  return 0LL;
}
