/*
 * XREFs of IppNotifyRouteChangeAtPassive @ 0x14018BD50
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceRoute @ 0x140059160 (IppDereferenceRoute.c)
 *     RtlAcquireWriteLock @ 0x140093AD0 (RtlAcquireWriteLock.c)
 *     IppDereferenceNsiClientContext @ 0x1400B351C (IppDereferenceNsiClientContext.c)
 *     IppLogRouteNotificationEvent @ 0x14011DD08 (IppLogRouteNotificationEvent.c)
 *     Ipv6pUpdatePrefixBasedAddress @ 0x1401A7E00 (Ipv6pUpdatePrefixBasedAddress.c)
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
 *     memset @ 0x1401C60C0 (memset.c)
 */

void __fastcall IppNotifyRouteChangeAtPassive(_QWORD *P)
{
  __int64 *v2; // rbx
  char v3; // r15
  __int64 v4; // r12
  _DWORD *v5; // r8
  __int64 v6; // r14
  _QWORD *v7; // r13
  int v8; // edx
  int v9; // ecx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-49h] BYREF
  _QWORD v11[16]; // [rsp+50h] [rbp-29h] BYREF
  int v12; // [rsp+E0h] [rbp+67h] BYREF

  memset(v11, 0, 0x40uLL);
  v2 = (__int64 *)P[2];
  v3 = byte_14023682B & 0x40;
  v4 = *(_QWORD *)(*v2 + 56);
  v5 = *(_DWORD **)v4;
  v6 = *(_QWORD *)(*(_QWORD *)v4 + 40LL);
  v7 = *(_QWORD **)(v6 + 19528);
  v12 = 0;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v11[0] = *v7;
  LOWORD(v11[1]) = 16;
  v11[2] = v2 + 1;
  LODWORD(v11[3]) = 48;
  if ( (int *)v6 != &Ipv4Global )
    LODWORD(v11[3]) = 72;
  v8 = *((_DWORD *)P + 6);
  HIDWORD(v11[1]) = v8;
  LODWORD(v11[4]) = 0;
  if ( v8 == 2 )
  {
    v9 = *(_DWORD *)(*v2 + 128);
    v11[5] = &v12;
    v12 = v9;
    v11[6] = 0x1000000004LL;
  }
  LODWORD(v11[7]) = *v5;
  if ( v3 )
    IppLogRouteNotificationEvent(*v2, (__int64)(v2 + 1), *((_DWORD *)P + 14), 1, v8);
  (*(void (__fastcall **)(_QWORD *))(v7[1] + 8LL))(v11);
  if ( v3 )
    IppLogRouteNotificationEvent(*v2, (__int64)(v2 + 1), *((_DWORD *)P + 14), 2, *((_DWORD *)P + 6));
  RtlAcquireWriteLock(v4 + 376, &LockHandle);
  if ( (int *)v6 != &Ipv4Global && (*(_BYTE *)(*(_QWORD *)(*v2 + 56) + 392LL) & 2) != 0 )
    Ipv6pUpdatePrefixBasedAddress(*v2, v2 + 1, 20LL);
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  IppDereferenceNsiClientContext(v6);
  IppDereferenceRoute((volatile signed __int64 *)*v2);
  ExFreePoolWithTag(P, 0x676E7049u);
}
