/*
 * XREFs of ??1CButtonGlyph@@MEAA@XZ
 * Callers:
 *     ??1CButtonVisual@@MEAA@XZ
 *     ??_GCButtonGlyph@@MEAAPEAXI@Z
 *     ??_GCImage@@UEAAPEAXI@Z
 * Callees:
 *     ??1?$com_ptr_t@VCDisplaySecondaryOnlyToExtendAnimatedVisual@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1CGraphicsResourceOwner@@IEAA@XZ
 *     ??1CRectangleVisual@@UEAA@XZ
 */

void __fastcall CButtonGlyph::~CButtonGlyph(CBaseObject **this)
{
  __int64 v2; // rdx
  __int64 v3; // r8
  const char *v4; // r9

  wil::com_ptr_t<CDisplaySecondaryOnlyToExtendAnimatedVisual,wil::err_returncode_policy>::~com_ptr_t<CDisplaySecondaryOnlyToExtendAnimatedVisual,wil::err_returncode_policy>(this + 29);
  CGraphicsResourceOwner::~CGraphicsResourceOwner((CGraphicsResourceOwner *)(this + 26), v2, v3, v4);
  CRectangleVisual::~CRectangleVisual(this);
}
