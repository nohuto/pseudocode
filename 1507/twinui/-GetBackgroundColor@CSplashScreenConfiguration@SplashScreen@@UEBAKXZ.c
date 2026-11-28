/*
 * XREFs of ?GetBackgroundColor@CSplashScreenConfiguration@SplashScreen@@UEBAKXZ @ 0x1800173A0
 * Callers:
 *     ??$ResultFromException@V_lambda_dc91fc03eb1358c968efd92c430c132a_@@@wil@@YAJ$$QEAV_lambda_dc91fc03eb1358c968efd92c430c132a_@@@Z @ 0x180012D4C (--$ResultFromException@V_lambda_dc91fc03eb1358c968efd92c430c132a_@@@wil@@YAJ$$QEAV_lambda_dc91fc.c)
 *     _lambda_d40ba288ba0c2c4d49ff3fbfb0ed606e_::operator() @ 0x1804B9738 (_lambda_d40ba288ba0c2c4d49ff3fbfb0ed606e_--operator().c)
 * Callees:
 *     ?_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801E9348 (-_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall SplashScreen::CSplashScreenConfiguration::GetBackgroundColor(
        SplashScreen::CSplashScreenConfiguration *this)
{
  int v2; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( !*((_BYTE *)this + 8) )
  {
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      (void *)0x37,
      (unsigned int)"shell\\onecore\\splashscreen\\lib\\splashscreenconfiguration.cpp",
      (const char *)0x80070490LL,
      v2);
    JUMPOUT(0x180190544LL);
  }
  return *((unsigned int *)this + 20);
}
