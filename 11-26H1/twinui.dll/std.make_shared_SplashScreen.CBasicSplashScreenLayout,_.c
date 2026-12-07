/*
 * XREFs of ??$make_shared@VCBasicSplashScreenLayout@SplashScreen@@$$V@std@@YA?AV?$shared_ptr@VCBasicSplashScreenLayout@SplashScreen@@@0@XZ
 * Callers:
 *     _lambda_f8f4da277c4e3eaa497e0049082f70e8_::operator()
 * Callees:
 *     ??2@YAPEAX_K@Z
 */

_QWORD *__fastcall std::make_shared<SplashScreen::CBasicSplashScreenLayout,>(_QWORD *a1)
{
  _DWORD *v2; // rax
  char *v3; // rcx
  _QWORD *result; // rax

  v2 = operator new(48LL);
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
