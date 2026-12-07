/*
 * XREFs of IppInterfaceDadEnabled
 * Callers:
 *     IppAddressSetTimeout
 *     IppDadAnnouncementTimeout
 *     IppHandleNeighborAdvertisement
 *     IppHandleNeighborSolicitation
 *     IppRestartDad
 * Callees:
 *     <none>
 */

bool __fastcall IppInterfaceDadEnabled(__int64 a1)
{
  return *(_DWORD *)(a1 + 484) && (*(_DWORD *)(*(_QWORD *)(a1 + 48) + 28LL) & 0x10) != 0;
}
