/*
 * XREFs of PciFpbDestroyMemoryRangeList @ 0x1400823EC
 * Callers:
 *     PciFpbDestroyResourceDescriptor @ 0x14006FE14 (PciFpbDestroyResourceDescriptor.c)
 *     PciDevice_Stop @ 0x140079190 (PciDevice_Stop.c)
 *     PciFpbCopyMemoryRange @ 0x14008226C (PciFpbCopyMemoryRange.c)
 *     PciFpbpClearBusNumberDecodeUpstream @ 0x14009F1A8 (PciFpbpClearBusNumberDecodeUpstream.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall PciFpbDestroyMemoryRangeList(_QWORD **a1)
{
  _QWORD *result; // rax
  __int64 v3; // rdx
  _QWORD *v4; // rcx

  for ( result = *a1; *a1 != a1; result = *a1 )
  {
    v3 = *result;
    if ( *(_QWORD **)(*result + 8LL) != result || (v4 = (_QWORD *)result[1], (_QWORD *)*v4 != result) )
      __fastfail(3u);
    *v4 = v3;
    *(_QWORD *)(v3 + 8) = v4;
    ExFreePoolWithTag(result, 0x42696350u);
  }
  return result;
}
