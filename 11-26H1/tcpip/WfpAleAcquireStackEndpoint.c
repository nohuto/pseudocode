/*
 * XREFs of WfpAleAcquireStackEndpoint @ 0x1400AD8E0
 * Callers:
 *     WfpReinjectTunnelPacketTL @ 0x140154C74 (WfpReinjectTunnelPacketTL.c)
 *     WfpAleEnumEndpoints @ 0x140177788 (WfpAleEnumEndpoints.c)
 *     WfpAlepAuthorizeSendSecureCompletion @ 0x140178C90 (WfpAlepAuthorizeSendSecureCompletion.c)
 * Callees:
 *     WfpPoolAllocNonPaged @ 0x1400ABD40 (WfpPoolAllocNonPaged.c)
 *     InetInspectReferenceEndpoint @ 0x1400ADAD0 (InetInspectReferenceEndpoint.c)
 *     WfpStringCchCopyA @ 0x140150194 (WfpStringCchCopyA.c)
 */

KSPIN_LOCK __fastcall WfpAleAcquireStackEndpoint(_DWORD *SpinLock, unsigned int *a2)
{
  PKSPIN_LOCK v2; // r12
  KSPIN_LOCK v5; // rsi
  int v6; // eax
  unsigned int v7; // edi
  KSPIN_LOCK v8; // rbp
  __int64 v9; // r14
  bool v10; // zf
  void *v11; // rdi
  __int64 v13; // rax
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-48h] BYREF
  PKSPIN_LOCK v15; // [rsp+70h] [rbp+8h] BYREF

  v2 = (PKSPIN_LOCK)(SpinLock + 32);
  v15 = (PKSPIN_LOCK)(SpinLock + 32);
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( (SpinLock[32] & 1) == 0 )
    return 0LL;
  v5 = *((_QWORD *)SpinLock + 44);
  if ( (SpinLock[12] & 0x10) != 0 )
  {
    v7 = 5;
  }
  else
  {
    v6 = SpinLock[10];
    if ( v6 == 6 )
    {
      if ( v5 )
      {
        v7 = 3;
        goto LABEL_7;
      }
      v7 = 2;
      v5 = *(_QWORD *)(*((_QWORD *)SpinLock + 68) + 352LL);
    }
    else
    {
      v7 = 0;
      if ( v6 == 17 )
        v7 = 4;
    }
  }
  if ( !v5 )
  {
    *a2 = v7;
    return -1LL;
  }
LABEL_7:
  v8 = 0LL;
  v9 = 0LL;
  v15 = 0LL;
  if ( gAleDebugEnabled )
  {
    v13 = WfpPoolAllocNonPaged(27LL, 0x4C656C41u, (__int64 *)&v15);
    v8 = (KSPIN_LOCK)v15;
    v9 = v13;
    if ( !v13 )
      WfpStringCchCopyA("WfpAleAcquireStackEndpoint", 27LL, v15);
  }
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)SpinLock, &LockHandle);
  while ( SpinLock[2] )
    ;
  v10 = gAleDebugEnabled == 1;
  *((_QWORD *)SpinLock + 2) = KeGetCurrentThread();
  if ( v10 && !v9 )
    *((_QWORD *)SpinLock + 3) = v8;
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
  *((_QWORD *)SpinLock + 2) = 0LL;
  if ( gAleDebugEnabled == 1 )
  {
    v11 = (void *)*((_QWORD *)SpinLock + 3);
    *((_QWORD *)SpinLock + 3) = 0LL;
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( gAleDebugEnabled == 1 )
  {
    if ( v11 )
      ExFreePoolWithTag(v11, 0);
  }
  return v5;
}
