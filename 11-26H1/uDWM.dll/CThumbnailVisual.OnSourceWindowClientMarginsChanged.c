/*
 * XREFs of ?OnSourceWindowClientMarginsChanged@CThumbnailVisual@@QEAAXXZ
 * Callers:
 *     ?OnClientMarginsChange@CWindowList@@AEAAXPEAVCWindowData@@@Z
 * Callees:
 *     ??$ConvertDirtyEnumToFlag@$MW4ToplevelWindowDirtyFlags@CTopLevelWindow@@0M@$00@@YA?AVDirtyFlags@@XZ
 *     ?SetDirtyFlags@CThumbnailVisual@@MEAAXVDirtyFlags@@@Z
 */

void __fastcall CThumbnailVisual::OnSourceWindowClientMarginsChanged(CThumbnailVisual *this)
{
  __int64 v1; // rax
  int *v2; // rax
  CVisual *v3; // r8
  int v4; // [rsp+30h] [rbp+8h] BYREF

  v1 = *((_QWORD *)this + 44);
  if ( v1 )
  {
    if ( *(_DWORD *)(v1 + 77) )
    {
      v2 = ___ConvertDirtyEnumToFlag__MW4ToplevelWindowDirtyFlags_CTopLevelWindow__0M__00__YA_AVDirtyFlags__XZ(&v4);
      CThumbnailVisual::SetDirtyFlags(v3, *v2);
    }
  }
}
