/*
 * XREFs of HalpAuditEnumerateRsdtsInRange
 * Callers:
 *     HalpAuditEnumerateRsdts
 * Callees:
 *     HalpAuditAllocateRsdtArrayTable
 *     HalpAuditSelectRsdtOrXsdt
 *     MiUnmapContiguousMemory
 *     MmMapIoSpaceEx
 */

__int64 __fastcall HalpAuditEnumerateRsdtsInRange(PHYSICAL_ADDRESS a1, unsigned int a2, char a3, int **a4)
{
  unsigned __int64 v4; // rbp
  unsigned __int64 v5; // r15
  char *v7; // r14
  int RsdtArrayTable; // ebx
  unsigned int v9; // edi
  int *v10; // r13
  __int64 v11; // r15
  unsigned int v12; // ecx
  int *v13; // rax

  v4 = a2;
  v5 = a2;
  v7 = (char *)MmMapIoSpaceEx(a1, a2, 0x204u);
  if ( !v7 )
  {
    return (unsigned int)-1073741823;
  }
  RsdtArrayTable = 0;
  v9 = 0;
  if ( !(_DWORD)v4 )
  {
    goto LABEL_13;
  }
  while ( *(_QWORD *)&v7[v9] != 0x2052545020445352LL )
  {
LABEL_11:
    v9 += 16;
    if ( v9 >= (unsigned int)v4 )
    {
      goto LABEL_12;
    }
  }
  if ( **a4 >= (unsigned int)((*a4)[1] + 1)
    || (RsdtArrayTable = HalpAuditAllocateRsdtArrayTable(a4), RsdtArrayTable >= 0) )
  {
    v10 = *a4;
    v11 = 8LL * (unsigned int)(*a4)[1];
    RsdtArrayTable = HalpAuditSelectRsdtOrXsdt((__int64)&v7[v9], (__int64)*a4 + ((v11 * 4) | 8));
    if ( RsdtArrayTable >= 0 )
    {
      v12 = v10[v11 + 5] & 0xFFFFFFF7;
      if ( a3 )
      {
        v12 = v10[v11 + 5] | 8;
      }
      v13 = *a4;
      v10[v11 + 5] = v12;
      ++v13[1];
    }
    goto LABEL_11;
  }
LABEL_12:
  v5 = v4;
LABEL_13:
  MiUnmapContiguousMemory((unsigned __int64)v7, v5, 1);
  return (unsigned int)RsdtArrayTable;
}
