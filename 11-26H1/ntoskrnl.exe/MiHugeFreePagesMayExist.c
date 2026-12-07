/*
 * XREFs of MiHugeFreePagesMayExist
 * Callers:
 *     MiGetBackgroundHugePageToZero
 * Callees:
 *     MiGetHugeFreePageCount
 */

_BOOL8 __fastcall MiHugeFreePagesMayExist(__int64 a1, __int64 a2)
{
  __int64 v2; // r8
  __int64 v3; // rdx

  v2 = *(_QWORD *)(a2 + 80);
  if ( *(_QWORD *)(*(_QWORD *)(v2 + 136) + 32LL) == *(_QWORD *)(v2 + 136) + 32LL
    && (v3 = *(_QWORD *)(v2 + 184), !*(_QWORD *)(v3 + 16)) )
  {
    return MiGetHugeFreePageCount(a1, v3, 1) != 0;
  }
  else
  {
    return 1LL;
  }
}
