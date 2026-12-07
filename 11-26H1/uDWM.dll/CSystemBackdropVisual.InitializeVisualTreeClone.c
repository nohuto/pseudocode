/*
 * XREFs of ?InitializeVisualTreeClone@CSystemBackdropVisual@@IEAAJPEAV1@W4CloneOptions@@@Z
 * Callers:
 *     ?CloneVisualTree@CAcrylicSystemBackdropVisual@@UEAAJPEAPEAVCVisual@@W4CloneOptions@@@Z
 *     ?CloneVisualTree@CLightMicaSystemBackdropVisual@@UEAAJPEAPEAVCVisual@@W4CloneOptions@@@Z
 *     ?CloneVisualTree@CMicaSystemBackdropVisual@@UEAAJPEAPEAVCVisual@@W4CloneOptions@@@Z
 * Callees:
 *     ?InitializeVisualTreeClone@CContainerVisual@@QEAAJPEAV1@W4CloneOptions@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetState@CSystemBackdropVisual@@AEAAJW4BackdropState@1@_N1@Z
 */

__int64 __fastcall CSystemBackdropVisual::InitializeVisualTreeClone(__int64 a1, CContainerVisual *a2, unsigned int a3)
{
  int v5; // ebx
  __int64 v7; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v5 = CContainerVisual::InitializeVisualTreeClone(a1, a2, a3);
  if ( v5 < 0 )
  {
    v7 = 118LL;
  }
  else
  {
    v5 = CSystemBackdropVisual::SetState((__int64)a2, *(_DWORD *)(a1 + 196), *(_BYTE *)(a1 + 192), 0);
    if ( v5 >= 0 )
    {
      return 0LL;
    }
    v7 = 121LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v7,
    (__int64)"clientcore\\windows\\dwm\\udwm\\systembackdropvisual.cpp",
    (const char *)(unsigned int)v5);
  return (unsigned int)v5;
}
