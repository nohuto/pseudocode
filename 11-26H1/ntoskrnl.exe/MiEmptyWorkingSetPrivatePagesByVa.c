/*
 * XREFs of MiEmptyWorkingSetPrivatePagesByVa
 * Callers:
 *     MiFlushAllPages
 *     MmProcessWorkingSetControl
 * Callees:
 *     LOCK_ADDRESS_SPACE_SHARED
 *     MiEmptyWorkingSetInitiate
 *     MiGetFirstVad
 *     MiGetNextVad
 *     MiLockVad
 *     MiUnlockVad
 *     MiVadMapsLargeImage
 *     MiVadSupportsPrivateCommit
 *     UNLOCK_ADDRESS_SPACE_SHARED
 */

__int64 __fastcall MiEmptyWorkingSetPrivatePagesByVa(__int64 a1, int a2, __int64 a3, struct _KLOCK_ENTRIES *a4)
{
  struct _KTHREAD *CurrentThread; // rdi
  __int64 Process; // rsi
  unsigned __int64 FirstVad; // rbx
  int v10; // ebp

  CurrentThread = KeGetCurrentThread();
  Process = (__int64)CurrentThread->ApcState.Process;
  LOCK_ADDRESS_SPACE_SHARED((__int64)CurrentThread, Process, a3, a4);
  if ( (*(_DWORD *)(Process + 500) & 0x20) != 0 )
  {
    UNLOCK_ADDRESS_SPACE_SHARED((__int64)CurrentThread, Process);
    return 3221225738LL;
  }
  else
  {
    FirstVad = (unsigned __int64)MiGetFirstVad(Process);
    if ( FirstVad )
    {
      v10 = a2 | 2;
      do
      {
        MiLockVad((__int64)CurrentThread, FirstVad);
        if ( (*(_DWORD *)(FirstVad + 48) & 1) == 0
          && (unsigned int)MiVadSupportsPrivateCommit(FirstVad)
          && !MiVadMapsLargeImage(FirstVad) )
        {
          MiEmptyWorkingSetInitiate(
            a1,
            v10,
            (*(unsigned int *)(FirstVad + 24) | ((unsigned __int64)*(unsigned __int8 *)(FirstVad + 32) << 32)) << 12,
            ((*(unsigned int *)(FirstVad + 28) | ((unsigned __int64)*(unsigned __int8 *)(FirstVad + 33) << 32)) << 12) | 0xFFF);
        }
        MiUnlockVad((__int64)CurrentThread, FirstVad);
        FirstVad = MiGetNextVad(FirstVad);
      }
      while ( FirstVad );
    }
    UNLOCK_ADDRESS_SPACE_SHARED((__int64)CurrentThread, Process);
    return 0LL;
  }
}
