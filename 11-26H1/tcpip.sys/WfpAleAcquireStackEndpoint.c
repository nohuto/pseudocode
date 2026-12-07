/*
 * XREFs of WfpAleAcquireStackEndpoint
 * Callers:
 *     WfpAleEnumEndpoints
 *     WfpAlepAuthorizeSendSecureCompletion
 *     WfpReinjectTunnelPacketTL
 * Callees:
 *     InetInspectReferenceEndpoint
 *     WfpPoolAllocNonPaged
 *     WfpStringCchCopyA
 */

volatile signed __int64 *__fastcall WfpAleAcquireStackEndpoint(PKSPIN_LOCK SpinLock, int *a2)
{
  PKSPIN_LOCK v2; // r12
  volatile signed __int64 *v5; // rsi
  int v6; // eax
  int v7; // edi
  _BYTE *v8; // rbp
  __int64 v9; // r14
  bool v10; // zf
  void *v11; // rdi
  __int64 v13; // rax
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-48h] BYREF
  _BYTE *v15; // [rsp+70h] [rbp+8h] BYREF

  v2 = SpinLock + 16;
  v15 = SpinLock + 16;
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( (SpinLock[16] & 1) == 0 )
  {
    return 0LL;
  }
  v5 = (volatile signed __int64 *)SpinLock[44];
  if ( (SpinLock[6] & 0x10) != 0 )
  {
    v7 = 5;
  }
  else
  {
    v6 = *((_DWORD *)SpinLock + 10);
    if ( v6 == 6 )
    {
      if ( v5 )
      {
        v7 = 3;
        goto LABEL_7;
      }
      v7 = 2;
      v5 = *(volatile signed __int64 **)(SpinLock[68] + 352);
    }
    else
    {
      v7 = 0;
      if ( v6 == 17 )
      {
        v7 = 4;
      }
    }
  }
  if ( !v5 )
  {
    *a2 = v7;
    return (volatile signed __int64 *)-1LL;
  }
LABEL_7:
  v8 = 0LL;
  v9 = 0LL;
  v15 = 0LL;
  if ( gAleDebugEnabled )
  {
    v13 = WfpPoolAllocNonPaged(0x1BuLL, 'LelA', &v15);
    v8 = v15;
    v9 = v13;
    if ( !v13 )
    {
      WfpStringCchCopyA("WfpAleAcquireStackEndpoint", 0x1BuLL, v15);
    }
  }
  KeAcquireInStackQueuedSpinLock(SpinLock, &LockHandle);
  while ( *((_DWORD *)SpinLock + 2) )
  {
    ;
  }
  v10 = gAleDebugEnabled == 1;
  SpinLock[2] = (KSPIN_LOCK)KeGetCurrentThread();
  if ( v10 && !v9 )
  {
    SpinLock[3] = (KSPIN_LOCK)v8;
  }
  v15 = v2;
  if ( (*(_DWORD *)v2 & 1) != 0 )
  {
    InetInspectReferenceEndpoint(v5, v7);
    *a2 = v7;
  }
  else
  {
    v5 = 0LL;
  }
  v11 = 0LL;
  SpinLock[2] = 0LL;
  if ( gAleDebugEnabled == 1 )
  {
    v11 = (void *)SpinLock[3];
    SpinLock[3] = 0LL;
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( gAleDebugEnabled == 1 )
  {
    if ( v11 )
    {
      ExFreePoolWithTag(v11, 0);
    }
  }
  return v5;
}
