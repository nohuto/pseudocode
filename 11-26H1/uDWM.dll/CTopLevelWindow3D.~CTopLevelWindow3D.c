/*
 * XREFs of ??1CTopLevelWindow3D@@MEAA@XZ
 * Callers:
 *     ??_GCTopLevelWindow3D@@MEAAPEAXI@Z
 * Callees:
 *     ??1?$com_ptr_t@UID3D10Multithread@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$com_ptr_t@VCDisplaySecondaryOnlyToExtendAnimatedVisual@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1CContainerVisual@@MEAA@XZ
 *     ??1CVisualBrush@@QEAA@XZ
 *     ?_Tidy@?$_Func_class@X$$V@std@@IEAAXXZ
 *     ?ReleaseSceneObjects@CTopLevelWindow3D@@AEAAXXZ
 *     ?StopAnimation@CTopLevelWindow3D@@QEAAJXZ
 */

void __fastcall CTopLevelWindow3D::~CTopLevelWindow3D(CTopLevelWindow3D *this)
{
  __int64 v2; // rdx

  *(_QWORD *)this = &CTopLevelWindow3D::`vftable'{for `CContainerVisual'};
  *((_QWORD *)this + 23) = &CTopLevelWindow3D::`vftable'{for `ISecondaryWindowRepresentationChangedListener'};
  CTopLevelWindow3D::ReleaseSceneObjects(this);
  if ( *((_QWORD *)this + 29) )
  {
    CTopLevelWindow3D::StopAnimation(this);
  }
  std::_Func_class<void,>::_Tidy((__int64)this + 360, v2);
  CVisualBrush::~CVisualBrush((CTopLevelWindow3D *)((char *)this + 344));
  wil::com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>::~com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>((__int64 *)this + 34);
  wil::com_ptr_t<CDisplaySecondaryOnlyToExtendAnimatedVisual,wil::err_returncode_policy>::~com_ptr_t<CDisplaySecondaryOnlyToExtendAnimatedVisual,wil::err_returncode_policy>((CBaseObject **)this + 32);
  CContainerVisual::~CContainerVisual(this);
}
