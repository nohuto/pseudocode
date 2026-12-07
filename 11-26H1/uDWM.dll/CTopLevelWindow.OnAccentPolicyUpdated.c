/*
 * XREFs of ?OnAccentPolicyUpdated@CTopLevelWindow@@QEAAXXZ
 * Callers:
 *     ?_FadeOutToGlass@CLivePreview@@AEAAJXZ
 *     ?OnAccentPolicyChanged@CWindowData@@QEAAXXZ
 *     ?ShowHide@CWindowList@@QEAAJPEAVCWindowData@@_N@Z
 * Callees:
 *     ?UpdateAccent@CTopLevelWindow@@QEAAJ_N@Z
 */

void __fastcall CTopLevelWindow::OnAccentPolicyUpdated(CTopLevelWindow *this)
{
  __int64 v1; // rax
  char v2; // dl

  v1 = *((_QWORD *)this + 87);
  if ( !v1 || (v2 = 1, (*(_BYTE *)(v1 + 736) & 1) == 0) || (*(_BYTE *)(v1 + 740) & 1) != 0 )
  {
    v2 = 0;
  }
  CTopLevelWindow::UpdateAccent(this, v2);
}
