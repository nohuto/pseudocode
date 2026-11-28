/*
 * XREFs of PciKsrCompareDeviceOnBusAndSlot @ 0x1400375F0
 * Callers:
 *     <none>
 * Callees:
 *     PciKsrCompareBusSlotKeys @ 0x140037598 (PciKsrCompareBusSlotKeys.c)
 */

__int64 __fastcall PciKsrCompareDeviceOnBusAndSlot(__int64 *a1, __int64 *a2)
{
  __int64 v2; // r8
  __int64 v3; // rcx
  int v5; // [rsp+30h] [rbp+8h] BYREF
  int v6; // [rsp+34h] [rbp+Ch]
  int v7; // [rsp+38h] [rbp+10h] BYREF
  int v8; // [rsp+3Ch] [rbp+14h]

  v2 = *a1;
  v3 = *a2;
  v5 = *(_DWORD *)(*a2 + 32);
  v6 = *(_DWORD *)(v3 + 36);
  v7 = *(_DWORD *)(v2 + 32);
  v8 = *(_DWORD *)(v2 + 36);
  return PciKsrCompareBusSlotKeys(&v7, &v5);
}
