/*
 * XREFs of NtfsAddDeallocatedRecords @ 0x1C00AF43C
 * Callers:
 *     NtfsAllocateRecord @ 0x1C00AE854 (NtfsAllocateRecord.c)
 *     NtfsReserveMftRecord @ 0x1C012CE8C (NtfsReserveMftRecord.c)
 *     NtfsBlockMftRecordAllocation @ 0x1C0163C5C (NtfsBlockMftRecordAllocation.c)
 *     NtfsVerifyAndFixMftBitmap @ 0x1C01A6440 (NtfsVerifyAndFixMftBitmap.c)
 * Callees:
 *     memmove @ 0x1C0025F40 (memmove.c)
 */

char __fastcall NtfsAddDeallocatedRecords(__int64 a1, __int64 a2, unsigned int a3, char a4, __int64 a5)
{
  char v7; // r10
  __int64 v8; // r9
  unsigned int v11; // r12d
  unsigned int v12; // ebx
  __int64 *v13; // r15
  __int64 *i; // rbx
  unsigned int v16; // ebx
  __int64 v17; // rcx
  __int64 v18; // rsi
  unsigned int v19; // edi
  unsigned int v20; // edi
  PVOID PoolWithTag; // r12
  unsigned int v22; // [rsp+60h] [rbp+8h]
  unsigned int NumberOfBytes; // [rsp+70h] [rbp+18h]

  v7 = 0;
  v8 = a5;
  v11 = *(_DWORD *)a5 + a3 - 1;
  v22 = v11;
  NumberOfBytes = (unsigned int)(*(_DWORD *)a5 + 7) >> 3;
  if ( a2 == *(_QWORD *)(a1 + 48) && !a4 && (*(_DWORD *)(a1 + 5256) & 1) != 0 )
  {
    v12 = *(_DWORD *)(a2 + 664);
    if ( a3 <= v12 && v12 <= v11 )
    {
      v16 = v12 - a3;
      memmove(*(void **)(a1 + 5720), *(const void **)(a5 + 8), (unsigned int)(*(_DWORD *)a5 + 7) >> 3);
      v17 = *(_QWORD *)(a1 + 5720);
      v7 = 1;
      v8 = a5;
      *(_QWORD *)(a5 + 8) = v17;
      *(_BYTE *)(((unsigned __int64)v16 >> 3) + v17) = -1;
      if ( *(_DWORD *)(a2 + 664) + 1 <= v11 )
        *(_BYTE *)(((unsigned __int64)(v16 + 1) >> 3) + *(_QWORD *)(a5 + 8)) = -1;
    }
  }
  v13 = (__int64 *)(a2 + 536);
  for ( i = *(__int64 **)(a2 + 536); i != v13; i = (__int64 *)*i )
  {
    v18 = 0LL;
    if ( *((_DWORD *)i + 11) )
    {
      do
      {
        v19 = *((_DWORD *)i + v18 + 12);
        if ( a3 <= v19 && v19 <= v11 )
        {
          v20 = v19 - a3;
          if ( !v7 )
          {
            if ( a2 == *(_QWORD *)(a1 + 48) )
              PoolWithTag = *(PVOID *)(a1 + 5720);
            else
              PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)17, NumberOfBytes, 0x4246744Eu);
            memmove(PoolWithTag, *(const void **)(a5 + 8), NumberOfBytes);
            v8 = a5;
            v7 = 1;
            *(_QWORD *)(a5 + 8) = PoolWithTag;
            v11 = v22;
          }
          *(_BYTE *)(((unsigned __int64)v20 >> 3) + *(_QWORD *)(v8 + 8)) |= BitMask[v20 & 7];
        }
        v18 = (unsigned int)(v18 + 1);
      }
      while ( (unsigned int)v18 < *((_DWORD *)i + 11) );
      v13 = (__int64 *)(a2 + 536);
    }
  }
  return v7;
}
