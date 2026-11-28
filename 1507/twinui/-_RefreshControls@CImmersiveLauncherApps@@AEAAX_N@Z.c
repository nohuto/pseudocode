/*
 * XREFs of ?_RefreshControls@CImmersiveLauncherApps@@AEAAX_N@Z @ 0x180294A64
 * Callers:
 *     ?OnThemeChanged@CHostElement@@UEAAXPEAUThemeChangedEvent@DirectUI@@@Z @ 0x18029BC60 (-OnThemeChanged@CHostElement@@UEAAXPEAUThemeChangedEvent@DirectUI@@@Z.c)
 *     ?_OnScaleChanged@CHostElement@@AEAAJXZ @ 0x18029C704 (-_OnScaleChanged@CHostElement@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B7A9C (-InternalRelease@-$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$As@UIImmersiveLauncherGrid@@@?$ComPtr@UIImmersiveLauncherControl@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIImmersiveLauncherGrid@@@WRL@Microsoft@@@Details@12@@Z @ 0x18028C970 (--$As@UIImmersiveLauncherGrid@@@-$ComPtr@UIImmersiveLauncherControl@@@WRL@Microsoft@@QEBAJV-$Com.c)
 *     ?_UpdateAccentBackground@CImmersiveLauncherApps@@AEAAJ_NHW4StartMotionBackgroundFlags@@@Z @ 0x1802968C0 (-_UpdateAccentBackground@CImmersiveLauncherApps@@AEAAJ_NHW4StartMotionBackgroundFlags@@@Z.c)
 *     Template_t @ 0x1802973D8 (Template_t.c)
 */

void __fastcall CImmersiveLauncherApps::_RefreshControls(CImmersiveLauncherApps *this, unsigned __int8 a2)
{
  unsigned int v4; // esi
  _QWORD *v5; // r14
  __int64 v6; // [rsp+50h] [rbp+18h] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
    Template_t(this, &Launcher_Apps_RefreshContents_Start, a2);
  v4 = 0;
  v5 = (_QWORD *)((char *)this + 544);
  do
  {
    if ( *v5 )
    {
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v5 + 80LL))(*v5);
      if ( a2 )
      {
        if ( v4 == 3 )
        {
          v6 = 0LL;
          if ( (int)Microsoft::WRL::ComPtr<IImmersiveLauncherControl>::As<IImmersiveLauncherGrid>(
                      (_QWORD *)this + 71,
                      &v6) >= 0 )
          {
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 80LL))(v6);
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 272LL))(v6);
          }
          Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease(&v6);
        }
      }
    }
    ++v4;
    ++v5;
  }
  while ( v4 < 7 );
  if ( !a2 )
    CImmersiveLauncherApps::_UpdateAccentBackground(this, 0LL, 0LL, 0LL);
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
    Template_t(this, &Launcher_Apps_RefreshContents_Stop, a2);
}
