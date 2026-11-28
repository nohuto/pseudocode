/*
 * XREFs of RawCleanupEndpoint @ 0x1400055E8
 * Callers:
 *     RawDereferenceEndpoint @ 0x1400055C4 (RawDereferenceEndpoint.c)
 * Callees:
 *     InetDereferenceClient @ 0x140004ED0 (InetDereferenceClient.c)
 *     InetLeavePathAf @ 0x1400594C0 (InetLeavePathAf.c)
 *     InetDereferenceLocalAddressAf @ 0x140066380 (InetDereferenceLocalAddressAf.c)
 *     _InetDereferenceCompartmentAf @ 0x140066470 (_InetDereferenceCompartmentAf.c)
 *     _InetDereferenceAf @ 0x140067230 (_InetDereferenceAf.c)
 *     InetCleanupSs @ 0x140068070 (InetCleanupSs.c)
 *     InetInspectCleanupEndpoint @ 0x140068120 (InetInspectCleanupEndpoint.c)
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
 */

void __fastcall RawCleanupEndpoint(char *P)
{
  char **v2; // rcx
  PVOID *v3; // rdx
  __int64 v4; // rcx
  void (__fastcall *v5)(_QWORD, _QWORD); // rax
  KSPIN_LOCK *v6; // rcx
  void *v7; // rcx
  __int64 v8; // rcx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  if ( *((_QWORD *)P + 26) )
  {
    InetLeavePathAf(*((_QWORD *)P + 27));
    v8 = *((_QWORD *)P + 27);
    if ( v8 != *((_QWORD *)P + 15) )
      InetDereferenceAf(v8);
  }
  if ( (*((_DWORD *)P + 6) & 1) != 0 )
  {
    memset(&LockHandle, 0, sizeof(LockHandle));
    KeAcquireInStackQueuedSpinLock(&RawEndpointMrswLock, &LockHandle);
    while ( dword_1402353C8 )
      ;
    v2 = (char **)*((_QWORD *)P + 4);
    if ( v2[1] != P + 32 || (v3 = (PVOID *)*((_QWORD *)P + 5), *v3 != P + 32) )
      __fastfail(3u);
    *v3 = v2;
    v2[1] = (char *)v3;
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(*((_QWORD *)P + 15) + 128LL)
                                                    + (((unsigned __int64)HIDWORD(KeGetPcr()[1].LockArray) << 6) | 0x18)));
    if ( *((_QWORD *)P + 14) )
      InetDereferenceLocalAddressAf(*((_QWORD *)P + 15));
    v4 = *((_QWORD *)P + 15);
    if ( v4 != *((_QWORD *)P + 7) )
      InetDereferenceAf(v4);
  }
  v5 = (void (__fastcall *)(_QWORD, _QWORD))*((_QWORD *)P + 18);
  if ( v5 )
    v5(*((_QWORD *)P + 19), 0LL);
  v6 = (KSPIN_LOCK *)*((_QWORD *)P + 11);
  if ( v6 )
    InetInspectCleanupEndpoint(v6);
  InetCleanupSs(P + 168, *((_QWORD *)P + 7));
  v7 = (void *)*((_QWORD *)P + 10);
  if ( v7 )
    ObfDereferenceObject(v7);
  ObfDereferenceObject(*((PVOID *)P + 9));
  if ( *((_QWORD *)P + 12) )
    InetDereferenceCompartmentAf(*((_QWORD *)P + 7));
  InetDereferenceAf(*((_QWORD *)P + 7));
  InetDereferenceClient(*((_QWORD *)P + 6));
  ExFreePoolWithTag(P, 0);
}
