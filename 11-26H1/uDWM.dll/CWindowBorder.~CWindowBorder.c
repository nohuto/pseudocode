/*
 * XREFs of ??1CWindowBorder@@UEAA@XZ
 * Callers:
 *     ??_GCWindowBorder@@UEAAPEAXI@Z
 * Callees:
 *     ??1?$com_ptr_t@VCDisplaySecondaryOnlyToExtendAnimatedVisual@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1CContainerVisual@@MEAA@XZ
 *     ??1CGraphicsResourceOwner@@IEAA@XZ
 */

void __fastcall CWindowBorder::~CWindowBorder(CBaseObject **this)
{
  __int64 v2; // rdx
  __int64 v3; // r8
  const char *v4; // r9

  wil::com_ptr_t<CDisplaySecondaryOnlyToExtendAnimatedVisual,wil::err_returncode_policy>::~com_ptr_t<CDisplaySecondaryOnlyToExtendAnimatedVisual,wil::err_returncode_policy>(this + 28);
  wil::com_ptr_t<CDisplaySecondaryOnlyToExtendAnimatedVisual,wil::err_returncode_policy>::~com_ptr_t<CDisplaySecondaryOnlyToExtendAnimatedVisual,wil::err_returncode_policy>(this + 27);
  wil::com_ptr_t<CDisplaySecondaryOnlyToExtendAnimatedVisual,wil::err_returncode_policy>::~com_ptr_t<CDisplaySecondaryOnlyToExtendAnimatedVisual,wil::err_returncode_policy>(this + 26);
  CGraphicsResourceOwner::~CGraphicsResourceOwner((CGraphicsResourceOwner *)(this + 23), v2, v3, v4);
  CContainerVisual::~CContainerVisual((CContainerVisual *)this);
}
