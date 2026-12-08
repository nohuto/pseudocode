/*
 * XREFs of PciRequirementInsideWindow
 * Callers:
 *     PciArbitrateRequirementInsideBridgeWindow
 * Callees:
 *     <none>
 */

bool __fastcall PciRequirementInsideWindow(_CM_PARTIAL_RESOURCE_DESCRIPTOR *a1, _IO_RESOURCE_DESCRIPTOR *a2)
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
      && Start <= a2->u.Port.MinimumAddress.QuadPart
      && Start + v6 - 1 >= a2->u.Port.MaximumAddress.QuadPart;
}
