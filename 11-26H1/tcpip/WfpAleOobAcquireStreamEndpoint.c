/*
 * XREFs of WfpAleOobAcquireStreamEndpoint @ 0x1400013E0
 * Callers:
 *     WfpAleStreamLayerChanged @ 0x140001FE0 (WfpAleStreamLayerChanged.c)
 * Callees:
 *     WfpPoolAllocNonPaged @ 0x1400ABD40 (WfpPoolAllocNonPaged.c)
 *     WfpStringCchCopyA @ 0x140150194 (WfpStringCchCopyA.c)
 */

KSPIN_LOCK __fastcall WfpAleOobAcquireStreamEndpoint(PKSPIN_LOCK SpinLock)
{
  KSPIN_LOCK v2; // rsi
  __int64 v3; // rbp
  KSPIN_LOCK v4; // rdi
  bool v5; // zf
  void *v6; // rdi
  __int64 v8; // rax
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-38h] BYREF
  KSPIN_LOCK v10; // [rsp+60h] [rbp+8h] BYREF

  v2 = 0LL;
  if ( (SpinLock[16] & 1) == 0 )
    return 0LL;
  v3 = 0LL;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v4 = 0LL;
  v10 = 0LL;
  if ( gAleDebugEnabled )
  {
    v8 = WfpPoolAllocNonPaged(31LL, 1281715265LL, &v10);
    v4 = v10;
    v3 = v8;
    if ( !v8 )
      WfpStringCchCopyA("WfpAleOobAcquireStreamEndpoint", 31LL, v10);
  }
  KeAcquireInStackQueuedSpinLock(SpinLock, &LockHandle);
  while ( *((_DWORD *)SpinLock + 2) )
    ;
  v5 = gAleDebugEnabled == 1;
  SpinLock[2] = (KSPIN_LOCK)KeGetCurrentThread();
  if ( v5 && !v3 )
    SpinLock[3] = v4;
  if ( (SpinLock[16] & 1) != 0 )
  {
    if ( _InterlockedIncrement64((volatile signed __int64 *)(SpinLock[44] + 8)) <= 1 )
      __fastfail(0xEu);
    v2 = SpinLock[44];
  }
  v5 = gAleDebugEnabled == 1;
  v6 = 0LL;
  SpinLock[2] = 0LL;
  if ( v5 )
  {
    v6 = (void *)SpinLock[3];
    SpinLock[3] = 0LL;
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( gAleDebugEnabled == 1 )
  {
    if ( v6 )
      ExFreePoolWithTag(v6, 0);
  }
  return v2;
}
