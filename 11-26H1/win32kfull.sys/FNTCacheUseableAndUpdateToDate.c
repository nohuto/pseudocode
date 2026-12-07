/*
 * XREFs of FNTCacheUseableAndUpdateToDate
 * Callers:
 *     ?FNTCachepInit@@YAXPEBG@Z
 * Callees:
 *     FNTCacheUseable
 */

bool __fastcall FNTCacheUseableAndUpdateToDate(__int64 a1, _QWORD *a2, unsigned __int16 a3)
{
  __int64 v5; // r8
  bool result; // al

  result = FNTCacheUseable(a1, a2, a3)
        && (v5 = *(_QWORD *)(a1 + 8), *(_QWORD *)(v5 + 56) == a2[2])
        && *(_QWORD *)(v5 + 64) == a2[3]
        && (*(_DWORD *)(a1 + 20) & 2) == 0;
  return result;
}
