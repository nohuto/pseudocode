/*
 * XREFs of ?compare@?$_WChar_traits@G@std@@SAHQEBG0_K@Z
 * Callers:
 *     ??$_Traits_compare@U?$char_traits@G@std@@@std@@YAHQEBG_K01@Z
 *     ??$_Traits_equal@U?$char_traits@G@std@@@std@@YA_NQEBG_K01@Z
 *     ??8winrt@@YA_NAEBUhstring@0@PEBG@Z
 * Callees:
 *     __std_mismatch_2
 */

__int64 __fastcall std::_WChar_traits<unsigned short>::compare(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned __int64 v6; // rax

  v6 = _std_mismatch_2(a1, a2, a3);
  if ( v6 == a3 )
  {
    return 0LL;
  }
  else
  {
    return *(_WORD *)(a1 + 2 * v6) < *(_WORD *)(a2 + 2 * v6) ? -1 : 1;
  }
}
