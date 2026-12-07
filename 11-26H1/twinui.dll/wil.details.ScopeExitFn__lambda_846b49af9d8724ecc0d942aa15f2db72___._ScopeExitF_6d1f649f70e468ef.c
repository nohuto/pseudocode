/*
 * XREFs of wil::details::ScopeExitFn__lambda_846b49af9d8724ecc0d942aa15f2db72___::_ScopeExitFn__lambda_846b49af9d8724ecc0d942aa15f2db72___
 * Callers:
 *     __lambda_de2799cf24d54149a9f665854cfe8714_::operator()_::_1_::dtor$9
 * Callees:
 *     _lambda_846b49af9d8724ecc0d942aa15f2db72_::operator()
 */

void __fastcall wil::details::ScopeExitFn__lambda_846b49af9d8724ecc0d942aa15f2db72___::_ScopeExitFn__lambda_846b49af9d8724ecc0d942aa15f2db72___(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  if ( *(_BYTE *)(a1 + 2) )
  {
    *(_BYTE *)(a1 + 2) = 0;
    lambda_846b49af9d8724ecc0d942aa15f2db72_::operator()((unsigned __int16 *)a1, a2, a3);
  }
}
