/*
 * XREFs of ??$ResultFromException@V_lambda_c96991602266bb4e54992564dc7f1f86_@@@wil@@YAJ$$QEAV_lambda_c96991602266bb4e54992564dc7f1f86_@@@Z @ 0x18010C81C
 * Callers:
 *     ?RemoveLanguageProfile@CLanguageLogicSingleton@@QEAAJPEBG@Z @ 0x180113E54 (-RemoveLanguageProfile@CLanguageLogicSingleton@@QEAAJPEBG@Z.c)
 * Callees:
 *     _lambda_c96991602266bb4e54992564dc7f1f86_::operator() @ 0x180110BA4 (_lambda_c96991602266bb4e54992564dc7f1f86_--operator().c)
 */

__int64 __fastcall wil::ResultFromException<_lambda_c96991602266bb4e54992564dc7f1f86_>(__int64 a1)
{
  wil *v1; // rcx

  try
  {
    lambda_c96991602266bb4e54992564dc7f1f86_::operator()(a1);
  }
  catch ( ... )
  {
    return (unsigned int)wil::ResultFromCaughtException(v1);
  }
  return 0LL;
}
