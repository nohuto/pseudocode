/*
 * XREFs of IppDeleteFromReassemblySet @ 0x1C016A544
 * Callers:
 *     Ipv4pReceiveFragment @ 0x1C00A7BE0 (Ipv4pReceiveFragment.c)
 *     Ipv4pReassembleDatagram @ 0x1C00A91D0 (Ipv4pReassembleDatagram.c)
 *     IppCheckReassemblyQuota @ 0x1C016A1C0 (IppCheckReassemblyQuota.c)
 *     IppGroupFragments @ 0x1C016A814 (IppGroupFragments.c)
 *     Ipv6pReassembleDatagram @ 0x1C017CB50 (Ipv6pReassembleDatagram.c)
 *     Ipv6pReceiveFragment @ 0x1C017D178 (Ipv6pReceiveFragment.c)
 * Callees:
 *     IppRemoveFromReassemblySet @ 0x1C016B45C (IppRemoveFromReassemblySet.c)
 */

void __fastcall IppDeleteFromReassemblySet(KSPIN_LOCK *a1, __int64 a2)
{
  IppRemoveFromReassemblySet(a1);
  if ( *(_DWORD *)(a2 + 64) == 1 )
    IppDeleteReassembly(a2);
  else
    IppDeleteFragmentGroup((_QWORD *)a2);
}
