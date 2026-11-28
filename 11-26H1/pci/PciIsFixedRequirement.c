/*
 * XREFs of PciIsFixedRequirement @ 0x140020348
 * Callers:
 *     PciArbitrateRequirementInsideBridgeWindow @ 0x140095340 (PciArbitrateRequirementInsideBridgeWindow.c)
 *     PciBridgeFilterRequirement @ 0x1400A48D8 (PciBridgeFilterRequirement.c)
 * Callees:
 *     <none>
 */

bool __fastcall PciIsFixedRequirement(struct _IO_RESOURCE_DESCRIPTOR *a1)
{
  bool v1; // zf
  ULONGLONG v2; // rax
  ULONGLONG v4; // [rsp+30h] [rbp+8h] BYREF
  ULONGLONG v5; // [rsp+38h] [rbp+10h] BYREF

  v1 = a1->Type == 0;
  v4 = 0LL;
  v5 = 0LL;
  return !v1 && (v2 = RtlIoDecodeMemIoResource(a1, 0LL, &v5, &v4)) != 0 && v4 - v5 + 1 == v2;
}
