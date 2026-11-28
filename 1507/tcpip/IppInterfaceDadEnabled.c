/*
 * XREFs of IppInterfaceDadEnabled @ 0x1C0087B08
 * Callers:
 *     IppHandleNeighborAdvertisement @ 0x1C0006180 (IppHandleNeighborAdvertisement.c)
 *     IppAddressSetTimeout @ 0x1C0054930 (IppAddressSetTimeout.c)
 *     IppRestartDad @ 0x1C00879E8 (IppRestartDad.c)
 * Callees:
 *     <none>
 */

bool __fastcall IppInterfaceDadEnabled(__int64 a1)
{
  char v1; // dl

  v1 = 0;
  if ( *(_DWORD *)(a1 + 484) )
    return (*(_DWORD *)(*(_QWORD *)(a1 + 40) + 40LL) & 0x10) != 0;
  return v1;
}
