/*
 * XREFs of HalpPowerInitFwPerformanceTableMappings
 * Callers:
 *     HalpPowerInitSystem
 * Callees:
 *     HalGetMemoryCachingRequirements
 *     HalpAcpiGetTable
 *     MiUnmapContiguousMemory
 *     MmMapIoSpaceEx
 */

__int64 HalpPowerInitFwPerformanceTableMappings()
{
  char *Table; // rax
  char *v1; // rbp
  unsigned int v2; // esi
  char *i; // r14
  unsigned __int64 v4; // rbx
  ULONG v5; // r15d
  _DWORD *v6; // rax
  unsigned int v7; // edi
  PVOID v8; // rax
  unsigned __int64 v9; // rbx
  ULONG v10; // r15d
  _DWORD *v11; // rax
  unsigned int v12; // edi
  __int64 v13; // rax
  int v15; // [rsp+70h] [rbp+8h] BYREF

  v15 = 0;
  Table = HalpAcpiGetTable(0LL, 1413763142, 0LL, 0LL);
  v1 = Table;
  if ( Table && *(_DWORD *)Table == 1413763142 )
  {
    v2 = 0;
    for ( i = Table + 36; i < &v1[*((unsigned int *)v1 + 1)]; i += (unsigned __int8)i[2] )
    {
      if ( *(_WORD *)i )
      {
        if ( *(_WORD *)i != 1 )
        {
          return (unsigned int)-1073741822;
        }
        v9 = *((_QWORD *)i + 1);
        HalGetMemoryCachingRequirements(v9, 8LL, &v15);
        v10 = 4;
        if ( v15 != 1 )
        {
          v10 = 516;
        }
        v11 = MmMapIoSpaceEx((PHYSICAL_ADDRESS)v9, 8uLL, v10);
        if ( !v11 )
        {
          return (unsigned int)-1073741670;
        }
        v12 = v11[1];
        MiUnmapContiguousMemory((unsigned __int64)v11, 8uLL, 1);
        v13 = (__int64)MmMapIoSpaceEx((PHYSICAL_ADDRESS)v9, v12, v10);
        if ( !v13 )
        {
          return (unsigned int)-1073741670;
        }
        HalpFwS3PerformanceTable = v13;
        HalpFwS3PerformanceTableMaximumLength = ((v12 + (v13 & 0xFFF) + 4095) & 0xFFFFF000) - (v13 & 0xFFF);
      }
      else
      {
        v4 = *((_QWORD *)i + 1);
        HalGetMemoryCachingRequirements(v4, 8LL, &v15);
        v5 = 4;
        if ( v15 != 1 )
        {
          v5 = 516;
        }
        v6 = MmMapIoSpaceEx((PHYSICAL_ADDRESS)v4, 8uLL, v5);
        if ( !v6 )
        {
          return (unsigned int)-1073741670;
        }
        v7 = v6[1];
        MiUnmapContiguousMemory((unsigned __int64)v6, 8uLL, 1);
        v8 = MmMapIoSpaceEx((PHYSICAL_ADDRESS)v4, v7, v5);
        if ( !v8 )
        {
          return (unsigned int)-1073741670;
        }
        HalpFwBootPerformanceTable = (__int64)v8;
        HalpFwBootPerformanceTableMaximumLength = v7;
      }
    }
  }
  else
  {
    return (unsigned int)-1073741275;
  }
  return v2;
}
