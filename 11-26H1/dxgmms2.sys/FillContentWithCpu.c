/*
 * XREFs of FillContentWithCpu
 * Callers:
 *     ?FillMemory@VIDMM_PARTITION_SEGMENT@@IEAAXPEAUVIDMM_PHYSICAL_ALLOC_LEGACY@@PEAU_MDL@@@Z
 * Callees:
 *     <none>
 */

void __fastcall FillContentWithCpu(__int64 a1, struct _MDL *a2, UCHAR a3)
{
  PVOID MappedSystemVa; // rax

  if ( (a2->MdlFlags & 5) != 0 )
  {
    MappedSystemVa = a2->MappedSystemVa;
  }
  else
  {
    MappedSystemVa = MmMapLockedPagesSpecifyCache(a2, 0, MmCached, 0LL, 0, 0x40000010u);
  }
  RtlFillMemoryNonTemporal(MappedSystemVa, *(_QWORD *)(a1 + 16), a3);
}
