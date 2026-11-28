/*
 * XREFs of PciKsrLowerBoundKsrData @ 0x140037C24
 * Callers:
 *     PciKsrGetNextChildKsrData @ 0x1400250EC (PciKsrGetNextChildKsrData.c)
 *     PciKsrFindDataByBusAndSlot @ 0x14003767C (PciKsrFindDataByBusAndSlot.c)
 * Callees:
 *     PciKsrCompareBusSlotKeys @ 0x140037598 (PciKsrCompareBusSlotKeys.c)
 */

__int64 __fastcall PciKsrLowerBoundKsrData(_DWORD *a1, __int64 a2, unsigned int a3)
{
  unsigned int v3; // r11d
  unsigned int v4; // esi
  __int64 v8; // rcx
  int v9; // r9d
  unsigned int v10; // r10d
  unsigned int v11; // eax
  __int64 v12; // rdx
  int v14; // [rsp+48h] [rbp+20h] BYREF
  int v15; // [rsp+4Ch] [rbp+24h]

  v3 = 0;
  v4 = a3 - 1;
  if ( a3 != 1 )
  {
    do
    {
      v8 = 1004LL * (v3 + ((v4 - v3) >> 1));
      v14 = *(_DWORD *)(v8 + a2);
      v15 = *(_DWORD *)(v8 + a2 + 4);
      v9 = PciKsrCompareBusSlotKeys(a1, &v14);
      v11 = v10 + 1;
      if ( v9 > 0 )
      {
        v10 = v4;
        v3 = v11;
      }
      v4 = v10;
    }
    while ( v3 < v10 );
  }
  if ( v3 < a3 )
  {
    v12 = 1004LL * v3;
    v14 = *(_DWORD *)(v12 + a2);
    v15 = *(_DWORD *)(v12 + a2 + 4);
    if ( (int)PciKsrCompareBusSlotKeys(&v14, a1) < 0 )
      ++v3;
  }
  return v3;
}
