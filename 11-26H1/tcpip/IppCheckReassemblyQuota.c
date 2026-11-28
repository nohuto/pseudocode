/*
 * XREFs of IppCheckReassemblyQuota @ 0x14010FDF0
 * Callers:
 *     IppGroupFragmentsForIpsnpi @ 0x14010EC8C (IppGroupFragmentsForIpsnpi.c)
 *     Ipv4pReceiveFragment @ 0x1401100C0 (Ipv4pReceiveFragment.c)
 *     Ipv6pReceiveFragment @ 0x140113AC8 (Ipv6pReceiveFragment.c)
 *     IppGroupFragments @ 0x140146E20 (IppGroupFragments.c)
 * Callees:
 *     IppDeleteFromReassemblySet @ 0x14010DFE4 (IppDeleteFromReassemblySet.c)
 *     IppFindBestDropCandidateInSet @ 0x1401953DC (IppFindBestDropCandidateInSet.c)
 */

void __fastcall IppCheckReassemblyQuota(PKSPIN_LOCK SpinLock, __int64 a2, KIRQL a3)
{
  unsigned int v4; // r14d
  bool v7; // si
  unsigned __int32 v8; // ecx
  int v9; // ett
  __int64 BestDropCandidateInSet; // rax

  v4 = *((_DWORD *)SpinLock + 27) >> 1;
  v7 = 0;
  KeAcquireSpinLockAtDpcLevel(SpinLock + 12);
  if ( *((_DWORD *)SpinLock + 26) > v4 )
  {
    do
    {
      v8 = 1664525 * IppRandomValue + 1013904223;
      v9 = IppRandomValue;
    }
    while ( v9 != _InterlockedCompareExchange(&IppRandomValue, v8, IppRandomValue) );
    v7 = (v4 * (unsigned __int64)v8) >> 32 < *((_DWORD *)SpinLock + 26) - v4;
  }
  KeReleaseSpinLockFromDpcLevel(SpinLock + 12);
  if ( v7 )
  {
    BestDropCandidateInSet = IppFindBestDropCandidateInSet(SpinLock);
    if ( BestDropCandidateInSet )
      IppDeleteFromReassemblySet(SpinLock, BestDropCandidateInSet, a3);
  }
  else
  {
    KeReleaseSpinLock((PKSPIN_LOCK)(a2 + 48), a3);
  }
}
