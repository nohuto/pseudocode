/*
 * XREFs of ??1CTouchPressHoldVisual@@MEAA@XZ
 * Callers:
 *     ??_ECTouchPressHoldVisual@@MEAAPEAXI@Z
 * Callees:
 *     ??1?$com_ptr_t@VCDisplaySecondaryOnlyToExtendAnimatedVisual@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1CTouchVisual@@MEAA@XZ
 *     ?Stop@CTouchPressHoldVisual@@UEAAXXZ
 */

void __fastcall CTouchPressHoldVisual::~CTouchPressHoldVisual(CBaseObject **this)
{
  *this = (CBaseObject *)&CTouchPressHoldVisual::`vftable';
  CTouchPressHoldVisual::Stop(this);
  wil::com_ptr_t<CDisplaySecondaryOnlyToExtendAnimatedVisual,wil::err_returncode_policy>::~com_ptr_t<CDisplaySecondaryOnlyToExtendAnimatedVisual,wil::err_returncode_policy>(this + 38);
  CTouchVisual::~CTouchVisual(this);
}
