/*
 * XREFs of ?ReleaseSceneObjects@CTopLevelWindow3D@@AEAAXXZ
 * Callers:
 *     ??1CTopLevelWindow3D@@MEAA@XZ
 *     ?StopAnimation@CTopLevelWindow3D@@QEAAJXZ
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Release@CBaseObject@@QEAAKXZ
 *     ?Release@CVisualBrush@@QEAAXXZ
 *     ?RemoveSelfFromParent@CVisual@@QEAAJXZ
 *     ?reset@?$com_ptr_t@VCImage@@Uerr_exception_policy@wil@@@wil@@QEAAXXZ
 *     ?SetClip@CVisualProxy@@QEAAJPEAVCBaseGeometryProxy@@@Z
 */

void __fastcall CTopLevelWindow3D::ReleaseSceneObjects(CTopLevelWindow3D *this)
{
  CBaseObject *v2; // rcx
  CBaseObject *v3; // rcx
  int v4; // eax
  CContainerVisual **v5; // rcx
  int v6; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = (CBaseObject *)*((_QWORD *)this + 30);
  if ( v2 )
  {
    CBaseObject::Release(v2);
    *((_QWORD *)this + 30) = 0LL;
  }
  v3 = (CBaseObject *)*((_QWORD *)this + 31);
  if ( v3 )
  {
    CBaseObject::Release(v3);
    *((_QWORD *)this + 31) = 0LL;
  }
  *((_BYTE *)this + 196) = 0;
  *((_BYTE *)this + 424) = 0;
  CVisualBrush::Release((CTopLevelWindow3D *)((char *)this + 344));
  v4 = CVisualProxy::SetClip(*((CVisualProxy **)this + 2), 0LL);
  if ( v4 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      51LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\toplevelwindow3d.cpp",
      (const char *)(unsigned int)v4);
  }
  v5 = (CContainerVisual **)*((_QWORD *)this + 32);
  if ( v5 )
  {
    v6 = CVisual::RemoveSelfFromParent(v5);
    if ( v6 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        55LL,
        (__int64)"clientcore\\windows\\dwm\\udwm\\toplevelwindow3d.cpp",
        (const char *)(unsigned int)v6);
    }
    wil::com_ptr_t<CImage,wil::err_exception_policy>::reset((CBaseObject **)this + 32);
  }
}
