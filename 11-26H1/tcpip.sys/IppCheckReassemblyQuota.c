/*
 * XREFs of IppCheckReassemblyQuota
 * Callers:
 *     IppGroupFragments
 *     IppGroupFragmentsForIpsnpi
 *     Ipv4pReceiveFragment
 *     Ipv6pReceiveFragment
 * Callees:
 *     IppDeleteFromReassemblySet
 *     IppFindBestDropCandidateInSet
 */

void __fastcall IppCheckReassemblyQuota(PKSPIN_LOCK SpinLock, __int64 a2, KIRQL a3)
{
  unsigned int v4; // r14d
  bool v7; // si
  unsigned __int32 v8; // ecx
  int v9; // ett
  PRTL_DYNAMIC_HASH_TABLE_ENTRY BestDropCandidateInSet; // rax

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
    BestDropCandidateInSet = IppFindBestDropCandidateInSet(SpinLock, a2, a3);
    if ( BestDropCandidateInSet )
    {
      IppDeleteFromReassemblySet(SpinLock, (__int64)BestDropCandidateInSet, a3);
    }
  }
  else
  {
    KeReleaseSpinLock((PKSPIN_LOCK)(a2 + 48), a3);
  }
}
