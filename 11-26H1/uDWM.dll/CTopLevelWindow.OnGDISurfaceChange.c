/*
 * XREFs of ?OnGDISurfaceChange@CTopLevelWindow@@QEAAX_N@Z
 * Callers:
 *     ?OnGDISurfaceChange@CWindowList@@AEAAXPEAVCWindowData@@@Z
 * Callees:
 *     ??$ConvertDirtyEnumToFlag@$MW4ToplevelWindowDirtyFlags@CTopLevelWindow@@0BG@$00@@YA?AVDirtyFlags@@XZ
 *     ?SetDirtyFlags@CVisual@@MEAAXVDirtyFlags@@@Z
 */

void __fastcall CTopLevelWindow::OnGDISurfaceChange(CTopLevelWindow *this)
{
  int *v1; // rax
  CVisual *v2; // r8
  char v3; // dl
  int v4; // [rsp+38h] [rbp+10h] BYREF

  v1 = ___ConvertDirtyEnumToFlag__MW4ToplevelWindowDirtyFlags_CTopLevelWindow__0BG__00__YA_AVDirtyFlags__XZ(&v4);
  if ( v3 )
  {
    CVisual::SetDirtyFlags(v2, *v1);
  }
  else
  {
    *((_DWORD *)v2 + 8) &= ~*v1;
  }
}
