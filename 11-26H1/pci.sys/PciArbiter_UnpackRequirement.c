/*
 * XREFs of PciArbiter_UnpackRequirement
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall PciArbiter_UnpackRequirement(
        __int64 a1,
        ULONGLONG *a2,
        ULONGLONG *a3,
        ULONGLONG *a4,
        PULONGLONG Alignment)
{
  unsigned int v5; // edi

  v5 = 0;
  if ( *(_BYTE *)(a1 + 1) == 6 )
  {
    *a2 = *(_QWORD *)(a1 + 16);
    *a3 = *(_QWORD *)(a1 + 24);
    *a4 = *(unsigned int *)(a1 + 8);
    *Alignment = *(unsigned int *)(a1 + 12);
  }
  else
  {
    *a4 = RtlIoDecodeMemIoResource((PIO_RESOURCE_DESCRIPTOR)a1, Alignment, a2, a3);
  }
  if ( !*Alignment )
  {
    *Alignment = 1LL;
  }
  if ( *(_BYTE *)(a1 + 1) == 3 && (*(_BYTE *)(a1 + 4) & 0x10) != 0 && *a3 > 0xFFFFFF )
  {
    if ( *a2 <= 0xFFFFFF )
    {
      *a3 = 0xFFFFFFLL;
    }
    else
    {
      return (unsigned int)-1073741823;
    }
  }
  return v5;
}
