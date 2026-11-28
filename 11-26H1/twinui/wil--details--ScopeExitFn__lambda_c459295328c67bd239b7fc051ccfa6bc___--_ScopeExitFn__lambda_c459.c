/*
 * XREFs of wil::details::ScopeExitFn__lambda_c459295328c67bd239b7fc051ccfa6bc___::_ScopeExitFn__lambda_c459295328c67bd239b7fc051ccfa6bc___ @ 0x18027B9C8
 * Callers:
 *     __lambda_de2799cf24d54149a9f665854cfe8714_::operator()_::_1_::dtor$0 @ 0x1803C5C23 (__lambda_de2799cf24d54149a9f665854cfe8714_--operator()_--_1_--dtor$0.c)
 *     __lambda_de2799cf24d54149a9f665854cfe8714_::operator()_::_1_::dtor$1 @ 0x1803C5C35 (__lambda_de2799cf24d54149a9f665854cfe8714_--operator()_--_1_--dtor$1.c)
 *     __lambda_de2799cf24d54149a9f665854cfe8714_::operator()_::_1_::dtor$2 @ 0x1803C5C47 (__lambda_de2799cf24d54149a9f665854cfe8714_--operator()_--_1_--dtor$2.c)
 *     __lambda_de2799cf24d54149a9f665854cfe8714_::operator()_::_1_::dtor$3 @ 0x1803C5C59 (__lambda_de2799cf24d54149a9f665854cfe8714_--operator()_--_1_--dtor$3.c)
 *     __lambda_de2799cf24d54149a9f665854cfe8714_::operator()_::_1_::dtor$4 @ 0x1803C5C6B (__lambda_de2799cf24d54149a9f665854cfe8714_--operator()_--_1_--dtor$4.c)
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
