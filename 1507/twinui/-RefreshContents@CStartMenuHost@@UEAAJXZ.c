/*
 * XREFs of ?RefreshContents@CStartMenuHost@@UEAAJXZ @ 0x1802A16E0
 * Callers:
 *     <none>
 * Callees:
 *     ?GetScaleFactorForPart@CLauncherSettings@@QEAA?AW4DEVICE_SCALE_FACTOR@@W4ScalablePart@@@Z @ 0x18005BE48 (-GetScaleFactorForPart@CLauncherSettings@@QEAA-AW4DEVICE_SCALE_FACTOR@@W4ScalablePart@@@Z.c)
 *     Template_qq @ 0x1801029CC (Template_qq.c)
 *     ?GetTileColorTheme@CLauncherSettings@@QEBA?AW4TILE_THEME_SELECTOR@@XZ @ 0x180120520 (-GetTileColorTheme@CLauncherSettings@@QEBA-AW4TILE_THEME_SELECTOR@@XZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CStartMenuHost::RefreshContents(CStartMenuHost *this)
{
  int ScaleFactorForPart; // ebx
  __int64 v3; // rcx
  int v4; // eax
  __int64 v5; // r14
  int v6; // edi
  __int64 *v7; // rsi
  __int64 v8; // rbx
  __int64 TileColorTheme; // rdi
  __int64 v10; // rdi
  int v11; // ebx
  __int64 v12; // rcx
  int v13; // eax

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
  {
    ScaleFactorForPart = CLauncherSettings::GetScaleFactorForPart((__int64)this, 1);
    v4 = CLauncherSettings::GetScaleFactorForPart(v3, 0);
    Template_qq(
      Microsoft_Windows_Immersive_ShellHandle,
      &Grid_Host_ReloadStateForThemeOrDPITransition_Start,
      v4,
      ScaleFactorForPart);
  }
  if ( *((_QWORD *)this + 22) && *((_QWORD *)this + 20) && *((_QWORD *)this + 23) )
  {
    v5 = (unsigned int)CLauncherSettings::GetScaleFactorForPart((__int64)this, 0);
    v6 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 22) + 624LL))(*((_QWORD *)this + 22), v5);
    if ( v6 >= 0 )
    {
      v7 = (__int64 *)*((_QWORD *)this + 20);
      v8 = *v7;
      TileColorTheme = (unsigned int)CLauncherSettings::GetTileColorTheme();
      v6 = (*(__int64 (__fastcall **)(__int64 *, _QWORD, __int64))(v8 + 96))(v7, (unsigned int)v5, TileColorTheme);
      if ( v6 >= 0 )
      {
        v10 = (unsigned int)CLauncherSettings::GetScaleFactorForPart((__int64)this, 0);
        v6 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 23) + 176LL))(
               *((_QWORD *)this + 23),
               v10);
      }
    }
  }
  else
  {
    v6 = -2147467259;
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
  {
    v11 = CLauncherSettings::GetScaleFactorForPart((__int64)this, 1);
    v13 = CLauncherSettings::GetScaleFactorForPart(v12, 0);
    Template_qq(Microsoft_Windows_Immersive_ShellHandle, &Grid_Host_ReloadStateForThemeOrDPITransition_Stop, v13, v11);
  }
  return (unsigned int)v6;
}
