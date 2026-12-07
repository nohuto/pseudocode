/*
 * XREFs of HvlpMapApicBackingPage
 * Callers:
 *     HvlEnlightenProcessor
 *     HvlPhase1Initialize
 * Callees:
 *     HvlpAllocateOverlayPages
 *     KeBugCheck
 *     MmGetPhysicalAddress
 */

struct _KPRCB *HvlpMapApicBackingPage()
{
  unsigned __int8 *OverlayPages; // rax
  unsigned __int8 *v1; // rbx
  struct _KPRCB *result; // rax

  OverlayPages = (unsigned __int8 *)HvlpAllocateOverlayPages();
  v1 = OverlayPages;
  if ( !OverlayPages )
  {
    KeBugCheck(0x31u);
  }
  __writemsr(0xC0010138, MmGetPhysicalAddress(OverlayPages).QuadPart & 0xFFFFFFFFFFFFF000uLL | 1);
  result = KeGetCurrentPrcb();
  result->ApicBackingPage = v1;
  return result;
}
