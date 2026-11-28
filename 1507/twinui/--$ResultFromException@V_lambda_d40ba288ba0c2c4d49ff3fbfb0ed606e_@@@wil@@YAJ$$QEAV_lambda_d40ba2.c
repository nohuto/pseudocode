/*
 * XREFs of ??$ResultFromException@V_lambda_d40ba288ba0c2c4d49ff3fbfb0ed606e_@@@wil@@YAJ$$QEAV_lambda_d40ba288ba0c2c4d49ff3fbfb0ed606e_@@@Z @ 0x1804B96EC
 * Callers:
 *     ?CImmersiveSplash_RequestSplashScreenIconicThumbnail@@YAJPEAUHWND__@@H@Z @ 0x1804B9884 (-CImmersiveSplash_RequestSplashScreenIconicThumbnail@@YAJPEAUHWND__@@H@Z.c)
 * Callees:
 *     _lambda_d40ba288ba0c2c4d49ff3fbfb0ed606e_::operator() @ 0x1804B9738 (_lambda_d40ba288ba0c2c4d49ff3fbfb0ed606e_--operator().c)
 */

__int64 __fastcall wil::ResultFromException<_lambda_d40ba288ba0c2c4d49ff3fbfb0ed606e_>(__int64 a1)
{
  wil *v1; // rcx

  try
  {
    lambda_d40ba288ba0c2c4d49ff3fbfb0ed606e_::operator()(a1);
  }
  catch ( ... )
  {
    return (unsigned int)wil::ResultFromCaughtException(v1);
  }
  return 0LL;
}
