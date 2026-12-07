/*
 * XREFs of IppResetMulticastTimer
 * Callers:
 *     IppModifyMulticastGroupUnderLock
 *     IppProcessMulticastDiscoveryQueryForSingleGroup
 *     IppProcessMulticastDiscoveryTimeoutEvents
 *     IppReconnectMulticastAddress
 * Callees:
 *     IppTimerUpdateNextExpirationTick
 *     TtStartTimerEx
 *     TtStopTimer
 */

void __fastcall IppResetMulticastTimer(__int64 a1, __int64 a2, __int64 a3, unsigned int a4, int a5, char a6)
{
  __int64 v6; // rbx
  unsigned __int64 v9; // rdi
  __int64 v10; // r8
  unsigned int started; // eax
  unsigned int v12; // eax

  v6 = *(_QWORD *)(a3 + 8);
  v9 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL / 0x1F4;
  if ( *(_QWORD *)a2 == a2 )
  {
    v10 = *(_QWORD *)(a3 + 32);
    if ( (_InterlockedExchangeAdd64(
            (volatile signed __int64 *)(*(_QWORD *)v10
                                      + (unsigned int)(*(_DWORD *)(v10 + 16)
                                                     * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v10 + 20)))),
            2uLL) & 1) != 0 )
    {
      _InterlockedAdd64((volatile signed __int64 *)(v10 + 24), 2uLL);
    }
    goto LABEL_4;
  }
  v12 = 0;
  if ( (unsigned int)(*(_DWORD *)(a2 + 20) - v9) <= 0x7FFFFFFF )
  {
    v12 = *(_DWORD *)(a2 + 20) - v9;
  }
  if ( !a6 && v12 > a4 )
  {
    TtStopTimer(a1, a2);
LABEL_4:
    if ( !a5 && (*(_BYTE *)(v6 + 394) & 4) == 0 )
    {
      if ( _InterlockedIncrement64((volatile signed __int64 *)(v6 + 152)) <= 1 )
      {
        __fastfail(0xEu);
      }
      IoQueueWorkItem(*(PIO_WORKITEM *)(v6 + 744), IppMulticastWorkerRoutine, DelayedWorkQueue, (PVOID)v6);
      *(_BYTE *)(v6 + 394) |= 4u;
    }
    started = TtStartTimerEx(a1, a2, v9, a5);
    if ( started )
    {
      IppTimerUpdateNextExpirationTick(v9, started);
    }
  }
}
