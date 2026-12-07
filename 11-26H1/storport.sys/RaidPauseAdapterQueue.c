/*
 * XREFs of RaidPauseAdapterQueue
 * Callers:
 *     RaidAdapterDeviceReset
 *     RaidAdapterPowerDownDevice
 *     RaidAdapterResetBus
 *     RaidAdapterResetBusNoLock
 *     RaidAdapterSendSrbIoControlSynchronously
 *     RaidAdapterSendSrbProtocolCommandSynchronously
 *     RaidAdapterStopDeviceIrp
 *     RaidUnitTestDeviceQueue
 *     RaUnitStartResetIo
 *     StorPortAdapterIdleCondition
 *     StorPortCompleteRequest
 *     StorPortPause
 *     StorSendMFNDCommand
 * Callees:
 *     RaUnitLockForwardIo
 */

__int64 __fastcall RaidPauseAdapterQueue(__int64 a1)
{
  signed __int32 v2; // edi
  __int64 v3; // r9
  unsigned int v4; // ecx
  __int64 v5; // r8
  __int64 v6; // rdx
  _QWORD *i; // r14
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF
  _UNKNOWN *retaddr; // [rsp+48h] [rbp+0h]

  memset(&LockHandle, 0, sizeof(LockHandle));
  v2 = _InterlockedIncrement((volatile signed __int32 *)(a1 + 1052));
  if ( (*(_BYTE *)(a1 + 112) & 2) != 0 )
  {
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 136), &LockHandle);
    for ( i = *(_QWORD **)(a1 + 144); i != (_QWORD *)(a1 + 144); i = (_QWORD *)*i )
    {
      RaUnitLockForwardIo((__int64)(i - 8), 4);
    }
    KeReleaseInStackQueuedSpinLock(&LockHandle);
  }
  if ( (qword_140177448 & 0x200) != 0 )
  {
    v3 = *(unsigned int *)(a1 + 56);
    if ( *(_DWORD *)a1 != 1314275652 )
    {
      v4 = *(_DWORD *)(a1 + 4996);
      if ( v4 )
      {
        v5 = *(_QWORD *)(a1 + 5000);
        if ( v5 )
        {
          v6 = 6LL * (_InterlockedIncrement((volatile signed __int32 *)(a1 + 4992)) % v4);
          *(_DWORD *)(v5 + 8 * v6) = 6;
          *(_QWORD *)(v5 + 8 * v6 + 40) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
          *(_QWORD *)(v5 + 8 * v6 + 8) = retaddr;
          *(_QWORD *)(v5 + 8 * v6 + 16) = v2;
          *(_QWORD *)(v5 + 8 * v6 + 24) = a1;
          *(_QWORD *)(v5 + 8 * v6 + 32) = v3;
        }
      }
    }
  }
  return (unsigned int)v2;
}
