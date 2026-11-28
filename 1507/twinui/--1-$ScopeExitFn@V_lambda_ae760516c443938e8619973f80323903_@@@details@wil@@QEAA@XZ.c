/*
 * XREFs of ??1?$ScopeExitFn@V_lambda_ae760516c443938e8619973f80323903_@@@details@wil@@QEAA@XZ @ 0x1804F2DF8
 * Callers:
 *     __lambda_7493af22f98de2f84c3c9f8a294e09ac_::operator()_::_1_::dtor$0 @ 0x1804F3032 (__lambda_7493af22f98de2f84c3c9f8a294e09ac_--operator()_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

ATOM __fastcall wil::details::ScopeExitFn<_lambda_ae760516c443938e8619973f80323903_>::~ScopeExitFn<_lambda_ae760516c443938e8619973f80323903_>(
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
