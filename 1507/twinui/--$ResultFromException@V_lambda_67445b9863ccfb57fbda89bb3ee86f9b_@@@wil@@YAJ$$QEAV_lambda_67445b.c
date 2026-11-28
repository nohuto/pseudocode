/*
 * XREFs of ??$ResultFromException@V_lambda_67445b9863ccfb57fbda89bb3ee86f9b_@@@wil@@YAJ$$QEAV_lambda_67445b9863ccfb57fbda89bb3ee86f9b_@@@Z @ 0x180010D7C
 * Callers:
 *     ?Run@?$CTaskWrapper@V_lambda_98883bfe89a845a563803b6100b94273_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x180010C90 (-Run@-$CTaskWrapper@V_lambda_98883bfe89a845a563803b6100b94273_@@@ComTaskPool@Internal@Windows@@U.c)
 * Callees:
 *     _lambda_67445b9863ccfb57fbda89bb3ee86f9b_::operator() @ 0x1800172EC (_lambda_67445b9863ccfb57fbda89bb3ee86f9b_--operator().c)
 */

__int64 __fastcall wil::ResultFromException<_lambda_67445b9863ccfb57fbda89bb3ee86f9b_>(__int64 a1)
{
  wil *v1; // rcx

  try
  {
    lambda_67445b9863ccfb57fbda89bb3ee86f9b_::operator()(a1);
  }
  catch ( ... )
  {
    return (unsigned int)wil::ResultFromCaughtException(v1);
  }
  return 0LL;
}
