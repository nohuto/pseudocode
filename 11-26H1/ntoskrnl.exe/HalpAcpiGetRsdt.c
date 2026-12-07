/*
 * XREFs of HalpAcpiGetRsdt
 * Callers:
 *     HalpAcpiGetTableFromBios
 * Callees:
 *     HalpAcpiCheckAndMapTable
 *     HalpAcpiCopyBiosTable
 *     HalpAcpiGetCachedTable
 *     HalpFlushTLB
 *     HalpMap
 *     memcmp
 *     memset_0
 *     MiUnmapContiguousMemory
 *     MmMapIoSpaceEx
 */

_QWORD *__fastcall HalpAcpiGetRsdt(__int64 a1)
{
  _QWORD *CachedTable; // rdi
  PHYSICAL_ADDRESS v4; // rcx
  int *v5; // rax
  unsigned __int64 v6; // rbx
  int v7; // eax
  bool v8; // si
  unsigned int *v9; // rax
  unsigned __int64 v10; // rbx
  char *v11; // rsi
  __int64 v12; // rcx
  unsigned __int64 v13; // r8
  unsigned __int64 v14; // rcx
  unsigned __int64 v15; // rbx
  unsigned __int64 v16; // r8
  unsigned __int64 v17; // rcx
  unsigned __int64 v18; // rbx
  unsigned __int64 v19; // rdx
  unsigned __int64 v20; // rax
  unsigned __int64 v21; // rbx
  unsigned int v22; // [rsp+88h] [rbp+10h] BYREF

  v22 = 0;
  CachedTable = (_QWORD *)HalpAcpiGetCachedTable(1413763922, 0LL, 0LL);
  if ( CachedTable || (CachedTable = (_QWORD *)HalpAcpiGetCachedTable(1413763928, 0LL, 0LL)) != 0LL )
  {
    v4 = (PHYSICAL_ADDRESS)*(CachedTable - 1);
    if ( v4.QuadPart )
    {
      v5 = a1
         ? (int *)HalpMap(*(CachedTable - 1), ((*(CachedTable - 1) & 0xFFFuLL) + 4131) >> 12, 1u, 0, 4u, 0LL)
         : (int *)MmMapIoSpaceEx(v4, 0x24uLL, 0x204u);
      v6 = (unsigned __int64)v5;
      if ( v5 )
      {
        v7 = *v5;
        if ( v7 == 1413763922 || v7 == 1413763928 )
        {
          v8 = memcmp(CachedTable, (const void *)v6, 0x24uLL) == 0;
          if ( a1 )
          {
            if ( v6 >= HalpOriginalHeapStart )
            {
              v16 = ((v6 & 0xFFF) + 4131) >> 12;
              v17 = v6 + (v16 << 12) - 1;
              if ( v17 >= v6 && v17 <= HalpOriginalHeapEnd )
              {
                v18 = v6 & 0xFFFFFFFFFFFFF000uLL;
                if ( (_DWORD)v16 )
                {
                  memset_0((void *)(8 * ((v18 >> 12) & 0xFFFFFFFFFLL) - 0x98000000000LL), 0, 8 * v16);
                }
                HalpFlushTLB();
                if ( HalpHeapStart > v18 )
                {
                  HalpHeapStart = v18;
                }
              }
            }
          }
          else
          {
            MiUnmapContiguousMemory(v6, 0x24uLL, 1);
          }
          if ( !v8 )
          {
            v9 = (unsigned int *)HalpAcpiCheckAndMapTable(a1, *(CachedTable - 1), 0x24u, 0, 0LL, 0LL, 1, &v22);
            v10 = (unsigned __int64)v9;
            if ( v9 )
            {
              v11 = HalpAcpiCopyBiosTable(a1, v9, *(CachedTable - 1));
              if ( a1 )
              {
                if ( v10 >= HalpOriginalHeapStart )
                {
                  v19 = ((v10 & 0xFFF) + v22 + 4095LL) >> 12;
                  v20 = v10 + ((unsigned __int64)(unsigned int)v19 << 12) - 1;
                  if ( v20 >= v10 && v20 <= HalpOriginalHeapEnd )
                  {
                    v21 = v10 & 0xFFFFFFFFFFFFF000uLL;
                    if ( (_DWORD)v19 )
                    {
                      memset_0(
                        (void *)(8 * ((v21 >> 12) & 0xFFFFFFFFFLL) - 0x98000000000LL),
                        0,
                        8LL * (unsigned int)v19);
                    }
                    HalpFlushTLB();
                    if ( HalpHeapStart > v21 )
                    {
                      HalpHeapStart = v21;
                    }
                  }
                }
              }
              else
              {
                MiUnmapContiguousMemory(v10, v22, 1);
              }
              if ( v11 )
              {
                v12 = HalpAcpiTableCacheList;
                if ( *(__int64 **)(HalpAcpiTableCacheList + 8) != &HalpAcpiTableCacheList )
                {
                  __fastfail(3u);
                }
                *((_QWORD *)v11 - 2) = &HalpAcpiTableCacheList;
                *((_QWORD *)v11 - 3) = v12;
                CachedTable = v11;
                *(_QWORD *)(v12 + 8) = v11 - 24;
                HalpAcpiTableCacheList = (__int64)(v11 - 24);
              }
            }
          }
        }
        else if ( a1 )
        {
          if ( v6 >= HalpOriginalHeapStart )
          {
            v13 = ((v6 & 0xFFF) + 4131) >> 12;
            v14 = v6 + (v13 << 12) - 1;
            if ( v14 >= v6 && v14 <= HalpOriginalHeapEnd )
            {
              v15 = v6 & 0xFFFFFFFFFFFFF000uLL;
              if ( (_DWORD)v13 )
              {
                memset_0((void *)(8 * ((v15 >> 12) & 0xFFFFFFFFFLL) - 0x98000000000LL), 0, 8 * v13);
              }
              HalpFlushTLB();
              if ( HalpHeapStart > v15 )
              {
                HalpHeapStart = v15;
              }
            }
          }
        }
        else
        {
          MiUnmapContiguousMemory(v6, 0x24uLL, 1);
        }
      }
    }
  }
  return CachedTable;
}
