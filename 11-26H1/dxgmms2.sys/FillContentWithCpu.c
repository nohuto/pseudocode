/*
 * XREFs of FillContentWithCpu
 * Callers:
 *     ?FillMemory@VIDMM_PARTITION_SEGMENT@@IEAAXPEAUVIDMM_PHYSICAL_ALLOC_LEGACY@@PEAU_MDL@@@Z
 * Callees:
 *     <none>
 */

void __fastcall FillContentWithCpu(__int64 a1, __int64 a2, UCHAR a3)
{
  PVOID v5; // rax

  if ( (*(_BYTE *)(a2 + 10) & 5) != 0 )
  {
    v5 = *(PVOID *)(a2 + 24);
  }
  else
  {
    v5 = MmMapLockedPagesSpecifyCache((PMDL)a2, 0, MmCached, 0LL, 0, 0x40000010u);
  }
  RtlFillMemoryNonTemporal(v5, *(_QWORD *)(a1 + 16), a3);
}
