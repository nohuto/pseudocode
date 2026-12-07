/*
 * XREFs of SshpSessionManagerInitialize
 * Callers:
 *     SshInitialize
 * Callees:
 *     CmSiRWLockInitialize
 *     memset_0
 *     SshpSessionManagerTraceSystemStart
 */

__int64 SshpSessionManagerInitialize()
{
  __int64 v0; // rdx
  __int64 v1; // rcx
  __int64 v2; // r8
  struct _KLOCK_ENTRIES *v3; // r9

  CmSiRWLockInitialize(&SshpSessionManagerLock);
  memset_0(&SshpSessionManagerContext, 0, 0x468uLL);
  stru_140F0B6C8.Header.Size = 6;
  qword_140F0B698 = (__int64)SshpSessionManagerFlushControlEventBufferWorker;
  qword_140F0B6A0 = 0LL;
  qword_140F0B688 = 0LL;
  dword_140F0B6A8 = 0;
  LOWORD(stru_140F0B6C8.Header.Lock) = 0;
  stru_140F0B6C8.Header.WaitListHead.Blink = &stru_140F0B6C8.Header.WaitListHead;
  stru_140F0B6C8.Header.WaitListHead.Flink = &stru_140F0B6C8.Header.WaitListHead;
  stru_140F0B6C8.Header.SignalState = 1;
  return SshpSessionManagerTraceSystemStart(v1, v0, v2, v3);
}
