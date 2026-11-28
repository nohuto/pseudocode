/*
 * XREFs of ??$ResultFromException@V_lambda_b53132e814b929880a91df0ac7ac025d_@@@wil@@YAJ$$QEAV_lambda_b53132e814b929880a91df0ac7ac025d_@@@Z @ 0x180079294
 * Callers:
 *     ?EnsureEntry@WindowSizeConverter@@AEAAJPEAUIImmersiveMonitor@@@Z @ 0x1800790F8 (-EnsureEntry@WindowSizeConverter@@AEAAJPEAUIImmersiveMonitor@@@Z.c)
 * Callees:
 *     _lambda_b53132e814b929880a91df0ac7ac025d_::operator() @ 0x1800792BC (_lambda_b53132e814b929880a91df0ac7ac025d_--operator().c)
 */

__int64 __fastcall wil::ResultFromException<_lambda_b53132e814b929880a91df0ac7ac025d_>(__int64 a1)
{
  wil *v1; // rcx

  try
  {
    lambda_b53132e814b929880a91df0ac7ac025d_::operator()(a1);
  }
  catch ( ... )
  {
    return (unsigned int)wil::ResultFromCaughtException(v1);
  }
  return 0LL;
}
