/*
 * XREFs of ?OnWindowSizeUpdated@CTopLevelWindow3D@@QEAAXXZ
 * Callers:
 *     ?OnSizeChanged@CTopLevelWindow3D@@UEAAXPEBVCSecondaryWindowRepresentation@@@Z
 * Callees:
 *     ??$SetBrush@$$T@CSpriteVisual@@QEAAJ$$T@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ShouldFreezeAnimationCVI@CTopLevelWindow3D@@AEBA_NXZ
 *     ?ShouldHandleTransition@CTopLevelWindow3D@@AEBA_NXZ
 *     ?StartAnimation@CTopLevelWindow3D@@QEAAJW4WindowAnimationType@1@@Z
 *     ?StopAnimation@CTopLevelWindow3D@@QEAAJXZ
 */

void __fastcall CTopLevelWindow3D::OnWindowSizeUpdated(CTopLevelWindow3D *this)
{
  int v1; // eax
  __int64 v3; // rcx
  __int64 v4; // rax
  __int64 v5; // rcx
  __int64 v6; // rcx
  int v7; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v1 = *((_DWORD *)this + 71);
  if ( !v1 || *((_DWORD *)this + 70) == v1 )
  {
    v4 = *((_QWORD *)this + 33);
    if ( v4 )
    {
      if ( !*(_BYTE *)(v4 + 72) && !CTopLevelWindow3D::ShouldFreezeAnimationCVI(this) )
      {
        v6 = *(_QWORD *)(v5 + 256);
        if ( v6 )
        {
          v7 = CSpriteVisual::SetBrush<std::nullptr_t>(v6);
          if ( v7 < 0 )
          {
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              539LL,
              (__int64)"clientcore\\windows\\dwm\\udwm\\toplevelwindow3d.cpp",
              (const char *)(unsigned int)v7);
          }
        }
      }
    }
  }
  else if ( CTopLevelWindow3D::ShouldHandleTransition(this)
         && !EqualRect((const RECT *)(*(_QWORD *)(v3 + 232) + 48LL), (const RECT *)(v3 + 216)) )
  {
    if ( *((_QWORD *)this + 33) )
    {
      CTopLevelWindow3D::StopAnimation(this);
    }
    CTopLevelWindow3D::StartAnimation((__int64)this, *((_DWORD *)this + 71));
  }
}
