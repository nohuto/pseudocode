/*
 * XREFs of InetCreateOrReferenceCompartmentById @ 0x1401C355C
 * Callers:
 *     TcpNlClientAddCompartment @ 0x14016A8D0 (TcpNlClientAddCompartment.c)
 *     UdpNlClientAddCompartment @ 0x14016DB20 (UdpNlClientAddCompartment.c)
 * Callees:
 *     InetGetCompartmentUnderLock @ 0x140094970 (InetGetCompartmentUnderLock.c)
 *     RtlAcquireScalableReadLock @ 0x1400993E0 (RtlAcquireScalableReadLock.c)
 *     RtlReleaseScalableReadLock @ 0x140099490 (RtlReleaseScalableReadLock.c)
 *     RtlAcquireScalableWriteLock @ 0x1400D0A90 (RtlAcquireScalableWriteLock.c)
 *     InetDeleteCompartment @ 0x1401C3690 (InetDeleteCompartment.c)
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
 */

__int64 __fastcall InetCreateOrReferenceCompartmentById(__int64 a1, unsigned int a2)
{
  int v3; // esi
  volatile signed __int32 *CompartmentUnderLock; // rbx
  unsigned int *Pool2; // rax
  unsigned int *v7; // rbx
  char v8; // bp
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-38h] BYREF
  KIRQL v11; // [rsp+60h] [rbp+8h] BYREF
  unsigned int v12; // [rsp+70h] [rbp+18h] BYREF

  v3 = 0;
  v11 = 0;
  v12 = 0;
  RtlAcquireScalableReadLock((PKSPIN_LOCK)a1, &v12, &v11);
  CompartmentUnderLock = InetGetCompartmentUnderLock(a1, a2, 1);
  RtlReleaseScalableReadLock(a1, v12, v11);
  if ( !CompartmentUnderLock )
  {
    memset(&LockHandle, 0, sizeof(LockHandle));
    Pool2 = (unsigned int *)ExAllocatePool2(64LL, 40LL, 1866690121LL);
    v7 = Pool2;
    if ( Pool2 )
    {
      *Pool2 = a2;
      Pool2[1] = 1;
      v3 = (*(__int64 (__fastcall **)(unsigned int *, _QWORD))(a1 + 336))(Pool2 + 8, a2);
      if ( v3 >= 0 )
      {
        RtlAcquireScalableWriteLock(a1, &LockHandle);
        if ( InetGetCompartmentUnderLock(a1, a2, 1) )
        {
          v8 = 1;
        }
        else
        {
          v8 = 0;
          RtlInsertEntryHashTable(
            *(PRTL_DYNAMIC_HASH_TABLE *)(a1 + 320),
            (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(v7 + 2),
            (int)*v7,
            0LL);
          if ( *v7 == 1 )
            *(_QWORD *)(a1 + 328) = v7;
        }
        KeReleaseInStackQueuedSpinLock(&LockHandle);
        if ( v8 )
          InetDeleteCompartment(a1, v7);
      }
    }
    else
    {
      return (unsigned int)-1073741801;
    }
  }
  return (unsigned int)v3;
}
