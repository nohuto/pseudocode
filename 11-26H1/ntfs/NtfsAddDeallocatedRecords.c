/*
 * XREFs of NtfsAddDeallocatedRecords @ 0x140223730
 * Callers:
 *     NtfsReserveMftRecord @ 0x1401587D8 (NtfsReserveMftRecord.c)
 *     NtfsVerifyAndFixMftBitmap @ 0x140223388 (NtfsVerifyAndFixMftBitmap.c)
 *     NtfsBlockMftRecordAllocation @ 0x1402907B8 (NtfsBlockMftRecordAllocation.c)
 * Callees:
 *     memmove @ 0x14005A340 (memmove.c)
 */

__int64 __fastcall NtfsAddDeallocatedRecords(__int64 a1, __int64 a2, unsigned int a3, char a4, __int64 a5)
{
  unsigned __int8 v6; // r10
  unsigned int v10; // r13d
  unsigned int v11; // r15d
  unsigned int v12; // eax
  __int64 *v13; // rdi
  __int64 *v14; // r14
  unsigned int v16; // edi
  __int64 v17; // rcx
  __int64 v18; // r9
  unsigned int v19; // eax
  unsigned int v20; // eax
  PVOID PoolWithTag; // rax
  PVOID v22; // [rsp+60h] [rbp+8h]
  int v23; // [rsp+70h] [rbp+18h]
  unsigned int v24; // [rsp+80h] [rbp+28h]

  v6 = 0;
  v10 = *(_DWORD *)a5 + a3 - 1;
  v11 = (unsigned int)(*(_DWORD *)a5 + 7) >> 3;
  if ( a2 == *(_QWORD *)(a1 + 48) && !a4 && (*(_DWORD *)(a1 + 1396) & 1) != 0 )
  {
    v12 = *(_DWORD *)(a2 + 704);
    if ( a3 <= v12 && v12 <= v10 )
    {
      v16 = v12 - a3;
      memmove(*(void **)(a1 + 5664), *(const void **)(a5 + 8), v11);
      v17 = *(_QWORD *)(a1 + 5664);
      v6 = 1;
      *(_QWORD *)(a5 + 8) = v17;
      *(_BYTE *)(((unsigned __int64)v16 >> 3) + v17) = -1;
      if ( *(_DWORD *)(a2 + 704) + 1 <= v10 )
        *(_BYTE *)(((unsigned __int64)(v16 + 1) >> 3) + *(_QWORD *)(a5 + 8)) = -1;
    }
  }
  v13 = (__int64 *)(a2 + 576);
  v14 = *(__int64 **)(a2 + 576);
  if ( v14 != (__int64 *)(a2 + 576) )
  {
    do
    {
      v18 = 0LL;
      v23 = 0;
      if ( *((_DWORD *)v14 + 11) )
      {
        do
        {
          v19 = *((_DWORD *)v14 + v18 + 12);
          if ( a3 <= v19 && v19 <= v10 )
          {
            v20 = v19 - a3;
            v24 = v20;
            if ( !v6 )
            {
              if ( a2 == *(_QWORD *)(a1 + 48) )
                PoolWithTag = *(PVOID *)(a1 + 5664);
              else
                PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v11, 0x4D42744Eu);
              v22 = PoolWithTag;
              memmove(PoolWithTag, *(const void **)(a5 + 8), v11);
              v6 = 1;
              LODWORD(v18) = v23;
              *(_QWORD *)(a5 + 8) = v22;
              v20 = v24;
            }
            *(_BYTE *)(((unsigned __int64)v20 >> 3) + *(_QWORD *)(a5 + 8)) |= BitMask[v20 & 7];
          }
          v18 = (unsigned int)(v18 + 1);
          v23 = v18;
        }
        while ( (unsigned int)v18 < *((_DWORD *)v14 + 11) );
        v13 = (__int64 *)(a2 + 576);
      }
      v14 = (__int64 *)*v14;
    }
    while ( v14 != v13 );
  }
  return v6;
}
