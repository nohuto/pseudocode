/*
 * XREFs of ?OnGlobalTimeUpdated@CTopLevelWindow@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??$ConvertDirtyEnumToFlag@$MW4ToplevelWindowDirtyFlags@CTopLevelWindow@@0BE@$00@@YA?AVDirtyFlags@@XZ
 *     ?OnGlobalTimeUpdated@CWindowIconic@@QEAAJXZ
 *     ?SetDirtyFlags@CVisual@@MEAAXVDirtyFlags@@@Z
 */

__int64 __fastcall CTopLevelWindow::OnGlobalTimeUpdated(CTopLevelWindow *this)
{
  int *v2; // rax
  int v4; // [rsp+30h] [rbp+8h] BYREF

  if ( (*((_BYTE *)this + 184) & 0x40) != 0 )
  {
    CWindowIconic::OnGlobalTimeUpdated(*(CWindowIconic **)(*((_QWORD *)this + 87) + 488LL));
  }
  if ( *((_DWORD *)this + 47) )
  {
    v2 = ___ConvertDirtyEnumToFlag__MW4ToplevelWindowDirtyFlags_CTopLevelWindow__0BE__00__YA_AVDirtyFlags__XZ(&v4);
    CVisual::SetDirtyFlags(this, *v2);
  }
  return 0LL;
}
