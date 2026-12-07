/*
 * XREFs of MiFreePhysicalRange
 * Callers:
 *     MiFreeAwePagesFromMdl
 *     MiFreeContiguousLargePageRun
 *     MiFreePhysicalPageChain
 * Callees:
 *     MmFreeMemoryRanges
 */

__int64 __fastcall MiFreePhysicalRange(__int64 a1, __int64 a2)
{
  _DWORD v3[2]; // [rsp+20h] [rbp-48h] BYREF
  __int128 v4; // [rsp+28h] [rbp-40h]
  __int64 v5; // [rsp+38h] [rbp-30h]
  __int64 v6; // [rsp+40h] [rbp-28h]
  __int64 v7; // [rsp+48h] [rbp-20h]
  __int64 *v8; // [rsp+50h] [rbp-18h]
  __int64 v9; // [rsp+70h] [rbp+8h] BYREF

  v9 = a2 << 12;
  v4 = 0LL;
  v6 = 0LL;
  v3[0] = 1;
  v3[1] = 1;
  v7 = 1LL;
  v8 = &v9;
  v5 = 0x40000000LL;
  return MmFreeMemoryRanges((__int64)v3);
}
