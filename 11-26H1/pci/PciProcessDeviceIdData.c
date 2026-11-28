/*
 * XREFs of PciProcessDeviceIdData @ 0x14001C2FC
 * Callers:
 *     PciProcessNewDevice @ 0x14008FD3C (PciProcessNewDevice.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall PciProcessDeviceIdData(__int64 a1, __int64 a2)
{
  unsigned __int8 v2; // r8

  *(_WORD *)(a1 + 40) = *(_WORD *)a2;
  *(_WORD *)(a1 + 42) = *(_WORD *)(a2 + 2);
  *(_BYTE *)(a1 + 44) = *(_BYTE *)(a2 + 4);
  *(_BYTE *)(a1 + 47) = *(_BYTE *)(a2 + 5);
  *(_BYTE *)(a1 + 46) = *(_BYTE *)(a2 + 6);
  *(_BYTE *)(a1 + 45) = *(_BYTE *)(a2 + 7);
  *(_WORD *)(a1 + 48) = *(_WORD *)(a2 + 8);
  *(_WORD *)(a1 + 50) = *(_WORD *)(a2 + 10);
  v2 = *(_BYTE *)(a2 + 12) & 0x7F;
  *(_BYTE *)(a1 + 52) = v2;
  if ( v2 > 2u )
    return 3221225628LL;
  if ( *(char *)(a2 + 12) < 0 )
  {
    _InterlockedOr64((volatile signed __int64 *)(a1 + 1712), 0x800000uLL);
    v2 = *(_BYTE *)(a1 + 52);
  }
  if ( *(_WORD *)(a1 + 40) == 0x8086 )
  {
    if ( *(_WORD *)(a1 + 42) == 1154 )
    {
      *(_WORD *)(a1 + 45) = 518;
    }
    else if ( *(_WORD *)(a1 + 42) == 1156 )
    {
      *(_WORD *)(a1 + 45) = 262;
    }
  }
  *(_QWORD *)(a1 + 1752) = PciHeaderOperations[v2];
  return 0LL;
}
