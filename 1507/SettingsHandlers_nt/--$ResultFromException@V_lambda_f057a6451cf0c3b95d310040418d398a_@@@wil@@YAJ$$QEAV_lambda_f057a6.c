/*
 * XREFs of ??$ResultFromException@V_lambda_f057a6451cf0c3b95d310040418d398a_@@@wil@@YAJ$$QEAV_lambda_f057a6451cf0c3b95d310040418d398a_@@@Z @ 0x18011BCC4
 * Callers:
 *     ?InitializeRegistrar@CLanguageFeaturesOnDemandSingleton@@AEAAXXZ @ 0x18011D668 (-InitializeRegistrar@CLanguageFeaturesOnDemandSingleton@@AEAAXXZ.c)
 * Callees:
 *     _lambda_f057a6451cf0c3b95d310040418d398a_::operator() @ 0x18011CDA0 (_lambda_f057a6451cf0c3b95d310040418d398a_--operator().c)
 */

__int64 __fastcall wil::ResultFromException<_lambda_f057a6451cf0c3b95d310040418d398a_>(__int64 a1)
{
  wil *v1; // rcx

  try
  {
    lambda_f057a6451cf0c3b95d310040418d398a_::operator()(a1);
  }
  catch ( ... )
  {
    return (unsigned int)wil::ResultFromCaughtException(v1);
  }
  return 0LL;
}
