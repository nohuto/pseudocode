/*
 * XREFs of HvlpMapGhcb
 * Callers:
 *     HvlEnlightenProcessor
 *     HvlPhase1Initialize
 * Callees:
 *     MmMapIoSpaceEx
 */

PVOID HvlpMapGhcb()
{
  struct _KPRCB *CurrentPrcb; // rbx
  PVOID result; // rax

  CurrentPrcb = KeGetCurrentPrcb();
  result = MmMapIoSpaceEx((PHYSICAL_ADDRESS)__readmsr(0xC0010130), 0x1000uLL, 4u);
  CurrentPrcb->Ghcb = result;
  *((_WORD *)result + 2045) = 1;
  return result;
}
