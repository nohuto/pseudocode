/*
 * XREFs of PopHiberWriteBootFreePageMap
 * Callers:
 *     PopSaveHiberContext
 * Callees:
 *     memmove
 *     PopWriteHiberPages
 *     RtlIntersectBitMaps
 *     tcpxsum
 */

__int64 __fastcall PopHiberWriteBootFreePageMap(__int64 a1, __int64 a2)
{
  _DWORD *v3; // rdi
  void *v5; // rsi

  *(_DWORD *)(a1 + 200) = 0;
  v3 = (_DWORD *)(a1 + 32);
  RtlIntersectBitMaps(a1 + 32, (unsigned int *)(a1 + 64));
  v5 = *(void **)(a1 + 160);
  memmove(v5, *(const void **)(a1 + 40), (unsigned __int64)(unsigned int)*v3 >> 3);
  *(_DWORD *)(a2 + 72) = *v3;
  *(_DWORD *)(a2 + 76) = tcpxsum(0, (const char *)v5, *v3 >> 3);
  return PopWriteHiberPages(
           a1,
           (__int64)v5,
           (unsigned __int64)(unsigned int)((*v3 >> 3) + 4095) >> 12,
           (unsigned int)(*(_DWORD *)(a1 + 280) + 2));
}
