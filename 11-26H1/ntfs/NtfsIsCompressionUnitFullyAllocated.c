/*
 * XREFs of NtfsIsCompressionUnitFullyAllocated @ 0x1400253C0
 * Callers:
 *     NtfsAllocateClustersPriv @ 0x140143940 (NtfsAllocateClustersPriv.c)
 *     NtfsAddAllocation @ 0x1401476F0 (NtfsAddAllocation.c)
 *     NtfsGetNextHoleToFill @ 0x14014A250 (NtfsGetNextHoleToFill.c)
 *     NtfsFreeReservedClusters @ 0x1401D1B60 (NtfsFreeReservedClusters.c)
 *     NtfsReserveClusters @ 0x1401D22A0 (NtfsReserveClusters.c)
 * Callees:
 *     NtfsLookupAllocation @ 0x14014BEF0 (NtfsLookupAllocation.c)
 */

__int64 __fastcall NtfsIsCompressionUnitFullyAllocated(
        __int64 a1,
        __int64 a2,
        unsigned __int64 a3,
        char a4,
        signed __int64 *a5)
{
  int v7; // ebx
  unsigned int v8; // esi
  signed __int64 v9; // r14
  signed __int64 v10; // r12
  unsigned __int64 v11; // r15
  unsigned __int8 v12; // dl
  signed __int64 v13; // rax
  bool v14; // cc
  signed __int64 v16; // [rsp+40h] [rbp-58h] BYREF
  __int64 v17; // [rsp+48h] [rbp-50h] BYREF
  signed __int64 i; // [rsp+50h] [rbp-48h]

  v7 = 0;
  v17 = 0LL;
  v16 = 0LL;
  v8 = 0;
  v9 = 0LL;
  v10 = (unsigned __int64)(unsigned int)(*(_DWORD *)(a2 + 452) + *(_DWORD *)(*(_QWORD *)(a2 + 192) + 480LL)) >> *(_DWORD *)(*(_QWORD *)(a2 + 192) + 488LL);
  v11 = -(int)v10 & a3;
  if ( a4 )
  {
    v7 = 0x40000;
    v8 = *(_DWORD *)(a1 + 16) & 0x40000;
    *(_QWORD *)(a1 + 16) |= 0x40000uLL;
  }
  v12 = NtfsLookupAllocation(a1, a2, v11, &v17, &v16);
  if ( v12 )
  {
    v13 = v16;
    v9 = v16;
    for ( i = v16; ; i = v9 )
    {
      v14 = v9 <= v10;
      if ( v9 >= v10 )
        break;
      v11 += v13;
      v12 = NtfsLookupAllocation(a1, a2, v11, &v17, &v16);
      if ( !v12 )
      {
        v14 = v9 <= v10;
        break;
      }
      v13 = v16;
      v9 += v16;
    }
    if ( !v14 )
      v9 = v10;
    i = v9;
  }
  if ( a4 )
    *(_QWORD *)(a1 + 16) = v8 | *(_QWORD *)(a1 + 16) & (unsigned int)~v7;
  if ( a5 )
    *a5 = v9;
  return v12;
}
