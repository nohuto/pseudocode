/*
 * XREFs of ?_Reserve@?$vector@UViewMonitorInfoAuto@@V?$allocator@UViewMonitorInfoAuto@@@std@@@std@@IEAAX_K@Z @ 0x18037FABC
 * Callers:
 *     ?push_back@?$vector@UViewMonitorInfoAuto@@V?$allocator@UViewMonitorInfoAuto@@@std@@@std@@QEAAXAEBUViewMonitorInfoAuto@@@Z @ 0x18037FC00 (-push_back@-$vector@UViewMonitorInfoAuto@@V-$allocator@UViewMonitorInfoAuto@@@std@@@std@@QEAAXAE.c)
 * Callees:
 *     ?_Xlength_error@std@@YAXPEBD@Z @ 0x18013B6C8 (-_Xlength_error@std@@YAXPEBD@Z.c)
 *     ?_Reallocate@?$vector@UViewMonitorInfoAuto@@V?$allocator@UViewMonitorInfoAuto@@@std@@@std@@IEAAX_K@Z @ 0x18037F9B4 (-_Reallocate@-$vector@UViewMonitorInfoAuto@@V-$allocator@UViewMonitorInfoAuto@@@std@@@std@@IEAAX.c)
 */

unsigned __int64 __fastcall std::vector<ViewMonitorInfoAuto>::_Reserve(__int64 *a1)
{
  __int64 v1; // r8
  unsigned __int64 result; // rax
  __int64 v3; // rdx
  unsigned __int64 v4; // r8
  unsigned __int64 v5; // rdx
  unsigned __int64 v6; // rdx

  v1 = a1[1];
  result = (unsigned __int64)((unsigned __int128)((a1[2] - v1) * (__int128)0x2AAAAAAAAAAAAAABLL) >> 64) >> 63;
  if ( !((a1[2] - v1) / 24) )
  {
    v3 = (v1 - *a1) / 24;
    if ( v3 == 0xAAAAAAAAAAAAAAALL )
      std::_Xlength_error("vector<T> too long");
    v4 = v3 + 1;
    v5 = (a1[2] - *a1) / 24;
    if ( 0xAAAAAAAAAAAAAAALL - (v5 >> 1) >= v5 )
      v6 = (v5 >> 1) + v5;
    else
      v6 = 0LL;
    if ( v6 < v4 )
      v6 = v4;
    return std::vector<ViewMonitorInfoAuto>::_Reallocate(a1, v6);
  }
  return result;
}
