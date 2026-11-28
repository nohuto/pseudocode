/*
 * XREFs of ??$make_shared@VCBasicSplashScreenLayout@SplashScreen@@$$V@std@@YA?AV?$shared_ptr@VCBasicSplashScreenLayout@SplashScreen@@@0@XZ @ 0x18039BA4C
 * Callers:
 *     _lambda_f8f4da277c4e3eaa497e0049082f70e8_::operator() @ 0x18029A7BC (_lambda_f8f4da277c4e3eaa497e0049082f70e8_--operator().c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180106AB4 (--2@YAPEAX_K@Z.c)
 */

_QWORD *__fastcall std::make_shared<SplashScreen::CBasicSplashScreenLayout,>(_QWORD *a1)
{
  _DWORD *v2; // rax
  char *v3; // rcx
  _QWORD *result; // rax

  v2 = operator new(0x30uLL);
  *(_OWORD *)v2 = 0LL;
  v2[2] = 1;
  v2[3] = 1;
  *(_QWORD *)v2 = &std::_Ref_count_obj2<SplashScreen::CBasicSplashScreenLayout>::`vftable';
  v3 = (char *)(v2 + 4);
  *((_QWORD *)v2 + 2) = &SplashScreen::CBasicSplashScreenLayout::`vftable';
  *((_QWORD *)v2 + 3) = 0LL;
  v2[10] = 100;
  *((_QWORD *)v2 + 4) = 0LL;
  a1[1] = v2;
  result = a1;
  *a1 = v3;
  return result;
}
