/*
 * XREFs of ?Stop@CTouchPressHoldVisual@@UEAAXXZ
 * Callers:
 *     ??1CTouchPressHoldVisual@@MEAA@XZ
 * Callees:
 *     ??$SetBrush@$$T@CSpriteVisual@@QEAAJ$$T@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?RemoveAllChildren@CContainerVisual@@QEAAXXZ
 *     ?reset@?$com_ptr_t@VCImage@@Uerr_exception_policy@wil@@@wil@@QEAAXXZ
 *     ?SetETWAnimation@CTouchPressHoldVisual@@AEAAXW4TPHANIM@1@@Z
 *     ?StopTimer@CTouchPressHoldVisual@@MEAAJXZ
 */

void __fastcall CTouchPressHoldVisual::Stop(CBaseObject **this)
{
  int v2; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  CContainerVisual::RemoveAllChildren((CContainerVisual *)this);
  *((_BYTE *)this + 260) = 0;
  v2 = CSpriteVisual::SetBrush<std::nullptr_t>((__int64)this);
  if ( v2 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      178LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\touchpressholdvisual.cpp",
      (const char *)(unsigned int)v2);
  }
  wil::com_ptr_t<CImage,wil::err_exception_policy>::reset(this + 38);
  CTouchPressHoldVisual::StopTimer(this);
  CTouchPressHoldVisual::SetETWAnimation((__int64)this, 0);
}
