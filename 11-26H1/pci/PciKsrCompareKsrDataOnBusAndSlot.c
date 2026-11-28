/*
 * XREFs of PciKsrCompareKsrDataOnBusAndSlot @ 0x140037640
 * Callers:
 *     <none>
 * Callees:
 *     PciKsrCompareBusSlotKeys @ 0x140037598 (PciKsrCompareBusSlotKeys.c)
 */

__int64 __fastcall PciKsrCompareKsrDataOnBusAndSlot(int *a1, int *a2)
{
  int v3; // [rsp+30h] [rbp+8h] BYREF
  int v4; // [rsp+34h] [rbp+Ch]
  int v5; // [rsp+38h] [rbp+10h] BYREF
  int v6; // [rsp+3Ch] [rbp+14h]

  v3 = *a2;
  v4 = a2[1];
  v5 = *a1;
  v6 = a1[1];
  return PciKsrCompareBusSlotKeys(&v5, &v3);
}
