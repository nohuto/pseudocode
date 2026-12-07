/*
 * XREFs of HalpAcpiCheckAndMapTable
 * Callers:
 *     HalpAcpiGetAllTablesWork
 *     HalpAcpiGetFacsMapping
 *     HalpAcpiGetRsdt
 *     HalpAcpiGetTableFromBios
 * Callees:
 *     HalpMap
 *     HalpUnmapVirtualAddress
 *     MiUnmapContiguousMemory
 *     MmMapIoSpaceEx
 *     strncmp
 */

unsigned __int64 __fastcall HalpAcpiCheckAndMapTable(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        int a4,
        char *Str1,
        char *a6,
        char a7,
        _DWORD *a8)
{
  unsigned __int64 v8; // r12
  unsigned int v13; // esi
  const char *v14; // rax
  unsigned __int64 v15; // rdi
  SIZE_T v16; // rbp
  unsigned __int64 v17; // rax
  int v18; // ecx
  char v19; // dl
  char *v20; // r8
  char v21; // al
  char v22; // al

  v8 = 0LL;
  if ( a2 )
  {
    v13 = 36;
    v14 = a1
        ? (const char *)HalpMap(a2, ((unsigned __int64)(a2 & 0xFFF) + 4131) >> 12, 1u, 0, 4u, 0LL)
        : (const char *)MmMapIoSpaceEx((PHYSICAL_ADDRESS)a2, 0x24uLL, 0x204u);
    v15 = (unsigned __int64)v14;
    if ( v14 )
    {
      v16 = *((unsigned int *)v14 + 1);
      if ( (unsigned int)v16 < a3
        || a4 && *(_DWORD *)v14 != a4
        || Str1 && strncmp(Str1, v14 + 10, 6uLL)
        || a6 && strncmp(a6, (const char *)(v15 + 16), 8uLL) )
      {
LABEL_22:
        if ( a1 )
        {
          HalpUnmapVirtualAddress(v15, ((v15 & 0xFFF) + 4095 + v13) >> 12, 0);
        }
        else
        {
          MiUnmapContiguousMemory(v15, v13, 1);
        }
        return v8;
      }
      if ( a1 )
      {
        HalpUnmapVirtualAddress(v15, ((v15 & 0xFFF) + 4131) >> 12, 0);
        v17 = HalpMap(a2, (v16 + (a2 & 0xFFF) + 4095) >> 12, 1u, 0, 4u, 0LL);
      }
      else
      {
        MiUnmapContiguousMemory(v15, 0x24uLL, 1);
        v17 = (unsigned __int64)MmMapIoSpaceEx((PHYSICAL_ADDRESS)a2, v16, 0x204u);
      }
      v15 = v17;
      if ( v17 )
      {
        v13 = v16;
        if ( !a7 )
        {
          goto LABEL_21;
        }
        v18 = *(_DWORD *)(v17 + 4);
        v19 = 0;
        v20 = (char *)v17;
        if ( !v18 )
        {
          goto LABEL_21;
        }
        do
        {
          v21 = *v20++;
          v22 = v19 + v21;
          v19 = v22;
          --v18;
        }
        while ( v18 );
        if ( !v22 )
        {
LABEL_21:
          v8 = v15;
          *a8 = v16;
          return v8;
        }
        goto LABEL_22;
      }
    }
  }
  return v8;
}
