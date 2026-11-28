/*
 * XREFs of ??$ResultFromException@V_lambda_dc91fc03eb1358c968efd92c430c132a_@@@wil@@YAJ$$QEAV_lambda_dc91fc03eb1358c968efd92c430c132a_@@@Z @ 0x180012D4C
 * Callers:
 *     ?Init@CSplashScreenUIController@@QEAAJ_N@Z @ 0x180062FEC (-Init@CSplashScreenUIController@@QEAAJ_N@Z.c)
 * Callees:
 *     ?GetBackgroundColor@CSplashScreenConfiguration@SplashScreen@@UEBAKXZ @ 0x1800173A0 (-GetBackgroundColor@CSplashScreenConfiguration@SplashScreen@@UEBAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall wil::ResultFromException<_lambda_dc91fc03eb1358c968efd92c430c132a_>(__int64 a1)
{
  SplashScreen::CSplashScreenConfiguration *v2; // rdi
  unsigned int (__fastcall *v3)(SplashScreen::CSplashScreenConfiguration *__hidden); // rsi
  wil *BackgroundColor; // rcx

  try
  {
    v2 = *(SplashScreen::CSplashScreenConfiguration **)(*(_QWORD *)(a1 + 8) + 112LL);
    v3 = *(unsigned int (__fastcall **)(SplashScreen::CSplashScreenConfiguration *__hidden))(*(_QWORD *)v2 + 16LL);
    if ( v3 == SplashScreen::CSplashScreenConfiguration::GetBackgroundColor )
      BackgroundColor = (wil *)SplashScreen::CSplashScreenConfiguration::GetBackgroundColor(v2);
    else
      BackgroundColor = (wil *)v3(*(SplashScreen::CSplashScreenConfiguration **)(*(_QWORD *)(a1 + 8) + 112LL));
    **(_DWORD **)a1 = (_DWORD)BackgroundColor;
  }
  catch ( ... )
  {
    return (unsigned int)wil::ResultFromCaughtException(BackgroundColor);
  }
  return 0LL;
}
