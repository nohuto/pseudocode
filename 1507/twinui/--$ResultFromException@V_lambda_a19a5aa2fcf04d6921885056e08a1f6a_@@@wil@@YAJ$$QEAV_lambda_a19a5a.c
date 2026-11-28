/*
 * XREFs of ??$ResultFromException@V_lambda_a19a5aa2fcf04d6921885056e08a1f6a_@@@wil@@YAJ$$QEAV_lambda_a19a5aa2fcf04d6921885056e08a1f6a_@@@Z @ 0x1803E1FB4
 * Callers:
 *     ?ResizeSplashScreen@ComponentUIHostedActivationManager@@AEAAJUtagRECT@@@Z @ 0x1803E50F4 (-ResizeSplashScreen@ComponentUIHostedActivationManager@@AEAAJUtagRECT@@@Z.c)
 * Callees:
 *     _lambda_a19a5aa2fcf04d6921885056e08a1f6a_::operator() @ 0x1803E2808 (_lambda_a19a5aa2fcf04d6921885056e08a1f6a_--operator().c)
 */

__int64 __fastcall wil::ResultFromException<_lambda_a19a5aa2fcf04d6921885056e08a1f6a_>(__int64 a1)
{
  wil *v1; // rcx

  try
  {
    lambda_a19a5aa2fcf04d6921885056e08a1f6a_::operator()(a1);
  }
  catch ( ... )
  {
    return (unsigned int)wil::ResultFromCaughtException(v1);
  }
  return 0LL;
}
