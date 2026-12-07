/*
 * XREFs of PopShutdownListenerInsertCallback
 * Callers:
 *     NtPowerInformation
 * Callees:
 *     ExAllocatePool2
 *     KeAcquireSpinLockRaiseToDpc
 *     KeReleaseSpinLock
 */

__int64 __fastcall PopShutdownListenerInsertCallback(_QWORD *a1)
{
  _QWORD *Pool2; // rax
  _QWORD *v3; // rbx
  unsigned int v4; // ebx
  KIRQL v5; // al
  _QWORD *v6; // rcx

  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x28uLL, ' meM');
  v3 = Pool2;
  if ( Pool2 )
  {
    Pool2[2] = *a1;
    Pool2[3] = a1[1];
    Pool2[4] = a1[2];
    v5 = KeAcquireSpinLockRaiseToDpc(&PopShutdownNotificationCallbackLock);
    v6 = (_QWORD *)qword_140F0E4F8;
    if ( *(PVOID **)qword_140F0E4F8 != &PopShutdownNotificationCallbackList )
    {
      __fastfail(3u);
    }
    *v3 = &PopShutdownNotificationCallbackList;
    v3[1] = v6;
    *v6 = v3;
    qword_140F0E4F8 = (__int64)v3;
    v4 = 0;
    KeReleaseSpinLock(&PopShutdownNotificationCallbackLock, v5);
  }
  else
  {
    return (unsigned int)-1073741670;
  }
  return v4;
}
