/*
 * XREFs of SleepstudyHelperCreateLibraryEx
 * Callers:
 *     PopPowerRequestStatsInitialize
 *     PopSleepstudyInitialize
 *     SleepstudyHelper_Initialize
 *     SleepstudyHelperCreateLibrary
 * Callees:
 *     CmpVolumeManagerLockContextListExclusive
 *     CmSiRWLockInitialize
 *     ExAllocatePool2
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     SshpCacheInitializeLibraryCache
 */

__int64 __fastcall SleepstudyHelperCreateLibraryEx(_DWORD *a1, _QWORD *a2)
{
  char *Pool2; // rbx
  __int64 result; // rax
  _QWORD *v6; // rax

  if ( !a1 || *a1 > 1u || (a1[2] & 0xFFFFFFF8) != 0 || !a2 )
  {
    return 3221225485LL;
  }
  if ( !SleepstudyHelperAccountingEnabled || !SshpInitialized )
  {
    return 3221225659LL;
  }
  Pool2 = (char *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0xB8uLL, a1[1]);
  if ( !Pool2 )
  {
    return 3221225626LL;
  }
  *((_DWORD *)Pool2 + 6) = a1[1];
  CmSiRWLockInitialize((PRTL_RUN_ONCE)Pool2 + 2);
  *((_QWORD *)Pool2 + 20) = Pool2 + 152;
  *((_QWORD *)Pool2 + 19) = Pool2 + 152;
  *((_QWORD *)Pool2 + 22) = Pool2 + 168;
  *((_QWORD *)Pool2 + 21) = Pool2 + 168;
  SshpCacheInitializeLibraryCache(Pool2, a1[2]);
  CmpVolumeManagerLockContextListExclusive((struct _KTHREAD *)&SshpLibraryListLock);
  v6 = (_QWORD *)qword_140F0BB48;
  if ( *(PVOID **)qword_140F0BB48 != &SshpLibraryList )
  {
    __fastfail(3u);
  }
  *((_QWORD *)Pool2 + 1) = qword_140F0BB48;
  *(_QWORD *)Pool2 = &SshpLibraryList;
  *v6 = Pool2;
  qword_140F0BB48 = (__int64)Pool2;
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&SshpLibraryListLock, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)&SshpLibraryListLock);
  }
  KeAbPostRelease((ULONG_PTR)&SshpLibraryListLock);
  result = 0LL;
  *a2 = Pool2;
  return result;
}
