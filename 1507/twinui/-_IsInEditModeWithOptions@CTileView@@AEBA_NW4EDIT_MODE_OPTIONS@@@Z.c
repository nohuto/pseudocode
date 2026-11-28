/*
 * XREFs of ?_IsInEditModeWithOptions@CTileView@@AEBA_NW4EDIT_MODE_OPTIONS@@@Z @ 0x1802D60A0
 * Callers:
 *     ?_EnsureGroup@CTileView@@AEAAJ_KPEAPEAVCGridGroup@@@Z @ 0x1802D44F8 (-_EnsureGroup@CTileView@@AEAAJ_KPEAPEAVCGridGroup@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CTileView::_IsInEditModeWithOptions(__int64 a1)
{
  __int64 result; // rax

  if ( !*(_BYTE *)(a1 + 1362) )
    return 0LL;
  result = 1LL;
  if ( (*(_BYTE *)(a1 + 1380) & 1) == 0 )
    return 0LL;
  return result;
}
