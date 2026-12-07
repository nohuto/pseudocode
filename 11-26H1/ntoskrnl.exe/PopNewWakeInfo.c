/*
 * XREFs of PopNewWakeInfo
 * Callers:
 *     PopTransitionSystemPowerStateEx
 * Callees:
 *     ExAllocatePool2
 *     KeResetEvent
 *     PopAcquireWakeSourceSpinLock
 *     PopReleaseWakeSourceSpinLock
 *     PopWakeInfoDereference
 */

LONG PopNewWakeInfo()
{
  _DWORD *Pool2; // rax
  __int64 v1; // rbx
  LONG result; // eax
  _QWORD *v3; // rcx
  _QWORD *v4; // rax
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x58uLL, ' meM');
  v1 = (__int64)Pool2;
  if ( Pool2 )
  {
    Pool2[4] = 1;
    *((_BYTE *)Pool2 + 80) = 1;
    *((_QWORD *)Pool2 + 1) = Pool2;
    *(_QWORD *)Pool2 = Pool2;
    *((_QWORD *)Pool2 + 4) = Pool2 + 6;
    *((_QWORD *)Pool2 + 3) = Pool2 + 6;
    PopAcquireWakeSourceSpinLock(&LockHandle);
    PopCurrentWakeInfo = v1;
    if ( PopWakeInfoCount == 1 )
    {
      v3 = (_QWORD *)qword_140F132D8;
      if ( *(__int64 **)qword_140F132D8 != &PopWakeInfoList
        || (v4 = *(_QWORD **)(qword_140F132D8 + 8), *v4 != qword_140F132D8) )
      {
        __fastfail(3u);
      }
      qword_140F132D8 = *(_QWORD *)(qword_140F132D8 + 8);
      *v4 = &PopWakeInfoList;
      v3[1] = v3;
      *v3 = v3;
      PopWakeInfoDereference((__int64)v3);
      --PopWakeInfoCount;
    }
    PopWakeSourceWorkState = 0;
    PopReleaseWakeSourceSpinLock(&LockHandle);
  }
  result = KeResetEvent(&PopWakeSourceAvailable);
  PopFixedWakeSourceMask = 0;
  return result;
}
