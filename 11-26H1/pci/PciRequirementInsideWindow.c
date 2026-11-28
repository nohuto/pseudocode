/*
 * XREFs of PciRequirementInsideWindow @ 0x140070464
 * Callers:
 *     PciArbitrateRequirementInsideBridgeWindow @ 0x140095340 (PciArbitrateRequirementInsideBridgeWindow.c)
 * Callees:
 *     <none>
 */

bool __fastcall PciRequirementInsideWindow(struct _CM_PARTIAL_RESOURCE_DESCRIPTOR *a1, __int64 a2)
{
  int Type; // r8d
  int v4; // r8d
  int v5; // r8d
  ULONGLONG v6; // rax
  ULONGLONG Start; // [rsp+30h] [rbp+8h] BYREF

  Type = a1->Type;
  Start = 0LL;
  v4 = Type - 1;
  return (!v4 || (v5 = v4 - 2) == 0 || v5 == 4)
      && (v6 = RtlCmDecodeMemIoResource(a1, &Start)) != 0
      && Start <= *(_QWORD *)(a2 + 16)
      && Start + v6 - 1 >= *(_QWORD *)(a2 + 24);
}
