/*
 * XREFs of ??$ResultFromException@V_lambda_1fe11d54b2de104e8a5ad30ae980be66_@@@wil@@YAJ$$QEAV_lambda_1fe11d54b2de104e8a5ad30ae980be66_@@@Z @ 0x18010C7D0
 * Callers:
 *     ?RemoveLanguageProfile@CLanguageLogicSingleton@@QEAAJPEBG@Z @ 0x180113E54 (-RemoveLanguageProfile@CLanguageLogicSingleton@@QEAAJPEBG@Z.c)
 * Callees:
 *     _lambda_1fe11d54b2de104e8a5ad30ae980be66_::operator() @ 0x180110B0C (_lambda_1fe11d54b2de104e8a5ad30ae980be66_--operator().c)
 */

__int64 __fastcall wil::ResultFromException<_lambda_1fe11d54b2de104e8a5ad30ae980be66_>(__int64 a1)
{
  wil *v1; // rcx

  try
  {
    lambda_1fe11d54b2de104e8a5ad30ae980be66_::operator()(a1);
  }
  catch ( ... )
  {
    return (unsigned int)wil::ResultFromCaughtException(v1);
  }
  return 0LL;
}
