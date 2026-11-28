/*
 * XREFs of sub_180177399 @ 0x180177399
 * Callers:
 *     <none>
 * Callees:
 *     ?ResultFromCaughtException@wil@@YAJXZ @ 0x180575BB0 (-ResultFromCaughtException@wil@@YAJXZ.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall sub_180177399(wil *a1, __int64 a2)
{
  *(_DWORD *)(a2 + 56) = wil::ResultFromCaughtException(a1);
  return &loc_1801B894A;
}
