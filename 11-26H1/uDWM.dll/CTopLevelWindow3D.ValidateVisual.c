/*
 * XREFs of ?ValidateVisual@CTopLevelWindow3D@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??$ConvertDirtyEnumToFlag@$MW4ButtonDirtyFlags@CButton@@08$00@@YA?AVDirtyFlags@@XZ
 *     ??$ConvertDirtyEnumToFlag@$MW4DTCVIDirtyFlags@CDesktopThumbnailCVIVisual@@09$00@@YA?AVDirtyFlags@@XZ
 *     ?EnsureResources@CTopLevelWindow3D@@AEAAJXZ
 *     ?EnsureVisualBrush@CTopLevelWindow3D@@AEAAJXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ShowWindow@CTopLevelWindow@@QEAAJ_N@Z
 *     ?StartAnimation@CTopLevelWindow3D@@QEAAJW4WindowAnimationType@1@@Z
 *     ?StopAnimation@CTopLevelWindow3D@@QEAAJXZ
 *     ?UnregisterForGlobalTimeChangeNotification@CDesktopManager@@SA_NPEAVCVisual@@@Z
 *     ?UpdateAnimatedResources@CTopLevelWindow3D@@AEAAJXZ
 *     ?Validate@CSecondaryWindowRepresentation@@QEAAJXZ
 *     ?ValidateVisual@CVisual@@UEAAJXZ
 */

__int64 __fastcall CTopLevelWindow3D::ValidateVisual(CSecondaryWindowRepresentation **this)
{
  CSecondaryWindowRepresentation *v2; // rax
  int started; // edi
  __int64 v5; // rdx
  CSecondaryWindowRepresentation *v6; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  struct tagPOINT v8; // [rsp+30h] [rbp+8h] BYREF

  if ( (*___ConvertDirtyEnumToFlag__MW4DTCVIDirtyFlags_CDesktopThumbnailCVIVisual__09_00__YA_AVDirtyFlags__XZ(&v8) & (_DWORD)this[4]) != 0 )
  {
    if ( *((_BYTE *)this + 336) && CDesktopManager::UnregisterForGlobalTimeChangeNotification((struct CVisual *)this) )
    {
      if ( this[33] )
      {
        started = CTopLevelWindow3D::StopAnimation((CTopLevelWindow3D *)this);
        if ( started < 0 )
        {
          v5 = 772LL;
          goto LABEL_14;
        }
      }
      started = CTopLevelWindow3D::StartAnimation((__int64)this, 5u);
      if ( started < 0 )
      {
        v5 = 774LL;
        goto LABEL_14;
      }
      *((_BYTE *)this + 336) = 0;
    }
    v2 = this[33];
    if ( !v2 || *((_BYTE *)v2 + 72) )
    {
      started = CTopLevelWindow3D::StopAnimation((CTopLevelWindow3D *)this);
      if ( started < 0 )
      {
        v5 = 800LL;
        goto LABEL_14;
      }
    }
    else
    {
      started = CTopLevelWindow::ShowWindow(*((CTopLevelWindow **)this[29] + 55), 0);
      if ( started < 0 )
      {
        v5 = 789LL;
        goto LABEL_14;
      }
      started = CTopLevelWindow3D::EnsureResources(this);
      if ( started < 0 )
      {
        v5 = 791LL;
        goto LABEL_14;
      }
      started = CTopLevelWindow3D::UpdateAnimatedResources(this);
      if ( started < 0 )
      {
        v5 = 793LL;
        goto LABEL_14;
      }
      started = CTopLevelWindow3D::EnsureVisualBrush(this);
      if ( started < 0 )
      {
        v5 = 795LL;
        goto LABEL_14;
      }
    }
    *((_DWORD *)this + 8) &= ~*___ConvertDirtyEnumToFlag__MW4DTCVIDirtyFlags_CDesktopThumbnailCVIVisual__09_00__YA_AVDirtyFlags__XZ(&v8);
  }
  started = CVisual::ValidateVisual((CVisual *)this);
  if ( started >= 0 )
  {
    if ( ((_DWORD)this[4] & *___ConvertDirtyEnumToFlag__MW4ButtonDirtyFlags_CButton__08_00__YA_AVDirtyFlags__XZ(&v8)) != 0 )
    {
      v6 = this[30];
      if ( v6 )
      {
        started = CSecondaryWindowRepresentation::Validate(v6);
        if ( started < 0 )
        {
          v5 = 813LL;
          goto LABEL_14;
        }
      }
      *((_DWORD *)this + 8) &= ~*___ConvertDirtyEnumToFlag__MW4ButtonDirtyFlags_CButton__08_00__YA_AVDirtyFlags__XZ(&v8);
    }
    return 0LL;
  }
  v5 = 806LL;
LABEL_14:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v5,
    (__int64)"clientcore\\windows\\dwm\\udwm\\toplevelwindow3d.cpp",
    (const char *)(unsigned int)started);
  return (unsigned int)started;
}
