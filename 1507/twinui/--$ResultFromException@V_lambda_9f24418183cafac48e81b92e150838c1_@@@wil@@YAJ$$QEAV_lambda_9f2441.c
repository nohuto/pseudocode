/*
 * XREFs of ??$ResultFromException@V_lambda_9f24418183cafac48e81b92e150838c1_@@@wil@@YAJ$$QEAV_lambda_9f24418183cafac48e81b92e150838c1_@@@Z @ 0x1804B8C98
 * Callers:
 *     _lambda_c3198998a25e50952d0368f10d55e031_::operator() @ 0x1804B8EF4 (_lambda_c3198998a25e50952d0368f10d55e031_--operator().c)
 * Callees:
 *     _lambda_9f24418183cafac48e81b92e150838c1_::operator() @ 0x1804B8E6C (_lambda_9f24418183cafac48e81b92e150838c1_--operator().c)
 */

__int64 __fastcall wil::ResultFromException<_lambda_9f24418183cafac48e81b92e150838c1_>(__int64 a1)
{
  wil *v1; // rcx

  try
  {
    lambda_9f24418183cafac48e81b92e150838c1_::operator()(a1);
  }
  catch ( ... )
  {
    return (unsigned int)wil::ResultFromCaughtException(v1);
  }
  return 0LL;
}
