/*
 * XREFs of PciKsrIsSameDevice @ 0x140037BC8
 * Callers:
 *     PciKsrGetValidData @ 0x140019488 (PciKsrGetValidData.c)
 *     PciKsrInvalidateData @ 0x140037B04 (PciKsrInvalidateData.c)
 * Callees:
 *     PciIsSameDevice @ 0x14000E14C (PciIsSameDevice.c)
 */

char __fastcall PciKsrIsSameDevice(__int64 a1, _DWORD *a2)
{
  char v2; // r8

  if ( *a2 != *(_DWORD *)(a1 + 32) || a2[1] != *(_DWORD *)(a1 + 36) )
    return 0;
  v2 = 1;
  if ( PciKsrRevision != 1 )
  {
    if ( PciKsrRevision == 2 || PciKsrRevision == 3 || (unsigned int)(PciKsrRevision - 4) < 2 )
      return PciIsSameDevice(a1, (__int64)(a2 + 3));
    else
      return 0;
  }
  return v2;
}
