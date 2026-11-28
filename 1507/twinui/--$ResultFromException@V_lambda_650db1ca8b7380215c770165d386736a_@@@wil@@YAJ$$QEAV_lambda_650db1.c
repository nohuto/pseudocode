/*
 * XREFs of ??$ResultFromException@V_lambda_650db1ca8b7380215c770165d386736a_@@@wil@@YAJ$$QEAV_lambda_650db1ca8b7380215c770165d386736a_@@@Z @ 0x1803E1F1C
 * Callers:
 *     ?LoadImageW@ComponentUIHostedActivationManager@@UEAAJXZ @ 0x1803E4C50 (-LoadImageW@ComponentUIHostedActivationManager@@UEAAJXZ.c)
 * Callees:
 *     _lambda_650db1ca8b7380215c770165d386736a_::operator() @ 0x1803E268C (_lambda_650db1ca8b7380215c770165d386736a_--operator().c)
 */

__int64 __fastcall wil::ResultFromException<_lambda_650db1ca8b7380215c770165d386736a_>(__int64 a1)
{
  wil *v1; // rcx

  try
  {
    lambda_650db1ca8b7380215c770165d386736a_::operator()(a1);
  }
  catch ( ... )
  {
    return (unsigned int)wil::ResultFromCaughtException(v1);
  }
  return 0LL;
}
