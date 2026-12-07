/*
 * XREFs of ?CloneVisualTree@CCanvasVisual@@UEAAJPEAPEAVCVisual@@W4CloneOptions@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?Create@CCanvasVisual@@SAJPEAPEAV1@@Z
 *     ?InitializeVisualTreeClone@CContainerVisual@@QEAAJPEAV1@W4CloneOptions@@@Z
 *     ?InternalRelease@?$ComPtr@VCSpriteVisual@@@WRL@Microsoft@@IEAAKXZ
 *     ?Release@CBaseObject@@QEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CCanvasVisual::CloneVisualTree(__int64 a1, CBaseObject **a2, unsigned int a3)
{
  int v6; // ebx
  __int64 v8; // rdx
  CBaseObject *v9; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  CBaseObject *v11; // [rsp+38h] [rbp+10h] BYREF

  v11 = 0LL;
  *a2 = 0LL;
  Microsoft::WRL::ComPtr<CSpriteVisual>::InternalRelease(&v11);
  v6 = CCanvasVisual::Create(&v11);
  if ( v6 < 0 )
  {
    v8 = 41LL;
  }
  else
  {
    v6 = CContainerVisual::InitializeVisualTreeClone(a1, v11, a3);
    if ( v6 >= 0 )
    {
      *a2 = v11;
      return 0LL;
    }
    v8 = 42LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v8,
    (__int64)"clientcore\\windows\\dwm\\udwm\\canvasvisual.cpp",
    (const char *)(unsigned int)v6);
  v9 = v11;
  if ( v11 )
  {
    v11 = 0LL;
    CBaseObject::Release(v9);
  }
  return (unsigned int)v6;
}
