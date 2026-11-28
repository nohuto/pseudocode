/*
 * XREFs of ?ResultFromCaughtException@wil@@YAJXZ @ 0x1801CCE0C
 * Callers:
 *     _wil::ResultFromException__lambda_67445b9863ccfb57fbda89bb3ee86f9b____::_1_::catch$0 @ 0x180163BA5 (_wil--ResultFromException__lambda_67445b9863ccfb57fbda89bb3ee86f9b____--_1_--catch$0.c)
 *     _wil::ResultFromException__lambda_dc91fc03eb1358c968efd92c430c132a____::_1_::catch$0 @ 0x180163DA1 (_wil--ResultFromException__lambda_dc91fc03eb1358c968efd92c430c132a____--_1_--catch$0.c)
 *     _wil::ResultFromException__lambda_f4fbd5c41c807567967d0eb311221406____::_1_::catch$0 @ 0x180163F0D (_wil--ResultFromException__lambda_f4fbd5c41c807567967d0eb311221406____--_1_--catch$0.c)
 *     __lambda_97dac79e72495e24c09f3bd21abee402_::operator()_::_1_::catch$0 @ 0x180164E35 (__lambda_97dac79e72495e24c09f3bd21abee402_--operator()_--_1_--catch$0.c)
 *     _SplashScreen::CSplashScreenConfiguration::CSplashScreenConfiguration_::_1_::catch$0 @ 0x180165269 (_SplashScreen--CSplashScreenConfiguration--CSplashScreenConfiguration_--_1_--catch$0.c)
 *     _wil::ResultFromException__lambda_1eee4c5867f48380d15263969be5b1e4____::_1_::catch$0 @ 0x18016613C (_wil--ResultFromException__lambda_1eee4c5867f48380d15263969be5b1e4____--_1_--catch$0.c)
 *     _wil::ResultFromException__lambda_b53132e814b929880a91df0ac7ac025d____::_1_::catch$0 @ 0x180166224 (_wil--ResultFromException__lambda_b53132e814b929880a91df0ac7ac025d____--_1_--catch$0.c)
 *     _CBrokeredLauncher::CLaunchHelper::_InnerCheckRequirementsAndLaunchFolder_::_1_::catch$0 @ 0x1801E8327 (_CBrokeredLauncher--CLaunchHelper--_InnerCheckRequirementsAndLaunchFolder_--_1_--catch$0.c)
 *     _wil::ResultFromException__lambda_2cdbc56aa6231dea8cd361c4f970643f____::_1_::catch$0 @ 0x1803E1EF1 (_wil--ResultFromException__lambda_2cdbc56aa6231dea8cd361c4f970643f____--_1_--catch$0.c)
 *     _wil::ResultFromException__lambda_650db1ca8b7380215c770165d386736a____::_1_::catch$0 @ 0x1803E1F3C (_wil--ResultFromException__lambda_650db1ca8b7380215c770165d386736a____--_1_--catch$0.c)
 *     _wil::ResultFromException__lambda_9ab38112b1a60c07a690a525461d2da8____::_1_::catch$0 @ 0x1803E1F88 (_wil--ResultFromException__lambda_9ab38112b1a60c07a690a525461d2da8____--_1_--catch$0.c)
 *     _wil::ResultFromException__lambda_a19a5aa2fcf04d6921885056e08a1f6a____::_1_::catch$0 @ 0x1803E1FD4 (_wil--ResultFromException__lambda_a19a5aa2fcf04d6921885056e08a1f6a____--_1_--catch$0.c)
 *     _wil::ResultFromException__lambda_6f3a3f4cefdfa37528e03e74f0971391____::_1_::catch$0 @ 0x180492574 (_wil--ResultFromException__lambda_6f3a3f4cefdfa37528e03e74f0971391____--_1_--catch$0.c)
 *     _wil::ResultFromException__lambda_3b88f3ef570ed2cdab76ecd4dea0e27f____::_1_::catch$0 @ 0x180494540 (_wil--ResultFromException__lambda_3b88f3ef570ed2cdab76ecd4dea0e27f____--_1_--catch$0.c)
 *     _wil::ResultFromException__lambda_96d96ce8440d4aca05e0152ce8ba2131____::_1_::catch$0 @ 0x1804B8C6C (_wil--ResultFromException__lambda_96d96ce8440d4aca05e0152ce8ba2131____--_1_--catch$0.c)
 *     _wil::ResultFromException__lambda_9f24418183cafac48e81b92e150838c1____::_1_::catch$0 @ 0x1804B8CB8 (_wil--ResultFromException__lambda_9f24418183cafac48e81b92e150838c1____--_1_--catch$0.c)
 *     _wil::ResultFromException__lambda_d40ba288ba0c2c4d49ff3fbfb0ed606e____::_1_::catch$0 @ 0x1804B970C (_wil--ResultFromException__lambda_d40ba288ba0c2c4d49ff3fbfb0ed606e____--_1_--catch$0.c)
 *     __lambda_06e2f4f7e6e36bbef7dae7a7ccae5445_::operator()_::_1_::catch$0 @ 0x18056BDF1 (__lambda_06e2f4f7e6e36bbef7dae7a7ccae5445_--operator()_--_1_--catch$0.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     _CxxThrowException_0 @ 0x18013B9DC (_CxxThrowException_0.c)
 */

int __fastcall wil::ResultFromCaughtException(wil *this)
{
  _QWORD *v2; // rbp
  CTileHost *v3; // rbx
  int v4; // eax
  _QWORD *v5; // rdx
  unsigned int v6; // r8d
  wil::details::in1diag3 *v7; // rcx
  int v8; // [rsp+20h] [rbp-18h]
  _QWORD v9[5]; // [rsp+0h] [rbp-38h] BYREF
  const wil::ResultException *v10; // [rsp+28h] [rbp-10h] BYREF
  int v11; // [rsp+40h] [rbp+8h]

  v9[4] = -2LL;
  if ( !wil::details::g_pfnResultFromCaughtException_WinRt )
  {
    try
    {
      throw;
    }
    catch ( const wil::ResultException *v10 )
    {
      return *((_DWORD *)v10 + 1);
    }
    catch ( std::bad_alloc )
    {
      return -2147024882;
    }
    catch ( ... )
    {
      v5 = v9;
      v2 = v5;
      v3 = wil::g_pfnResultFromCaughtException;
      if ( wil::g_pfnResultFromCaughtException && (v4 = ((__int64 (__fastcall *)(CTileHost *))v3)(v3), v4 < 0) )
      {
        *((_DWORD *)v2 + 16) = v4;
      }
      else
      {
        v7 = (wil::details::in1diag3 *)v2[7];
        if ( wil::g_fResultFailFastUnknownExceptions )
        {
          wil::details::in1diag3::_FailFast_Hr(v7, v5, v6, (const char *)0x8007023ELL, v8);
          __debugbreak();
        }
        *((_DWORD *)v2 + 16) = -2147024322;
      }
      return v11;
    }
  }
  return ((int (*)(void))wil::details::g_pfnResultFromCaughtException_WinRt)();
}
