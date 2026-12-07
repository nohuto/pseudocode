/*
 * XREFs of ?ValidateVisual@CAnimatedTransitionVisual@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?_ValidateDCompVisual@CAnimatedTransitionVisual@@IEAAJXZ
 *     ?EnsureResources@CAnimatedTransitionVisual@@IEAAJXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Validate2DVisual@CAnimatedTransitionVisual@@IEAAJXZ
 *     ?Validate3DVisual@CAnimatedTransitionVisual@@IEAAJXZ
 *     ?ValidateVisual@CRectangleVisual@@UEAAJXZ
 */

__int64 __fastcall CAnimatedTransitionVisual::ValidateVisual(CAnimatedTransitionVisual *this)
{
  CAnimatedTransitionVisual *v1; // rbx
  int v3; // eax
  unsigned int v4; // edi
  int v5; // ebx
  __int64 v7; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v1 = (CAnimatedTransitionVisual *)((char *)this - 8);
  v3 = CAnimatedTransitionVisual::EnsureResources((CAnimatedTransitionVisual *)((char *)this - 8));
  v4 = v3;
  if ( v3 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      860LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\animatedtransitionvisual.cpp",
      (const char *)(unsigned int)v3);
    return v4;
  }
  if ( *((_BYTE *)this + 912) )
  {
    v5 = CAnimatedTransitionVisual::Validate3DVisual(v1);
    if ( v5 >= 0 )
    {
      goto LABEL_5;
    }
    v7 = 864LL;
  }
  else if ( *((_BYTE *)v1 + 912) )
  {
    v5 = CAnimatedTransitionVisual::_ValidateDCompVisual(v1);
    if ( v5 >= 0 )
    {
      goto LABEL_5;
    }
    v7 = 868LL;
  }
  else
  {
    v5 = CAnimatedTransitionVisual::Validate2DVisual(v1);
    if ( v5 >= 0 )
    {
LABEL_5:
      v5 = CRectangleVisual::ValidateVisual(this);
      if ( v5 >= 0 )
      {
        return 0LL;
      }
      v7 = 875LL;
      goto LABEL_13;
    }
    v7 = 872LL;
  }
LABEL_13:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v7,
    (__int64)"clientcore\\windows\\dwm\\udwm\\animatedtransitionvisual.cpp",
    (const char *)(unsigned int)v5);
  return (unsigned int)v5;
}
