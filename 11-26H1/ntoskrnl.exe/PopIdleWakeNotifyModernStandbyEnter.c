/*
 * XREFs of PopIdleWakeNotifyModernStandbyEnter
 * Callers:
 *     PopSleepstudyStartNextSession
 * Callees:
 *     ExAllocatePool2
 *     KeAcquireSpinLockRaiseToDpc
 *     KeReleaseSpinLock
 *     memset_0
 */

void PopIdleWakeNotifyModernStandbyEnter()
{
  char *Pool2; // rax
  char *v1; // rbx
  unsigned int v2; // esi
  __int64 v3; // rdi
  KIRQL v4; // al
  signed __int32 v5; // eax

  Pool2 = (char *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x9520uLL, 'gidP');
  v1 = Pool2;
  if ( Pool2 )
  {
    *((_QWORD *)Pool2 + 4757) = Pool2;
    *((_QWORD *)Pool2 + 4756) = PopIdleWakeNotifyModernStandbyExitWorker;
    *((_QWORD *)Pool2 + 4754) = 0LL;
    *((_QWORD *)Pool2 + 4763) = PopIdleWakeDelayedWakeSourceReferencer;
    v2 = 0;
    *((_DWORD *)Pool2 + 9520) = 275;
    *((_QWORD *)Pool2 + 4764) = Pool2;
    *((_QWORD *)Pool2 + 4767) = 0LL;
    *((_QWORD *)Pool2 + 4762) = 0LL;
    *((_WORD *)Pool2 + 19072) = 0;
    Pool2[38146] = 6;
    *((_DWORD *)Pool2 + 9537) = 1;
    *((_QWORD *)Pool2 + 4770) = Pool2 + 38152;
    *((_QWORD *)Pool2 + 4769) = Pool2 + 38152;
    do
    {
      v3 = 1184LL * v2;
      memset_0(&v1[v3 + 144], 0, 0x4A0uLL);
      *(_QWORD *)&v1[v3 + 568] = -1LL;
      *(_QWORD *)&v1[v3 + 952] = -1LL;
      *(_QWORD *)&v1[v3 + 288] = 2097153LL;
      memset_0(&v1[v3 + 296], 0, 0x100uLL);
      if ( v2 <= 0xB )
      {
        *(_DWORD *)&v1[v3 + 144] = v2;
        do
        {
          v5 = _InterlockedIncrement(&PopIdleWakeNextToken);
          *(_DWORD *)&v1[v3 + 552] = v5;
        }
        while ( v5 == -1 );
      }
      else
      {
        *(_DWORD *)&v1[v3 + 144] = 130;
      }
      ++v2;
    }
    while ( v2 < 0x20 );
    v4 = KeAcquireSpinLockRaiseToDpc(&PopIdleWakeContextLock);
    PopIdleWakeContext = v1;
    KeReleaseSpinLock(&PopIdleWakeContextLock, v4);
  }
}
