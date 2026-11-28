/*
 * XREFs of ??$ResultFromException@V_lambda_9ab38112b1a60c07a690a525461d2da8_@@@wil@@YAJ$$QEAV_lambda_9ab38112b1a60c07a690a525461d2da8_@@@Z @ 0x1803E1F68
 * Callers:
 *     ?Initialize@ComponentUIHostedActivationManager@@UEAAJPEBGPEBUtagRECT@@@Z @ 0x1803E4680 (-Initialize@ComponentUIHostedActivationManager@@UEAAJPEBGPEBUtagRECT@@@Z.c)
 * Callees:
 *     _lambda_9ab38112b1a60c07a690a525461d2da8_::operator() @ 0x1803E2750 (_lambda_9ab38112b1a60c07a690a525461d2da8_--operator().c)
 */

__int64 __fastcall wil::ResultFromException<_lambda_9ab38112b1a60c07a690a525461d2da8_>(__int64 a1)
{
  wil *v1; // rcx

  try
  {
    lambda_9ab38112b1a60c07a690a525461d2da8_::operator()(a1);
  }
  catch ( ... )
  {
    return (unsigned int)wil::ResultFromCaughtException(v1);
  }
  return 0LL;
}
