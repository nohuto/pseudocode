/*
 * XREFs of PspSetProcessAffinityUpdateMode
 * Callers:
 *     NtSetInformationProcess
 * Callees:
 *     ExfReleasePushLockShared
 *     KeAbPostRelease
 *     KiLeaveCriticalRegionUnsafe
 *     PspLockAffinityUpdateShared
 *     PspLockUnlockProcessExclusive
 *     PspUpdateSingleProcessAffinity
 */

__int64 __fastcall PspSetProcessAffinityUpdateMode(__int64 a1, __int64 a2)
{
  _KPROCESS *Process; // rbx
  struct _KLOCK_ENTRIES *v4; // r9
  __int64 v5; // r8
  unsigned __int32 DirectoryTableBase; // eax
  struct _KLOCK_ENTRIES *v8; // r9
  unsigned __int16 i; // cx

  Process = KeGetCurrentThread()->ApcState.Process;
  v4 = (*(_DWORD *)a2 & 2) != 0 ? (struct _KLOCK_ENTRIES *)0x40000 : 0LL;
  if ( (*(_DWORD *)a2 & 1) != 0 )
  {
    v5 = 0x80000LL;
    v4 = (struct _KLOCK_ENTRIES *)((*(_DWORD *)a2 & 2) != 0 ? 786432 : 0x80000);
  }
  else
  {
    v5 = 0LL;
  }
  _m_prefetchw(&Process[1].DirectoryTableBase);
  DirectoryTableBase = Process[1].DirectoryTableBase;
  do
  {
    if ( (DirectoryTableBase & 0xC0000) == (_DWORD)v4 )
    {
      break;
    }
    if ( (DirectoryTableBase & 0x40000) != 0 )
    {
      return 3221225473LL;
    }
    a2 = DirectoryTableBase;
    DirectoryTableBase = _InterlockedCompareExchange(
                           (volatile signed __int32 *)&Process[1].DirectoryTableBase,
                           (unsigned int)v4 | DirectoryTableBase & 0xFFF3FFFF,
                           DirectoryTableBase);
  }
  while ( DirectoryTableBase != (_DWORD)a2 );
  if ( (_DWORD)v4 == 0x40000 )
  {
    PspLockUnlockProcessExclusive((__int64)Process, a1);
  }
  else if ( (_DWORD)v5 && KeDynamicPartitioningSupported )
  {
    PspLockAffinityUpdateShared(a1, a2, v5, v4);
    for ( i = 0; i < PspLastUpdateAffinityMask.Count; ++i )
    {
      if ( PspLastUpdateAffinityMask.Bitmap[i] )
      {
        PspUpdateSingleProcessAffinity(a1, (__int64)Process, &PspLastUpdateAffinityMask, v8);
        break;
      }
    }
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)&PspAffinityUpdateLock, 0LL, 17LL) != 17 )
    {
      ExfReleasePushLockShared(&PspAffinityUpdateLock);
    }
    KeAbPostRelease((ULONG_PTR)&PspAffinityUpdateLock);
    KiLeaveCriticalRegionUnsafe(a1);
  }
  return 0LL;
}
