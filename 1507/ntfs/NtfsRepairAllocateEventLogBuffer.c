/*
 * XREFs of NtfsRepairAllocateEventLogBuffer @ 0x1C019F5A8
 * Callers:
 *     NtfsRepairItem @ 0x1C01A09DC (NtfsRepairItem.c)
 * Callees:
 *     <none>
 */

PVOID __fastcall NtfsRepairAllocateEventLogBuffer(unsigned int *a1)
{
  unsigned int v2; // ebx
  PVOID result; // rax

  v2 = 65520;
  while ( 1 )
  {
    result = ExAllocatePoolWithTag((POOL_TYPE)512, v2, 0x4846744Eu);
    if ( result )
      break;
    v2 >>= 1;
    if ( v2 < 0x1800 )
    {
      *a1 = 0;
      return result;
    }
  }
  *a1 = v2;
  return result;
}
