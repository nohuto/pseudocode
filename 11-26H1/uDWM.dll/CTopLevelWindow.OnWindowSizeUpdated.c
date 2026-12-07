/*
 * XREFs of ?OnWindowSizeUpdated@CTopLevelWindow@@QEAAJXZ
 * Callers:
 *     ?OnWindowSizeUpdated@CWindowData@@QEAAJXZ
 *     ?UpdateSizeOrMargins@CWindowIconic@@AEAAJ_N@Z
 * Callees:
 *     ??$ConvertDirtyEnumToFlag@$MW4ToplevelWindowDirtyFlags@CTopLevelWindow@@0BH@$00@@YA?AVDirtyFlags@@XZ
 *     ?GetBorderRect@CTopLevelWindow@@QEBA?AUtagRECT@@_N@Z
 *     ?NotifyMouseLeave@CTopLevelWindow@@QEAAXXZ
 *     ?SetBorderRect@CWindowBorder@@QEAAXAEBUtagRECT@@@Z
 *     ?SetDirtyFlags@CVisual@@MEAAXVDirtyFlags@@@Z
 *     ?SetSize@CVisual@@QEAAXPEBUtagSIZE@@@Z
 *     __security_check_cookie
 */

__int64 __fastcall CTopLevelWindow::OnWindowSizeUpdated(CTopLevelWindow *this)
{
  _DWORD *v1; // rdx
  LONG v3; // r8d
  LONG v4; // eax
  struct tagRECT *BorderRect; // rax
  int *v6; // rax
  struct tagRECT v8; // [rsp+20h] [rbp-28h] BYREF

  v1 = (_DWORD *)*((_QWORD *)this + 87);
  v3 = 0;
  v4 = 0;
  if ( v1[14] - v1[12] >= 0 )
  {
    v4 = v1[14] - v1[12];
  }
  v8.left = v4;
  if ( v1[15] - v1[13] >= 0 )
  {
    v3 = v1[15] - v1[13];
  }
  v8.top = v3;
  CVisual::SetSize(this, (const struct tagSIZE *)&v8);
  BorderRect = CTopLevelWindow::GetBorderRect(this, &v8, 0);
  CWindowBorder::SetBorderRect(*((CWindowBorder **)this + 26), BorderRect);
  CTopLevelWindow::NotifyMouseLeave(this);
  v6 = ___ConvertDirtyEnumToFlag__MW4ToplevelWindowDirtyFlags_CTopLevelWindow__0BH__00__YA_AVDirtyFlags__XZ(&v8);
  CVisual::SetDirtyFlags(this, *v6);
  return 0LL;
}
