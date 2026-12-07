/*
 * XREFs of wil::details::ScopeExitFn__lambda_c459295328c67bd239b7fc051ccfa6bc___::_ScopeExitFn__lambda_c459295328c67bd239b7fc051ccfa6bc___
 * Callers:
 *     __lambda_de2799cf24d54149a9f665854cfe8714_::operator()_::_1_::dtor$0
 *     __lambda_de2799cf24d54149a9f665854cfe8714_::operator()_::_1_::dtor$1
 *     __lambda_de2799cf24d54149a9f665854cfe8714_::operator()_::_1_::dtor$2
 *     __lambda_de2799cf24d54149a9f665854cfe8714_::operator()_::_1_::dtor$3
 *     __lambda_de2799cf24d54149a9f665854cfe8714_::operator()_::_1_::dtor$4
 * Callees:
 *     <none>
 */

ATOM __fastcall wil::details::ScopeExitFn__lambda_c459295328c67bd239b7fc051ccfa6bc___::_ScopeExitFn__lambda_c459295328c67bd239b7fc051ccfa6bc___(
        __int64 a1)
{
  ATOM result; // ax

  if ( *(_BYTE *)(a1 + 2) )
  {
    *(_BYTE *)(a1 + 2) = 0;
    return GlobalDeleteAtom(*(_WORD *)a1);
  }
  return result;
}
