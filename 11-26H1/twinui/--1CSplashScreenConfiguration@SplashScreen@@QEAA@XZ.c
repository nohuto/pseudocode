/*
 * XREFs of ??1CSplashScreenConfiguration@SplashScreen@@QEAA@XZ @ 0x18034B788
 * Callers:
 *     ?_Destroy@?$_Ref_count_obj2@VCSplashScreenConfiguration@SplashScreen@@@std@@EEAAXXZ @ 0x18034C3E0 (-_Destroy@-$_Ref_count_obj2@VCSplashScreenConfiguration@SplashScreen@@@std@@EEAAXXZ.c)
 *     _lambda_9b43a172a972ad8442ec3af86449c1e7_::operator() @ 0x18034DAFC (_lambda_9b43a172a972ad8442ec3af86449c1e7_--operator().c)
 *     __lambda_9b43a172a972ad8442ec3af86449c1e7_::operator()_::_1_::dtor$0 @ 0x1803C9E6A (__lambda_9b43a172a972ad8442ec3af86449c1e7_--operator()_--_1_--dtor$0.c)
 * Callees:
 *     ??1?$CAutoHandle@PEAUHKEY__@@@@QEAA@XZ @ 0x18001C3CC (--1-$CAutoHandle@PEAUHKEY__@@@@QEAA@XZ.c)
 *     ??1?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x18002183C (--1-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 */

void __fastcall SplashScreen::CSplashScreenConfiguration::~CSplashScreenConfiguration(HKEY *this)
{
  CAutoHandle<HKEY__ *>::~CAutoHandle<HKEY__ *>(this + 11);
  std::wstring::~wstring((__int64)(this + 6));
  std::wstring::~wstring((__int64)(this + 2));
}
