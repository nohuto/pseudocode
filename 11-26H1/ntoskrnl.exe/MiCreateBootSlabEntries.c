/*
 * XREFs of MiCreateBootSlabEntries
 * Callers:
 *     MiCreateKernelHalSlabRange
 *     MiCreateSlabAllocationsFromLoaderBlock
 * Callees:
 *     MiAllocateSlabEntry
 *     MiInsertSlabEntry
 *     MiIsPfnRangeFromSlabAllocation
 *     MiReleaseNonPagedResources
 *     MiSetSlabTypeIdentifiers
 *     MiUpdateLargePageBitMap
 *     MiUpdatePageFileHighInPte
 *     RtlSetAllBits
 */

__int64 __fastcall MiCreateBootSlabEntries(__int64 a1, unsigned __int64 a2, __int64 a3, int a4)
{
  int v4; // r13d
  __int64 v5; // rdi
  unsigned __int64 v6; // r15
  unsigned __int64 v8; // r12
  __int64 v9; // rbp
  RTL_BITMAP *SlabEntry; // rax
  __int64 v11; // rbx
  int v12; // edx
  int v13; // eax
  __int64 v14; // r13
  int i; // r9d
  __int64 v16; // rax
  __int64 v17; // rdx
  __int64 v19; // [rsp+80h] [rbp+18h]

  v19 = a3;
  v4 = a4;
  v5 = a3;
  v6 = a2;
  v8 = LODWORD(MiPageSizes[((unsigned __int64)*(unsigned __int16 *)(a1 + 136) >> 3) & 3]);
  v9 = 48 * a2 - 0x220000000000LL;
  while ( v5 )
  {
    SlabEntry = (RTL_BITMAP *)MiAllocateSlabEntry(a1);
    v11 = (__int64)SlabEntry;
    if ( !SlabEntry )
    {
      return 3221225626LL;
    }
    SlabEntry[2].Buffer = (unsigned int *)v6;
    *(_QWORD *)&SlabEntry[3].SizeOfBitMap = v6 + v8 - 1;
    RtlSetAllBits(SlabEntry + 4);
    v12 = *(_DWORD *)(v11 + 92);
    if ( v4 )
    {
      v12 |= 3u;
      *(_DWORD *)(v11 + 92) = v12;
    }
    v13 = dword_140E3D494;
    if ( _bittest(&v13, *(_DWORD *)(a1 + 128)) )
    {
      *(_DWORD *)(v11 + 92) = v12 | 2;
    }
    v14 = 0LL;
    if ( *(_DWORD *)(a1 + 128) <= 4u )
    {
      for ( i = v8; i; --i )
      {
        if ( !*(_QWORD *)(v9 + 8) )
        {
          v16 = v14 + 1;
          if ( (*(_DWORD *)(v11 + 92) & 2) != 0 )
          {
            v16 = v14;
          }
          v14 = v16;
          *(_QWORD *)(v9 + 16) = MiUpdatePageFileHighInPte(
                                   *(_QWORD *)(v9 + 16),
                                   (*(_DWORD *)(v11 + 92) & 2) != 0 ? 7 : 3);
          _InterlockedDecrement64(&qword_140E3DC40);
        }
        v9 += 48LL;
      }
    }
    if ( (*(_DWORD *)(v11 + 92) & 1) != 0 )
    {
      qword_140E3DC60 += v8;
    }
    if ( (*(_DWORD *)(v11 + 92) & 2) == 0 )
    {
      if ( v8 != v14 )
      {
        MiReleaseNonPagedResources((__int64)&MiSystemPartition, v8 - v14);
        _InterlockedAdd64(&qword_140E36A58, v14 - v8);
      }
      qword_140E3DC68 += v14;
      v5 = v19;
    }
    if ( (unsigned int)MiIsPfnRangeFromSlabAllocation(v6, v8) )
    {
      KeBugCheckEx(0x1Au, 0x3030312uLL, *(_QWORD *)(v11 + 40), *(int *)(a1 + 128), 0LL);
    }
    MiSetSlabTypeIdentifiers(*(_QWORD *)(v11 + 40), v17, *(_DWORD *)(a1 + 128), 0, (*(_DWORD *)(v11 + 92) >> 1) & 1);
    MiUpdateLargePageBitMap((__int64)&MiSystemPartition, v6, v8, 1);
    MiInsertSlabEntry((__int64)&MiSystemPartition, a1, v11, 0);
    v4 = a4;
    v5 -= v8;
    v19 = v5;
    v6 += v8;
  }
  return 0LL;
}
