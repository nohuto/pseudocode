/*
 * XREFs of ??1CSplashScreenConfiguration@SplashScreen@@QEAA@XZ @ 0x1800173BC
 * Callers:
 *     ?_Destroy@?$_Ref_count_obj@VCSplashScreenConfiguration@SplashScreen@@@std@@EEAAXXZ @ 0x180015800 (-_Destroy@-$_Ref_count_obj@VCSplashScreenConfiguration@SplashScreen@@@std@@EEAAXXZ.c)
 *     _lambda_d40ba288ba0c2c4d49ff3fbfb0ed606e_::operator() @ 0x1804B9738 (_lambda_d40ba288ba0c2c4d49ff3fbfb0ed606e_--operator().c)
 *     __lambda_d40ba288ba0c2c4d49ff3fbfb0ed606e_::operator()_::_1_::dtor$0 @ 0x1804B9865 (__lambda_d40ba288ba0c2c4d49ff3fbfb0ed606e_--operator()_--_1_--dtor$0.c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x180017990 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ??1?$CAutoHandle@PEAUHKEY__@@@@QEAA@XZ @ 0x180051034 (--1-$CAutoHandle@PEAUHKEY__@@@@QEAA@XZ.c)
 */

void __fastcall SplashScreen::CSplashScreenConfiguration::~CSplashScreenConfiguration(
        SplashScreen::CSplashScreenConfiguration *this)
{
  __int64 v2; // rdx
  __int64 v3; // rdx

  CAutoHandle<HKEY__ *>::~CAutoHandle<HKEY__ *>((char *)this + 88);
  LOBYTE(v2) = 1;
  std::wstring::_Tidy((char *)this + 48, v2, 0LL);
  LOBYTE(v3) = 1;
  std::wstring::_Tidy((char *)this + 16, v3, 0LL);
}
