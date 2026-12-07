/*
 * XREFs of HalpAcpiIsCachedTableCompromised
 * Callers:
 *     HalpAcpiGetTableWork
 * Callees:
 *     HalpAcpiGetTableFromBios
 *     HalpFlushTLB
 *     memcmp
 *     memset_0
 *     MiUnmapContiguousMemory
 */

char __fastcall HalpAcpiIsCachedTableCompromised(__int64 a1, int a2, int a3, int a4, void *Buf2)
{
  bool v6; // di
  unsigned int *TableFromBios; // rax
  unsigned __int64 v9; // rbx
  __int64 v10; // r8
  unsigned __int64 v11; // rcx
  unsigned __int64 v12; // rbx
  unsigned int v13; // [rsp+30h] [rbp-18h] BYREF
  __int64 v14; // [rsp+38h] [rbp-10h] BYREF

  v14 = 0LL;
  v13 = 0;
  if ( a2 != 1128877139 )
  {
    return 0;
  }
  TableFromBios = (unsigned int *)HalpAcpiGetTableFromBios(a1, 1128877139, a3, a4, (__int64)&v13, (__int64)&v14);
  v9 = (unsigned __int64)TableFromBios;
  if ( !TableFromBios )
  {
    return 1;
  }
  v6 = memcmp(TableFromBios, Buf2, TableFromBios[1]) != 0;
  if ( a1 )
  {
    if ( v9 >= HalpOriginalHeapStart )
    {
      v10 = (unsigned int)((v13 + (v9 & 0xFFF) + 4095) >> 12);
      v11 = v9 + ((unsigned __int64)(unsigned int)v10 << 12) - 1;
      if ( v11 >= v9 && v11 <= HalpOriginalHeapEnd )
      {
        v12 = v9 & 0xFFFFFFFFFFFFF000uLL;
        if ( (_DWORD)v10 )
        {
          memset_0((void *)(8 * ((v12 >> 12) & 0xFFFFFFFFFLL) - 0x98000000000LL), 0, 8 * v10);
        }
        HalpFlushTLB();
        if ( HalpHeapStart > v12 )
        {
          HalpHeapStart = v12;
        }
      }
    }
  }
  else
  {
    MiUnmapContiguousMemory(v9, v13, 1);
  }
  return v6;
}
