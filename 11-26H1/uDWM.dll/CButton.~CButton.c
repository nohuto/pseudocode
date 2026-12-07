/*
 * XREFs of ??1CButton@@MEAA@XZ
 * Callers:
 *     ??_GCButton@@MEAAPEAXI@Z
 * Callees:
 *     ??1?$com_ptr_t@VCDisplaySecondaryOnlyToExtendAnimatedVisual@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1CBitmapSourceArray@@QEAA@XZ
 *     ??1CContainerVisual@@MEAA@XZ
 *     ?DeactivateTimeline@CButton@@AEAAXPEAPEAV?$CTimeline@M@@@Z
 *     ?ReleaseContents@CBitmapSourceArray@@QEAAX_N@Z
 */

void __fastcall CButton::~CButton(CBaseObject **this)
{
  *this = (CBaseObject *)&CButton::`vftable';
  CButton::DeactivateTimeline((struct CVisual *)this, this + 36);
  CBitmapSourceArray::ReleaseContents((CBitmapSourceArray *)(this + 26), 1);
  CBitmapSourceArray::ReleaseContents((CBitmapSourceArray *)(this + 30), 1);
  CBitmapSourceArray::~CBitmapSourceArray((void **)this + 30);
  CBitmapSourceArray::~CBitmapSourceArray((void **)this + 26);
  wil::com_ptr_t<CDisplaySecondaryOnlyToExtendAnimatedVisual,wil::err_returncode_policy>::~com_ptr_t<CDisplaySecondaryOnlyToExtendAnimatedVisual,wil::err_returncode_policy>(this + 25);
  wil::com_ptr_t<CDisplaySecondaryOnlyToExtendAnimatedVisual,wil::err_returncode_policy>::~com_ptr_t<CDisplaySecondaryOnlyToExtendAnimatedVisual,wil::err_returncode_policy>(this + 24);
  CContainerVisual::~CContainerVisual((CContainerVisual *)this);
}
