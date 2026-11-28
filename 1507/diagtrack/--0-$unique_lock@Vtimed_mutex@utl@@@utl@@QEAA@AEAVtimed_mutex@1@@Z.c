/*
 * XREFs of ??0?$unique_lock@Vtimed_mutex@utl@@@utl@@QEAA@AEAVtimed_mutex@1@@Z @ 0x180009C14
 * Callers:
 *     ?SvcCtrlHandler@@YAKKKPEAX0@Z @ 0x180008570 (-SvcCtrlHandler@@YAKKKPEAX0@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall utl::unique_lock<utl::timed_mutex>::unique_lock<utl::timed_mutex>(__int64 a1)
{
  *(_BYTE *)(a1 + 8) = 0;
  *(_QWORD *)a1 = &g_shutdownMutex;
  while ( 1 )
  {
    _m_prefetchw(&g_shutdownMutex);
    if ( _InterlockedOr((volatile signed __int32 *)&g_shutdownMutex, 0x80000000) >= 0 )
      break;
    AcquireSRWLockExclusive(&SRWLock);
    if ( _InterlockedAdd((volatile signed __int32 *)&g_shutdownMutex, 1u) < 0 )
      SleepConditionVariableSRW(&ConditionVariable, &SRWLock, 0xFFFFFFFF, 0);
    _InterlockedDecrement((volatile signed __int32 *)&g_shutdownMutex);
    ReleaseSRWLockExclusive(&SRWLock);
  }
  *(_BYTE *)(a1 + 8) = 1;
  return a1;
}
