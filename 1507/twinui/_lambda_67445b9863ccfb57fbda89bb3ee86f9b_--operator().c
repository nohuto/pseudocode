/*
 * XREFs of _lambda_67445b9863ccfb57fbda89bb3ee86f9b_::operator() @ 0x1800172EC
 * Callers:
 *     ??$ResultFromException@V_lambda_67445b9863ccfb57fbda89bb3ee86f9b_@@@wil@@YAJ$$QEAV_lambda_67445b9863ccfb57fbda89bb3ee86f9b_@@@Z @ 0x180010D7C (--$ResultFromException@V_lambda_67445b9863ccfb57fbda89bb3ee86f9b_@@@wil@@YAJ$$QEAV_lambda_67445b.c)
 * Callees:
 *     ?GetApplicationName@CSplashScreenConfiguration@SplashScreen@@UEAAPEBGXZ @ 0x180017380 (-GetApplicationName@CSplashScreenConfiguration@SplashScreen@@UEAAPEBGXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall lambda_67445b9863ccfb57fbda89bb3ee86f9b_::operator()(__int64 **a1)
{
  __int64 v2; // r14
  const unsigned __int16 *(__fastcall *v3)(SplashScreen::CSplashScreenConfiguration *__hidden); // rdi
  const unsigned __int16 *ApplicationName; // rax

  v2 = **a1;
  v3 = **(const unsigned __int16 *(__fastcall ***)(SplashScreen::CSplashScreenConfiguration *__hidden))*a1[1];
  if ( v3 == SplashScreen::CSplashScreenConfiguration::GetApplicationName )
    ApplicationName = SplashScreen::CSplashScreenConfiguration::GetApplicationName((SplashScreen::CSplashScreenConfiguration *)*a1[1]);
  else
    ApplicationName = v3((SplashScreen::CSplashScreenConfiguration *)*a1[1]);
  return (*(__int64 (__fastcall **)(__int64, const unsigned __int16 *, _QWORD))(*(_QWORD *)v2 + 24LL))(
           v2,
           ApplicationName,
           *(unsigned __int8 *)a1[2]);
}
