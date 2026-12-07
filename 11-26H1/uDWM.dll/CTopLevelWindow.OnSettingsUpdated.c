/*
 * XREFs of ?OnSettingsUpdated@CTopLevelWindow@@QEAAXK@Z
 * Callers:
 *     ?MonitorChange@CWindowList@@UEAAJPEAUIDwmWindow@@@Z
 *     ?OnSettingsUpdated@CWindowIconic@@QEAAJK_N@Z
 *     ?SettingsChange@CWindowList@@AEAAJPEBUMILCMD_DWM_REDIRECTION_NOTIFYSETTINGSCHANGE@@@Z
 * Callees:
 *     ??$ConvertDirtyEnumToFlag@$MW4ButtonDirtyFlags@CButton@@08$00@@YA?AVDirtyFlags@@XZ
 *     ??$ConvertDirtyEnumToFlag@$MW4ToplevelWindowDirtyFlags@CTopLevelWindow@@0BC@$00@@YA?AVDirtyFlags@@XZ
 *     ??$ConvertDirtyEnumToFlag@$MW4ToplevelWindowDirtyFlags@CTopLevelWindow@@0BF@$00@@YA?AVDirtyFlags@@XZ
 *     ?OnColorizationUpdated@CTopLevelWindow@@QEAAXXZ
 *     ?OnWindowScaleUpdated@CTopLevelWindow@@QEAAXXZ
 *     ?SetDirtyFlags@CVisual@@MEAAXVDirtyFlags@@@Z
 *     IsOpenThemeDataPresent
 */

void __fastcall CTopLevelWindow::OnSettingsUpdated(CTopLevelWindow *this, char a2)
{
  int v3; // edi
  bool v5; // r14
  int v6; // r15d
  int v7; // ebx
  _DWORD *v8; // rax
  _DWORD *v9; // rax
  int v10; // [rsp+48h] [rbp+10h] BYREF

  v3 = a2 & 9;
  v5 = (a2 & 4) != 0 || (a2 & 9) != 0;
  v6 = a2 & 0x40;
  if ( IsOpenThemeDataPresent() )
  {
    v7 = *___ConvertDirtyEnumToFlag__MW4ButtonDirtyFlags_CButton__08_00__YA_AVDirtyFlags__XZ(&v10);
  }
  else
  {
    v7 = 0;
  }
  if ( v5 )
  {
    v8 = ___ConvertDirtyEnumToFlag__MW4ToplevelWindowDirtyFlags_CTopLevelWindow__0BC__00__YA_AVDirtyFlags__XZ(&v10);
    CVisual::SetDirtyFlags(this, *v8 | v7);
  }
  if ( v3 )
  {
    CTopLevelWindow::OnWindowScaleUpdated(this);
  }
  if ( v6 )
  {
    v9 = ___ConvertDirtyEnumToFlag__MW4ToplevelWindowDirtyFlags_CTopLevelWindow__0BF__00__YA_AVDirtyFlags__XZ(&v10);
    CVisual::SetDirtyFlags(this, *v9 | v7);
  }
  if ( (a2 & 0x10) != 0 )
  {
    CTopLevelWindow::OnColorizationUpdated(this);
  }
}
