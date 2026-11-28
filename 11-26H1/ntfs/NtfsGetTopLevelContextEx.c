/*
 * XREFs of NtfsGetTopLevelContextEx @ 0x140024AF0
 * Callers:
 *     NtfsAcquireFileForCcFlush @ 0x140024890 (NtfsAcquireFileForCcFlush.c)
 *     NtfsPrepareMdlWriteA @ 0x1400DD210 (NtfsPrepareMdlWriteA.c)
 *     NtfsMdlReadA @ 0x1401A25C0 (NtfsMdlReadA.c)
 * Callees:
 *     <none>
 */

ULONG_PTR __fastcall NtfsGetTopLevelContextEx(bool *a1)
{
  ULONG_PTR TopLevelIrp; // rax
  ULONG_PTR v3; // rbx

  TopLevelIrp = (ULONG_PTR)IoGetTopLevelIrp();
  v3 = TopLevelIrp;
  *a1 = TopLevelIrp
     && (TopLevelIrp & 3) == 0
     && IoWithinStackLimits(TopLevelIrp, 0x28uLL)
     && *(_DWORD *)(v3 + 4) == 1397118030;
  return v3;
}
