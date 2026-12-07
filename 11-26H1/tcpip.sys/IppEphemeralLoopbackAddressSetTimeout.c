/*
 * XREFs of IppEphemeralLoopbackAddressSetTimeout
 * Callers:
 *     IppCompartmentSetTimeout
 * Callees:
 *     __security_check_cookie
 *     IppEnumerateAdaptiveTableEntry
 *     IppEphemeralLoopbackAddressSetStartOrContinueTimer
 *     IppRemoveLocalEphemeralAddressUnderLock
 */

void __fastcall IppEphemeralLoopbackAddressSetTimeout(__int64 a1, unsigned int a2)
{
  _DWORD *v4; // rdi
  int v5; // ecx
  PVOID *v6; // rax
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-40h] BYREF
  _OWORD v8[2]; // [rsp+38h] [rbp-28h] BYREF

  memset(v8, 0, 28);
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( *(int **)(a1 + 40) == &Ipv4Global )
  {
    v4 = (_DWORD *)(a1 + 1728);
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(a1 + 1728), &LockHandle);
    while ( *(_DWORD *)(a1 + 1736) )
    {
      ;
    }
    v5 = *(_DWORD *)(a1 + 1768);
    if ( v5 && (int)(a2 - v5) >= 0 || (*(_DWORD *)(a1 + 1780) & 1) != 0 )
    {
      memset(v8, 0, sizeof(v8));
      while ( 1 )
      {
        v6 = IppEnumerateAdaptiveTableEntry((PVOID **)(a1 + 1744), (ULONG *)v8);
        if ( !v6 )
        {
          break;
        }
        if ( (unsigned __int64)(*((_QWORD *)*(v6 - 5) + 3) - 2LL) < 2 )
        {
          IppRemoveLocalEphemeralAddressUnderLock((__int64)(v6 - 9));
        }
      }
      *(_DWORD *)(a1 + 1780) &= ~1u;
      *(_DWORD *)(a1 + 1768) = 0;
      IppEphemeralLoopbackAddressSetStartOrContinueTimer(v4, a2, 0);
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
