/*
 * XREFs of Ipv4pGetSolicitationSource @ 0x1401A2BF0
 * Callers:
 *     <none>
 * Callees:
 *     IppFindBestSourceAddressOnInterfaceUnderLock @ 0x14003A1C0 (IppFindBestSourceAddressOnInterfaceUnderLock.c)
 */

__int64 __fastcall Ipv4pGetSolicitationSource(__int64 a1)
{
  return IppFindBestSourceAddressOnInterfaceUnderLock(
           *(_QWORD **)(*(_QWORD *)(a1 + 16) + 8LL),
           (__int128 *)(a1 + 168),
           0LL,
           0);
}
