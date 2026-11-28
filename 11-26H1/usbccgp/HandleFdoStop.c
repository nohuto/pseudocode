/*
 * XREFs of HandleFdoStop @ 0x14001389C
 * Callers:
 *     DispatchFdoPnp @ 0x1400281D0 (DispatchFdoPnp.c)
 * Callees:
 *     CancelParentWaitWake @ 0x14000A050 (CancelParentWaitWake.c)
 *     ParentCloseConfiguration @ 0x140012A8C (ParentCloseConfiguration.c)
 *     WaitForSignal @ 0x140028714 (WaitForSignal.c)
 */

__int64 __fastcall HandleFdoStop(__int64 a1, __int64 a2)
{
  char v4; // di
  __int64 result; // rax
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  v4 = 0;
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 256), &LockHandle);
  if ( *(_DWORD *)(a1 + 12) == 4 )
    *(_DWORD *)(a1 + 12) = 5;
  else
    v4 = 1;
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( !v4 )
  {
    CancelParentWaitWake(a1);
    WaitForSignal((PVOID)(a1 + 288));
    ParentCloseConfiguration(a1);
  }
  result = 0LL;
  *(_DWORD *)(a2 + 48) = 0;
  return result;
}
