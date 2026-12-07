/*
 * XREFs of HalpAcpiGetTableWork
 * Callers:
 *     HalAcpiGetTableDispatch
 *     HalMatchAcpiOemId
 *     HalMatchAcpiOemTableId
 *     HalpAcpiGetAllTablesWork
 *     HalpAcpiGetFacsMapping
 *     HalpAcpiGetTable
 *     HalpAcpiGetTableFromBios
 * Callees:
 *     HalpAcpiCacheTable
 *     HalpAcpiCopyBiosTable
 *     HalpAcpiGetCachedTable
 *     HalpAcpiGetTableFromBios
 *     HalpAcpiIsCachedTableCompromised
 *     HalpUnmapVirtualAddress
 *     MiUnmapContiguousMemory
 */

char *__fastcall HalpAcpiGetTableWork(__int64 a1, int a2, const char *a3, const char *a4)
{
  int v4; // ebp
  int v7; // edi
  void *Buf2; // rax
  unsigned __int64 v9; // rbx
  unsigned int *TableFromBios; // rax
  char *v12; // rdi
  unsigned int v13; // [rsp+30h] [rbp-38h] BYREF
  __int64 v14[6]; // [rsp+38h] [rbp-30h] BYREF

  v4 = (int)a3;
  v14[0] = 0LL;
  v13 = 0;
  v7 = (int)a4;
  Buf2 = (void *)HalpAcpiGetCachedTable(a2, a3, a4);
  v9 = (unsigned __int64)Buf2;
  if ( !Buf2 || HalpAcpiIsCachedTableCompromised(a1, a2, v4, v7, Buf2) )
  {
    TableFromBios = (unsigned int *)HalpAcpiGetTableFromBios(a1, a2, v4, v7, (__int64)&v13, (__int64)v14);
    v9 = (unsigned __int64)TableFromBios;
    if ( TableFromBios )
    {
      v12 = HalpAcpiCopyBiosTable(a1, TableFromBios, v14[0]);
      if ( a1 )
      {
        HalpUnmapVirtualAddress(v9, ((v9 & 0xFFF) + v13 + 4095LL) >> 12, 0);
      }
      else
      {
        MiUnmapContiguousMemory(v9, v13, 1);
      }
      if ( v12 )
      {
        HalpAcpiCacheTable(a1, (__int64)v12);
        return v12;
      }
      else
      {
        return 0LL;
      }
    }
  }
  return (char *)v9;
}
