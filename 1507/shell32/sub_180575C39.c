/*
 * XREFs of sub_180575C39 @ 0x180575C39
 * Callers:
 *     <none>
 * Callees:
 *     ?ResultFromUnknownCaughtException@details@wil@@YAJXZ @ 0x180575C64 (-ResultFromUnknownCaughtException@details@wil@@YAJXZ.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall sub_180575C39(wil::details *a1, __int64 a2)
{
  *(_DWORD *)(a2 + 64) = wil::details::ResultFromUnknownCaughtException(a1);
  return &loc_180575BEF;
}
