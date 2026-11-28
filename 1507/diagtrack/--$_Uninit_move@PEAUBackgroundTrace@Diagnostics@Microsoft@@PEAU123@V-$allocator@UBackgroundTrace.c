/*
 * XREFs of ??$_Uninit_move@PEAUBackgroundTrace@Diagnostics@Microsoft@@PEAU123@V?$allocator@UBackgroundTrace@Diagnostics@Microsoft@@@std@@U123@@std@@YAPEAUBackgroundTrace@Diagnostics@Microsoft@@PEAU123@00AEAU?$_Wrap_alloc@V?$allocator@UBackgroundTrace@Diagnostics@Microsoft@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x1800839E4
 * Callers:
 *     ?_Reallocate@?$vector@UBackgroundTrace@Diagnostics@Microsoft@@V?$allocator@UBackgroundTrace@Diagnostics@Microsoft@@@std@@@std@@IEAAX_K@Z @ 0x1800830E0 (-_Reallocate@-$vector@UBackgroundTrace@Diagnostics@Microsoft@@V-$allocator@UBackgroundTrace@Diag.c)
 * Callees:
 *     <none>
 */

_OWORD *__fastcall std::_Uninit_move<Microsoft::Diagnostics::BackgroundTrace *,Microsoft::Diagnostics::BackgroundTrace *,std::allocator<Microsoft::Diagnostics::BackgroundTrace>,Microsoft::Diagnostics::BackgroundTrace>(
        _OWORD *a1,
        _OWORD *a2,
        _OWORD *a3)
{
  try
  {
    while ( a1 != a2 )
    {
      if ( a3 )
      {
        *a3 = *a1;
        a3[1] = a1[1];
        a3[2] = a1[2];
      }
      a3 += 3;
      a1 += 3;
    }
  }
  catch ( ... )
  {
    throw;
  }
  return a3;
}
