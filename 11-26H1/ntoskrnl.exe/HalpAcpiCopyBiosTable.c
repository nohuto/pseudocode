/*
 * XREFs of HalpAcpiCopyBiosTable
 * Callers:
 *     HalpAcpiGetAllTablesWork
 *     HalpAcpiGetRsdt
 *     HalpAcpiGetTableWork
 *     HalpAcpiTableCacheInit
 * Callees:
 *     HalpAcpiAllocateMemory
 *     HalpAcpiValidateAcpiTable
 *     memset_0
 *     RtlCopyDeviceMemory
 */

char *__fastcall HalpAcpiCopyBiosTable(__int64 a1, unsigned int *a2, __int64 a3)
{
  unsigned int v4; // ebp
  _QWORD *Memory; // rax
  _QWORD *v7; // rsi
  char *v8; // rbx

  v4 = a2[1] + 24;
  Memory = (_QWORD *)HalpAcpiAllocateMemory(a1, v4);
  v7 = Memory;
  if ( !Memory )
  {
    return 0LL;
  }
  memset_0(Memory, 0, v4);
  v7[2] = a3;
  v8 = (char *)(v7 + 3);
  RtlCopyDeviceMemory(v7 + 3, a2, a2[1]);
  if ( (int)HalpAcpiValidateAcpiTable((__int64)a2) < 0 )
  {
    KeBugCheckEx(0xA5u, 0x1000BuLL, *a2, (ULONG_PTR)a2, 0LL);
  }
  return v8;
}
