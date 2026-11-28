/*
 * XREFs of IppNotifyRouteChangeAtPassive @ 0x1C008BC90
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceNsiClientContext @ 0x1C005C23C (IppDereferenceNsiClientContext.c)
 *     RtlAcquireWriteLock @ 0x1C005DB6C (RtlAcquireWriteLock.c)
 *     IppDereferenceRoute @ 0x1C008BDEC (IppDereferenceRoute.c)
 *     _guard_dispatch_icall_nop @ 0x1C00B40B0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00B4400 (memset.c)
 *     Ipv6pUpdatePrefixBasedAddress @ 0x1C017B740 (Ipv6pUpdatePrefixBasedAddress.c)
 */

void __fastcall IppNotifyRouteChangeAtPassive(_QWORD *P)
{
  _QWORD *v2; // rbx
  __int64 v3; // r12
  __int64 v4; // r14
  __int64 v5; // rsi
  int v6; // eax
  int v7; // ecx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-50h] BYREF
  _QWORD v9[7]; // [rsp+38h] [rbp-38h] BYREF
  int v10; // [rsp+A0h] [rbp+30h] BYREF

  memset(v9, 0, sizeof(v9));
  v2 = (_QWORD *)P[2];
  v3 = *(_QWORD *)(*v2 + 48LL);
  v4 = *(_QWORD *)(*(_QWORD *)v3 + 120LL);
  v5 = *(_QWORD *)(v4 + 20360);
  memset(v9, 0, sizeof(v9));
  v9[0] = *(_QWORD *)v5;
  LOWORD(v9[1]) = 16;
  LODWORD(v9[3]) = 48;
  if ( (int *)v4 != &Ipv4Global )
    LODWORD(v9[3]) = 72;
  v6 = *((_DWORD *)P + 6);
  LODWORD(v9[4]) = 0;
  v9[2] = v2 + 1;
  HIDWORD(v9[1]) = v6;
  if ( v6 == 2 )
  {
    v7 = *(_DWORD *)(*v2 + 112LL);
    v9[5] = &v10;
    v10 = v7;
    v9[6] = 0x1000000004LL;
  }
  (*(void (__fastcall **)(_QWORD *))(*(_QWORD *)(v5 + 8) + 8LL))(v9);
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v5 + 112), 0xFFFFFFFE) == 3 )
    KeSetEvent((PRKEVENT)(v5 + 120), 0, 0);
  RtlAcquireWriteLock(v3 + 376, &LockHandle);
  if ( (int *)v4 != &Ipv4Global && (*(_BYTE *)(*(_QWORD *)(*v2 + 48LL) + 392LL) & 2) != 0 )
    Ipv6pUpdatePrefixBasedAddress(*v2, v2 + 1);
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  IppDereferenceNsiClientContext(v4);
  IppDereferenceRoute(*v2);
  ExFreePoolWithTag(P, 0x676E7049u);
}
