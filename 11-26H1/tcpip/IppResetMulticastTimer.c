/*
 * XREFs of IppResetMulticastTimer @ 0x14001E2D8
 * Callers:
 *     IppProcessMulticastDiscoveryQueryForSingleGroup @ 0x14001B630 (IppProcessMulticastDiscoveryQueryForSingleGroup.c)
 *     IppProcessMulticastDiscoveryTimeoutEvents @ 0x14001BEC0 (IppProcessMulticastDiscoveryTimeoutEvents.c)
 *     IppModifyMulticastGroupUnderLock @ 0x14002003C (IppModifyMulticastGroupUnderLock.c)
 *     IppReconnectMulticastAddress @ 0x14011B1D8 (IppReconnectMulticastAddress.c)
 * Callees:
 *     TtStopTimer @ 0x14001D53C (TtStopTimer.c)
 *     TtStartTimerEx @ 0x14001E420 (TtStartTimerEx.c)
 *     IppTimerUpdateNextExpirationTick @ 0x14001E4EC (IppTimerUpdateNextExpirationTick.c)
 */

__int64 __fastcall IppResetMulticastTimer(__int64 a1, __int64 a2, __int64 a3, unsigned int a4, int a5, char a6)
{
  __int64 v6; // rbx
  unsigned __int64 v9; // rdi
  __int64 v10; // r8
  __int64 result; // rax
  unsigned int v12; // ecx

  v6 = *(_QWORD *)(a3 + 8);
  v9 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
  if ( *(_QWORD *)a2 == a2 )
  {
    v10 = *(_QWORD *)(a3 + 32);
    if ( (_InterlockedExchangeAdd64(
            (volatile signed __int64 *)(*(_QWORD *)v10
                                      + (unsigned int)(*(_DWORD *)(v10 + 16)
                                                     * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v10 + 20)))),
            2uLL) & 1) != 0 )
      _InterlockedAdd64((volatile signed __int64 *)(v10 + 24), 2uLL);
    goto LABEL_4;
  }
  result = 0LL;
  v12 = *(_DWORD *)(a2 + 20) - v9;
  if ( v12 <= 0x7FFFFFFF )
    result = v12;
  if ( !a6 && (unsigned int)result > a4 )
  {
    TtStopTimer(a1, (__int64 *)a2);
LABEL_4:
    if ( !a5 && (*(_BYTE *)(v6 + 394) & 4) == 0 )
    {
      if ( _InterlockedIncrement64((volatile signed __int64 *)(v6 + 152)) <= 1 )
        __fastfail(0xEu);
      IoQueueWorkItem(
        *(PIO_WORKITEM *)(v6 + 744),
        (PIO_WORKITEM_ROUTINE)IppMulticastWorkerRoutine,
        DelayedWorkQueue,
        (PVOID)v6);
      *(_BYTE *)(v6 + 394) |= 4u;
    }
    result = TtStartTimerEx(a1, a2);
    if ( (_DWORD)result )
      return IppTimerUpdateNextExpirationTick((unsigned int)v9, (unsigned int)result);
  }
  return result;
}
