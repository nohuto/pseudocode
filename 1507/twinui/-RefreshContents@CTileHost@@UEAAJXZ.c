/*
 * XREFs of ?RefreshContents@CTileHost@@UEAAJXZ @ 0x1802A3800
 * Callers:
 *     <none>
 * Callees:
 *     ?GetScaleFactorForPart@CLauncherSettings@@QEAA?AW4DEVICE_SCALE_FACTOR@@W4ScalablePart@@@Z @ 0x18005BE48 (-GetScaleFactorForPart@CLauncherSettings@@QEAA-AW4DEVICE_SCALE_FACTOR@@W4ScalablePart@@@Z.c)
 *     Template_qq @ 0x1801029CC (Template_qq.c)
 *     ?GetTileColorTheme@CLauncherSettings@@QEBA?AW4TILE_THEME_SELECTOR@@XZ @ 0x180120520 (-GetTileColorTheme@CLauncherSettings@@QEBA-AW4TILE_THEME_SELECTOR@@XZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CTileHost::RefreshContents(CTileHost *this)
{
  int ScaleFactorForPart; // ebx
  __int64 v3; // rcx
  int v4; // eax
  int v5; // ebp
  __int64 v6; // r15
  int v7; // edi
  __int64 *v8; // rsi
  __int64 v9; // rbx
  __int64 TileColorTheme; // rdi
  __int64 v11; // rdi
  int v12; // ebx
  __int64 v13; // rcx
  int v14; // eax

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
  v5 = 0;
  if ( *((_QWORD *)this + 24) && *((_QWORD *)this + 22) && *((_QWORD *)this + 25) )
  {
    v6 = (unsigned int)CLauncherSettings::GetScaleFactorForPart((__int64)this, 0);
    v7 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 24) + 624LL))(*((_QWORD *)this + 24), v6);
    if ( v7 >= 0 )
    {
      v8 = (__int64 *)*((_QWORD *)this + 22);
      v9 = *v8;
      TileColorTheme = (unsigned int)CLauncherSettings::GetTileColorTheme();
      v7 = (*(__int64 (__fastcall **)(__int64 *, _QWORD, __int64))(v9 + 96))(v8, (unsigned int)v6, TileColorTheme);
      if ( v7 >= 0 )
      {
        LOBYTE(v5) = *((_DWORD *)this + 64) == 1;
        v11 = (unsigned int)CLauncherSettings::GetScaleFactorForPart((__int64)this, v5);
        v7 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 25) + 176LL))(
               *((_QWORD *)this + 25),
               v11);
      }
    }
  }
  else
  {
    v7 = -2147467259;
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
  {
    v12 = CLauncherSettings::GetScaleFactorForPart((__int64)this, 1);
    v14 = CLauncherSettings::GetScaleFactorForPart(v13, 0);
    Template_qq(Microsoft_Windows_Immersive_ShellHandle, &Grid_Host_ReloadStateForThemeOrDPITransition_Stop, v14, v12);
  }
  return (unsigned int)v7;
}
