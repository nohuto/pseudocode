/*
 * XREFs of IppDeleteFromReassemblySet @ 0x14010DFE4
 * Callers:
 *     IppReassemblyFindLocation @ 0x14010DEB8 (IppReassemblyFindLocation.c)
 *     IppGroupFragmentsForIpsnpi @ 0x14010EC8C (IppGroupFragmentsForIpsnpi.c)
 *     IppCheckReassemblyQuota @ 0x14010FDF0 (IppCheckReassemblyQuota.c)
 *     Ipv4pReceiveFragment @ 0x1401100C0 (Ipv4pReceiveFragment.c)
 *     Ipv6pReceiveFragment @ 0x140113AC8 (Ipv6pReceiveFragment.c)
 *     Ipv4pReassembleDatagram @ 0x140149AEC (Ipv4pReassembleDatagram.c)
 *     Ipv6pReassembleDatagram @ 0x14014C35C (Ipv6pReassembleDatagram.c)
 * Callees:
 *     IppDeleteReassembly @ 0x140007134 (IppDeleteReassembly.c)
 *     IppRemoveFromReassemblySet @ 0x14001B860 (IppRemoveFromReassemblySet.c)
 *     IppDeleteFragmentGroup @ 0x14010E014 (IppDeleteFragmentGroup.c)
 */

void __fastcall IppDeleteFromReassemblySet(KSPIN_LOCK *a1, __int64 a2, KIRQL a3)
{
  IppRemoveFromReassemblySet(a1, a2, a3);
  if ( *(_DWORD *)(a2 + 64) == 1 )
    IppDeleteReassembly((_QWORD *)a2);
  else
    IppDeleteFragmentGroup((PVOID)a2);
}
