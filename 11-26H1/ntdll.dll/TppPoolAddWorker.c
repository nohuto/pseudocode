/*
 * XREFs of TppPoolAddWorker
 * Callers:
 *     TppWorkerThread
 * Callees:
 *     RtlAcquireSRWLockExclusive
 *     RtlReleaseSRWLockExclusive
 */

void __fastcall TppPoolAddWorker(_RTL_SRWLOCK *a1, __int64 a2)
{
  _RTL_SRWLOCK **Value; // rcx

  *(_DWORD *)(a2 + 40) = NtCurrentTeb()->ClientId.UniqueThread;
  *(_QWORD *)(a2 + 48) = a1;
  RtlAcquireSRWLockExclusive(a1 + 9);
  Value = (_RTL_SRWLOCK **)a1[13].Value;
  if ( *Value != &a1[12] )
  {
    __fastfail(3u);
  }
  *(_QWORD *)(a2 + 16) = a1 + 12;
  *(_QWORD *)(a2 + 24) = Value;
  *Value = (_RTL_SRWLOCK *)(a2 + 16);
  a1[13].Value = a2 + 16;
  RtlReleaseSRWLockExclusive(a1 + 9);
}
