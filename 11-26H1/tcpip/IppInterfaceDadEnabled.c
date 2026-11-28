/*
 * XREFs of IppInterfaceDadEnabled @ 0x14012936C
 * Callers:
 *     IppDadAnnouncementTimeout @ 0x14001C6A0 (IppDadAnnouncementTimeout.c)
 *     IppAddressSetTimeout @ 0x14001CE50 (IppAddressSetTimeout.c)
 *     IppHandleNeighborAdvertisement @ 0x1400236D0 (IppHandleNeighborAdvertisement.c)
 *     IppHandleNeighborSolicitation @ 0x14008B760 (IppHandleNeighborSolicitation.c)
 *     IppRestartDad @ 0x1400981C4 (IppRestartDad.c)
 * Callees:
 *     <none>
 */

bool __fastcall IppInterfaceDadEnabled(__int64 a1)
{
  return *(_DWORD *)(a1 + 484) && (*(_DWORD *)(*(_QWORD *)(a1 + 48) + 28LL) & 0x10) != 0;
}
