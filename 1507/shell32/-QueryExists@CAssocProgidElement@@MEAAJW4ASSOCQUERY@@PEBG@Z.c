/*
 * XREFs of ?QueryExists@CAssocProgidElement@@MEAAJW4ASSOCQUERY@@PEBG@Z @ 0x1800309B0
 * Callers:
 *     ?IsRecommendedNew@CAssocHandler@@QEAAJ_N@Z @ 0x1800031AC (-IsRecommendedNew@CAssocHandler@@QEAAJ_N@Z.c)
 *     ?_IsLink@CFileAssocList@@AEAAHXZ @ 0x180018F4C (-_IsLink@CFileAssocList@@AEAAHXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CAssocProgidElement::QueryExists(__int64 a1, int a2)
{
  if ( a2 == 131092 )
    return *(_BYTE *)(a1 + 192) != 0;
  if ( (a2 & 0x2000000) != 0 )
    return CAssocShellElement::_QueryVerb<_lambda_fd0924cae2fd2751efda3c9060b4cf79_>(a1 - 8);
  return CAssocElement::QueryExists();
}
