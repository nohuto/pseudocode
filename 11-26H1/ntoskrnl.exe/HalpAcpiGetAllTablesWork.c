/*
 * XREFs of HalpAcpiGetAllTablesWork
 * Callers:
 *     HalpAcpiGetAllTables
 * Callees:
 *     HalpAcpiAllocateMemory
 *     HalpAcpiCacheTable
 *     HalpAcpiCheckAndMapTable
 *     HalpAcpiCopyBiosTable
 *     HalpAcpiGetTableWork
 *     memset_0
 *     MiUnmapContiguousMemory
 */

__int64 __fastcall HalpAcpiGetAllTablesWork(__int64 a1)
{
  char *TableWork; // rax
  char *v2; // r14
  char *v3; // rax
  char *v4; // r15
  __int64 v5; // rdi
  __int64 v6; // rcx
  unsigned __int64 v7; // rdi
  __int64 v8; // rdi
  __int64 v9; // rax
  __int64 i; // rsi
  __int64 v11; // rbx
  unsigned int *v12; // rax
  unsigned __int64 v13; // r12
  char *v14; // rbx
  __int64 v15; // rax
  int v16; // edi
  int v17; // r15d
  int v18; // ecx
  unsigned int v19; // ecx
  _DWORD *Memory; // rax
  _DWORD *v21; // rbx
  __int64 v22; // rdx
  __int64 j; // rcx
  int v24; // eax
  unsigned int v25; // eax
  unsigned int v27; // [rsp+70h] [rbp+8h] BYREF
  int v28; // [rsp+74h] [rbp+Ch]

  v28 = HIDWORD(a1);
  v27 = 0;
  if ( !HalpAcpiTablePointers )
  {
    TableWork = HalpAcpiGetTableWork(0LL, 1413763928, 0LL, 0LL);
    v2 = TableWork;
    if ( TableWork )
    {
      v8 = *((unsigned int *)TableWork + 1);
      v4 = 0LL;
      v9 = 36LL;
      if ( (unsigned int)v8 < 0x24 )
      {
        v9 = (unsigned int)v8;
      }
      v7 = (unsigned __int64)(v8 - v9) >> 3;
    }
    else
    {
      v3 = HalpAcpiGetTableWork(0LL, 1413763922, 0LL, 0LL);
      v4 = v3;
      if ( !v3 )
      {
        return HalpAcpiTablePointers;
      }
      v5 = *((unsigned int *)v3 + 1);
      v6 = 36LL;
      if ( (unsigned int)v5 < 0x24 )
      {
        v6 = (unsigned int)v5;
      }
      v7 = (unsigned __int64)(v5 - v6) >> 2;
    }
    for ( i = 0LL; (unsigned int)i < (unsigned int)v7; i = (unsigned int)(i + 1) )
    {
      if ( v2 )
      {
        v11 = *(_QWORD *)&v2[8 * i + 36];
      }
      else
      {
        v11 = *(unsigned int *)&v4[4 * i + 36];
      }
      v12 = (unsigned int *)HalpAcpiCheckAndMapTable(0LL, v11, 0x24u, 0, 0LL, 0LL, 1, &v27);
      v13 = (unsigned __int64)v12;
      if ( v12 )
      {
        v14 = HalpAcpiCopyBiosTable(0LL, v12, v11);
        MiUnmapContiguousMemory(v13, v27, 1);
        if ( v14 )
        {
          HalpAcpiCacheTable(0LL, (__int64)v14);
        }
      }
    }
    v15 = HalpAcpiTableCacheList;
    v16 = 0;
    v17 = 1064961;
    while ( (__int64 *)v15 != &HalpAcpiTableCacheList )
    {
      v18 = *(_DWORD *)(v15 + 24);
      if ( v18 != 1396916550 )
      {
        v19 = v18 - 1413763908;
        if ( v19 > 0x14 || !_bittest(&v17, v19) )
        {
          ++v16;
        }
      }
      v15 = *(_QWORD *)v15;
    }
    Memory = (_DWORD *)HalpAcpiAllocateMemory(0LL, 8 * v16 + 8);
    v21 = Memory;
    if ( Memory )
    {
      memset_0(Memory, 0, (unsigned int)(8 * v16 + 8));
      *v21 = v16;
      v22 = 0LL;
      for ( j = HalpAcpiTableCacheList; (__int64 *)j != &HalpAcpiTableCacheList; j = *(_QWORD *)j )
      {
        v24 = *(_DWORD *)(j + 24);
        if ( v24 != 1396916550 )
        {
          v25 = v24 - 1413763908;
          if ( v25 > 0x14 || !_bittest(&v17, v25) )
          {
            *(_QWORD *)&v21[2 * v22 + 2] = j + 24;
            v22 = (unsigned int)(v22 + 1);
          }
        }
      }
      HalpAcpiTablePointers = (__int64)v21;
    }
  }
  return HalpAcpiTablePointers;
}
