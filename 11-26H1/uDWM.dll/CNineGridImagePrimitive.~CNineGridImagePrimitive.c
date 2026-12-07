/*
 * XREFs of ??1CNineGridImagePrimitive@@MEAA@XZ
 * Callers:
 *     ??_ECThemePartPrimitive@@MEAAPEAXI@Z
 *     ??_GCNineGridImagePrimitive@@MEAAPEAXI@Z
 * Callees:
 *     ??1?$com_ptr_t@VCDisplaySecondaryOnlyToExtendAnimatedVisual@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1CGlassColorizationResources@@UEAA@XZ
 */

void __fastcall CNineGridImagePrimitive::~CNineGridImagePrimitive(CBaseObject **this)
{
  wil::com_ptr_t<CDisplaySecondaryOnlyToExtendAnimatedVisual,wil::err_returncode_policy>::~com_ptr_t<CDisplaySecondaryOnlyToExtendAnimatedVisual,wil::err_returncode_policy>(this + 7);
  CGlassColorizationResources::~CGlassColorizationResources((CGlassColorizationResources *)this);
}
