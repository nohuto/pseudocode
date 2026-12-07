/*
 * XREFs of ??1CButtonVisual@@MEAA@XZ
 * Callers:
 *     ??_GCButtonVisual@@MEAAPEAXI@Z
 * Callees:
 *     ??1?$com_ptr_t@VCDisplaySecondaryOnlyToExtendAnimatedVisual@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1CButtonGlyph@@MEAA@XZ
 */

void __fastcall CButtonVisual::~CButtonVisual(CBaseObject **this)
{
  wil::com_ptr_t<CDisplaySecondaryOnlyToExtendAnimatedVisual,wil::err_returncode_policy>::~com_ptr_t<CDisplaySecondaryOnlyToExtendAnimatedVisual,wil::err_returncode_policy>(this + 30);
  CButtonGlyph::~CButtonGlyph(this);
}
