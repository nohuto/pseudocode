/*
 * XREFs of PciDevicePresentOnBus @ 0x140083F88
 * Callers:
 *     PciCheckDevicePresence @ 0x140083D4C (PciCheckDevicePresence.c)
 * Callees:
 *     <none>
 */

char __fastcall PciDevicePresentOnBus(__int64 a1, __int64 a2, __int64 a3)
{
  int v3; // esi
  char v7; // di
  __int64 i; // r9

  v3 = *(_DWORD *)(a3 + 4);
  v7 = 0;
  KeEnterCriticalRegion();
  KeWaitForSingleObject((PVOID)(a1 + 200), Executive, 0, 0, 0LL);
  for ( i = *(_QWORD *)(a1 + 184); i; i = *(_QWORD *)(i + 152) )
  {
    if ( (!a2 || (v3 & 0x40) == 0 || ((*(_BYTE *)(a2 + 36) ^ *(_BYTE *)(i + 36)) & 0x1F) == 0)
      && ((v3 & 4) == 0
       || *(_WORD *)(i + 40) == *(_WORD *)(a3 + 8)
       && *(_WORD *)(i + 42) == *(_WORD *)(a3 + 10)
       && ((v3 & 1) == 0 || *(_WORD *)(i + 48) == *(_WORD *)(a3 + 14) && *(_WORD *)(i + 50) == *(_WORD *)(a3 + 16))
       && ((v3 & 2) == 0 || *(_BYTE *)(i + 44) == *(_BYTE *)(a3 + 12)))
      && ((v3 & 8) == 0
       || *(_BYTE *)(i + 45) == *(_BYTE *)(a3 + 18)
       && *(_BYTE *)(i + 46) == *(_BYTE *)(a3 + 19)
       && ((v3 & 0x10) == 0 || *(_BYTE *)(i + 47) == *(_BYTE *)(a3 + 20))) )
    {
      v7 = 1;
      break;
    }
  }
  KeSetEvent((PRKEVENT)(a1 + 200), 0, 0);
  KeLeaveCriticalRegion();
  return v7;
}
