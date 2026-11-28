/*
 * XREFs of PciProcessCommandCompleteInterrupt @ 0x1400144F8
 * Callers:
 *     PciHotPlugCommandTimer @ 0x140014480 (PciHotPlugCommandTimer.c)
 *     PciProcessHotPlugInterrupts @ 0x1400151C0 (PciProcessHotPlugInterrupts.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall PciProcessCommandCompleteInterrupt(__int64 a1)
{
  __int64 *v2; // rdi
  __int64 v3; // rdx
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 24), &LockHandle);
  v2 = (__int64 *)(a1 + 8);
  if ( (__int64 *)*v2 != v2 )
  {
    KeCancelTimer((PKTIMER)(a1 + 40));
    v3 = *v2;
    *(_BYTE *)(v3 + 24LL * *(unsigned int *)(*v2 + 56) + 80) = 0;
    ++*(_DWORD *)(v3 + 56);
    *(_BYTE *)(a1 + 32) = 0;
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  return 0LL;
}
