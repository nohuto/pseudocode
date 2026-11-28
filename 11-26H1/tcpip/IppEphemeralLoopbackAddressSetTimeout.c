/*
 * XREFs of IppEphemeralLoopbackAddressSetTimeout @ 0x14001F0F8
 * Callers:
 *     IppCompartmentSetTimeout @ 0x14001EDD0 (IppCompartmentSetTimeout.c)
 * Callees:
 *     IppEnumerateAdaptiveTableEntry @ 0x14008A600 (IppEnumerateAdaptiveTableEntry.c)
 *     IppEphemeralLoopbackAddressSetStartOrContinueTimer @ 0x140128FD4 (IppEphemeralLoopbackAddressSetStartOrContinueTimer.c)
 *     IppRemoveLocalEphemeralAddressUnderLock @ 0x14012927C (IppRemoveLocalEphemeralAddressUnderLock.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 */

void __fastcall IppEphemeralLoopbackAddressSetTimeout(__int64 a1, unsigned int a2)
{
  __int64 v4; // rdi
  int v5; // ecx
  __int64 v6; // rax
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-40h] BYREF
  _OWORD v8[2]; // [rsp+38h] [rbp-28h] BYREF

  memset(v8, 0, 28);
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( *(int **)(a1 + 40) == &Ipv4Global )
  {
    v4 = a1 + 1728;
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(a1 + 1728), &LockHandle);
    while ( *(_DWORD *)(a1 + 1736) )
      ;
    v5 = *(_DWORD *)(a1 + 1768);
    if ( v5 && (int)(a2 - v5) >= 0 || (*(_DWORD *)(a1 + 1780) & 1) != 0 )
    {
      memset(v8, 0, sizeof(v8));
      while ( 1 )
      {
        v6 = IppEnumerateAdaptiveTableEntry(a1 + 1744, v8);
        if ( !v6 )
          break;
        if ( (unsigned __int64)(*(_QWORD *)(*(_QWORD *)(v6 - 40) + 24LL) - 2LL) < 2 )
          IppRemoveLocalEphemeralAddressUnderLock(v6 - 72);
      }
      *(_DWORD *)(a1 + 1780) &= ~1u;
      *(_DWORD *)(a1 + 1768) = 0;
      IppEphemeralLoopbackAddressSetStartOrContinueTimer(v4, a2, 0LL);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
      ++*(_DWORD *)(*(_QWORD *)(a1 + 40) + 22888LL);
      ++IppTimerProtocolTimersProcessed;
    }
    else
    {
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    }
  }
}
