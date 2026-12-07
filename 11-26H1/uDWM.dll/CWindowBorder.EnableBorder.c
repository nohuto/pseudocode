/*
 * XREFs of ?EnableBorder@CWindowBorder@@QEAAJ_N@Z
 * Callers:
 *     ?AddIconPlate@UserResizeVisual@implementation@Transitions@Udwm@winrt@@AEAAXXZ
 *     ?EnsureBackgroundEffects@CAcrylicSheet@@AEAAJXZ
 *     ?InitializeVisualTreeClone@CWindowBorder@@IEAAJPEAV1@W4CloneOptions@@@Z
 *     ?UpdateWindowVisuals@CTopLevelWindow@@AEAAJXZ
 * Callees:
 *     ?CreateBorderStructure@CWindowBorder@@AEAAJXZ
 *     ?Release@CBaseObject@@QEAAKXZ
 *     ?RemoveChild@CContainerVisual@@QEAAJPEAVCVisual@@@Z
 *     ?reset@?$com_ptr_t@VCImage@@Uerr_exception_policy@wil@@@wil@@QEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetBorderModeForContentClip@CWindowBorder@@AEAAXXZ
 *     ?SetClip@CVisualProxy@@QEAAJPEAVCBaseGeometryProxy@@@Z
 *     ?SetIgnoreClipForHitTest@CVisual@@QEAAJ_N@Z
 */

__int64 __fastcall CWindowBorder::EnableBorder(CVisual **this, char a2)
{
  struct CVisualProxy ***v2; // rdi
  int BorderStructure; // eax
  unsigned int v6; // ebx
  CBaseObject *v7; // rcx
  CVisual *v8; // rcx
  __int64 v9; // r8
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = (struct CVisualProxy ***)(this + 26);
  if ( !a2 )
  {
    if ( *v2 )
    {
      CContainerVisual::RemoveChild((CContainerVisual *)this, *v2);
      if ( this[28] )
      {
        v8 = this[27];
        if ( v8 )
        {
          CVisualProxy::SetClip(*((CVisualProxy **)v8 + 2), 0LL);
          CVisual::SetIgnoreClipForHitTest(this[27], 0, v9);
        }
      }
      wil::com_ptr_t<CImage,wil::err_exception_policy>::reset((CBaseObject **)v2);
      v7 = this[28];
      this[28] = 0LL;
      if ( v7 )
      {
        CBaseObject::Release(v7);
      }
      CWindowBorder::SetBorderModeForContentClip((CWindowBorder *)this);
    }
    return 0LL;
  }
  if ( *v2 )
  {
    return 0LL;
  }
  BorderStructure = CWindowBorder::CreateBorderStructure((CWindowBorder *)this);
  v6 = BorderStructure;
  if ( BorderStructure >= 0 )
  {
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    195LL,
    (__int64)"clientcore\\windows\\dwm\\udwm\\windowborder.cpp",
    (const char *)(unsigned int)BorderStructure);
  return v6;
}
