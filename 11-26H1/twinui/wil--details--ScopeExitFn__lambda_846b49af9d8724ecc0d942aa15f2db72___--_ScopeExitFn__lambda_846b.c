/*
 * XREFs of wil::details::ScopeExitFn__lambda_846b49af9d8724ecc0d942aa15f2db72___::_ScopeExitFn__lambda_846b49af9d8724ecc0d942aa15f2db72___ @ 0x18027BA3C
 * Callers:
 *     __lambda_de2799cf24d54149a9f665854cfe8714_::operator()_::_1_::dtor$9 @ 0x1803C5CC5 (__lambda_de2799cf24d54149a9f665854cfe8714_--operator()_--_1_--dtor$9.c)
 * Callees:
 *     _lambda_846b49af9d8724ecc0d942aa15f2db72_::operator() @ 0x18027BB90 (_lambda_846b49af9d8724ecc0d942aa15f2db72_--operator().c)
 */

__int64 __fastcall wil::details::ScopeExitFn__lambda_846b49af9d8724ecc0d942aa15f2db72___::_ScopeExitFn__lambda_846b49af9d8724ecc0d942aa15f2db72___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 2) )
  {
    *(_BYTE *)(a1 + 2) = 0;
    return lambda_846b49af9d8724ecc0d942aa15f2db72_::operator()();
  }
  return result;
}
