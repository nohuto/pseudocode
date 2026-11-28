/*
 * XREFs of ??$ResultFromException@V_lambda_1eee4c5867f48380d15263969be5b1e4_@@@wil@@YAJ$$QEAV_lambda_1eee4c5867f48380d15263969be5b1e4_@@@Z @ 0x180078848
 * Callers:
 *     ?GetFrameForMonitor@WindowSizeConverter@@AEAAJPEAUIImmersiveMonitor@@PEAPEAUIApplicationFrame@@@Z @ 0x1800790B0 (-GetFrameForMonitor@WindowSizeConverter@@AEAAJPEAUIImmersiveMonitor@@PEAPEAUIApplicationFrame@@@.c)
 * Callees:
 *     _lambda_1eee4c5867f48380d15263969be5b1e4_::operator() @ 0x180078870 (_lambda_1eee4c5867f48380d15263969be5b1e4_--operator().c)
 */

__int64 __fastcall wil::ResultFromException<_lambda_1eee4c5867f48380d15263969be5b1e4_>(__int64 a1)
{
  wil *v1; // rcx

  try
  {
    lambda_1eee4c5867f48380d15263969be5b1e4_::operator()(a1);
  }
  catch ( ... )
  {
    return (unsigned int)wil::ResultFromCaughtException(v1);
  }
  return 0LL;
}
