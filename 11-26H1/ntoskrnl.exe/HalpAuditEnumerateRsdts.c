/*
 * XREFs of HalpAuditEnumerateRsdts
 * Callers:
 *     HalpAuditAcpiTables
 * Callees:
 *     ExFreePoolWithTag
 *     HalpAuditAllocateRsdtArrayTable
 *     HalpAuditEnumerateRsdtsInRange
 *     MiUnmapContiguousMemory
 *     MmMapIoSpaceEx
 */

__int64 __fastcall HalpAuditEnumerateRsdts(__int64 a1, PVOID *a2)
{
  int RsdtArrayTable; // ebx
  unsigned int *v4; // rax
  PHYSICAL_ADDRESS v5; // rbx
  int v6; // edi
  unsigned int v7; // esi
  PVOID P; // [rsp+50h] [rbp+8h] BYREF

  P = 0LL;
  RsdtArrayTable = HalpAuditAllocateRsdtArrayTable((int **)&P);
  if ( RsdtArrayTable < 0 )
  {
    goto LABEL_11;
  }
  v4 = (unsigned int *)MmMapIoSpaceEx((PHYSICAL_ADDRESS)1856LL, 8uLL, 4u);
  if ( v4 )
  {
    if ( *v4 || v4[1] )
    {
      v7 = v4[1];
      v5.QuadPart = *v4;
      v6 = 0;
    }
    else
    {
      v5.QuadPart = 0LL;
      v6 = -1073741823;
      v7 = 0;
    }
    MiUnmapContiguousMemory((unsigned __int64)v4, 8uLL, 1);
    if ( v6 >= 0 )
    {
      RsdtArrayTable = HalpAuditEnumerateRsdtsInRange(v5, v7, 1, (int **)&P);
      if ( RsdtArrayTable < 0 )
      {
        goto LABEL_11;
      }
    }
  }
  RsdtArrayTable = HalpAuditEnumerateRsdtsInRange((PHYSICAL_ADDRESS)917504LL, 0x20000u, 0, (int **)&P);
  if ( RsdtArrayTable < 0 )
  {
LABEL_11:
    if ( P )
    {
      ExFreePoolWithTag(P, 0);
    }
  }
  else
  {
    *a2 = P;
  }
  return (unsigned int)RsdtArrayTable;
}
