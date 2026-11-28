/*
 * XREFs of PciFpbGetFirstMemoryRange @ 0x140015DD8
 * Callers:
 *     PciFpbPdoGetCurrentResourceList @ 0x1400810E0 (PciFpbPdoGetCurrentResourceList.c)
 *     PciFpbAddMemoryRange @ 0x140082114 (PciFpbAddMemoryRange.c)
 *     PciFpbCopyMemoryRange @ 0x14008226C (PciFpbCopyMemoryRange.c)
 *     PciFpbDeleteMemoryRange @ 0x140082300 (PciFpbDeleteMemoryRange.c)
 *     PciFpbArbMem_TraceDumpCurrentDecoding @ 0x1400981B4 (PciFpbArbMem_TraceDumpCurrentDecoding.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall PciFpbGetFirstMemoryRange(_QWORD *a1, _QWORD *a2)
{
  _QWORD *result; // rax

  result = (_QWORD *)*a1;
  if ( (_QWORD *)*a1 == a1 )
    result = 0LL;
  *a2 = result;
  return result;
}
