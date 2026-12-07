/*
 * XREFs of ?EnsureResources@CAnimatedTransitionVisual@@IEAAJXZ
 * Callers:
 *     ?CopyVisual@CAnimatedTransitionVisual@@QEAAJPEAV1@@Z
 *     ?OnStoryboardBegin@CAnimatedTransitionVisual@@UEAAJI@Z
 *     ?ProcessSnapshotOnVisual@CAnimatedTransitionVisual@@QEAAJPEAVCVisual@@@Z
 *     ?SetBitmap@CAnimatedTransitionVisual@@QEAAJPEAVCBitmapSource@@@Z
 *     ?SetVisual@CAnimatedTransitionVisual@@QEAAJPEAVCVisual@@_NPEBUtagRECT@@@Z
 *     ?ValidateVisual@CAnimatedTransitionVisual@@UEAAJXZ
 * Callees:
 *     ?_EnsureDCompResources@CAnimatedTransitionVisual@@IEAAJXZ
 *     ?Ensure2DResources@CAnimatedTransitionVisual@@IEAAJXZ
 *     ?Ensure3DResources@CAnimatedTransitionVisual@@IEAAJXZ
 *     ?Reset@CBitmapBrush@@QEAAJPEAVCBitmapSource@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall CAnimatedTransitionVisual::EnsureResources(CAnimatedTransitionVisual *this)
{
  struct CBitmapSource *v1; // rdx
  CBitmapBrush *v3; // rcx
  int v4; // edi
  __int64 v5; // rdx
  int v7; // eax
  unsigned int v8; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v1 = (struct CBitmapSource *)*((_QWORD *)this + 68);
  if ( v1 )
  {
    v3 = (CAnimatedTransitionVisual *)((char *)this + 536);
    if ( !*(_QWORD *)v3 )
    {
      v4 = CBitmapBrush::Reset(v3, v1);
      if ( v4 < 0 )
      {
        v5 = 896LL;
LABEL_5:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v5,
          (__int64)"clientcore\\windows\\dwm\\udwm\\animatedtransitionvisual.cpp",
          (const char *)(unsigned int)v4);
        return (unsigned int)v4;
      }
    }
  }
  if ( *((_BYTE *)this + 911) )
  {
LABEL_13:
    if ( !*((_BYTE *)this + 912) )
    {
      return 0LL;
    }
    goto LABEL_14;
  }
  if ( !*((_BYTE *)this + 912) )
  {
    if ( *((_BYTE *)this + 920) )
    {
      v4 = CAnimatedTransitionVisual::Ensure3DResources((struct CEffectGroupProxy **)this);
      if ( v4 < 0 )
      {
        v5 = 906LL;
        goto LABEL_5;
      }
    }
    else
    {
      v4 = CAnimatedTransitionVisual::Ensure2DResources((CVisualProxy **)this);
      if ( v4 < 0 )
      {
        v5 = 910LL;
        goto LABEL_5;
      }
    }
    goto LABEL_13;
  }
LABEL_14:
  v7 = CAnimatedTransitionVisual::_EnsureDCompResources((struct CEffectGroupProxy **)this);
  v8 = v7;
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      918LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\animatedtransitionvisual.cpp",
      (const char *)(unsigned int)v7);
    return v8;
  }
  return 0LL;
}
