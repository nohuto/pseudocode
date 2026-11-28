/*
 * XREFs of TcpEnumerateBoundEndpoints_scrap @ 0x14015F01C
 * Callers:
 *     TcpEnumerateConnectionType @ 0x14010C1A0 (TcpEnumerateConnectionType.c)
 * Callees:
 *     CheckAndFixEnumerationPlaceHolder @ 0x140024D90 (CheckAndFixEnumerationPlaceHolder.c)
 *     INETADDR_SETSOCKADDR @ 0x140038960 (INETADDR_SETSOCKADDR.c)
 *     RhAppendHistory @ 0x140064310 (RhAppendHistory.c)
 *     TcpCleanupEndpoint @ 0x140066590 (TcpCleanupEndpoint.c)
 *     TcpGetPortPoolInCurrentCompartment @ 0x140093430 (TcpGetPortPoolInCurrentCompartment.c)
 *     RtlAcquireWriteLock @ 0x140093AD0 (RtlAcquireWriteLock.c)
 *     InetContinueEnumeratePortPool @ 0x14009DCD0 (InetContinueEnumeratePortPool.c)
 *     DereferenceAssignmentArray @ 0x1400C1B40 (DereferenceAssignmentArray.c)
 *     InetBeginEnumeratePortPool @ 0x1400D0AE0 (InetBeginEnumeratePortPool.c)
 *     INETADDR_SETANY @ 0x1400EDD00 (INETADDR_SETANY.c)
 *     memset @ 0x1401C60C0 (memset.c)
 */

__int64 __fastcall TcpEnumerateBoundEndpoints_scrap(__int64 a1, __int64 a2, __int64 a3, int a4, _DWORD *a5)
{
  __int64 PortPoolInCurrentCompartment; // r12
  unsigned __int64 v9; // rdi
  KIRQL v10; // al
  __int64 v11; // r9
  KIRQL v12; // bp
  int Value; // r9d
  __int128 *v14; // r8
  __int64 v15; // r9
  __int64 v16; // rax
  __int64 v17; // rbp
  __int64 v19; // rbx
  __int64 v20; // rbx
  __int64 *v21; // rcx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-C8h] BYREF
  __int64 v23[21]; // [rsp+50h] [rbp-A8h] BYREF

  memset(v23, 0, 0x60uLL);
  PortPoolInCurrentCompartment = TcpGetPortPoolInCurrentCompartment();
  v9 = InetBeginEnumeratePortPool(PortPoolInCurrentCompartment, 1, v23);
  if ( v9 )
  {
    while ( *a5 != a4 )
    {
      v10 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v9 - 120));
      v11 = *(_QWORD *)(v9 - 24);
      v12 = v10;
      if ( v11 )
      {
        v15 = *(_QWORD *)(v11 + 16);
        v14 = *(__int128 **)v15;
        Value = *(_DWORD *)(v15 + 8);
      }
      else
      {
        Value = scopeid_unspecified.Value;
        v14 = (__int128 *)&in6addr_any;
        if ( *(_WORD *)(*(_QWORD *)(v9 - 16) + 24LL) != 23 )
          v14 = (__int128 *)&in4addr_any;
      }
      INETADDR_SETSOCKADDR(
        *(_WORD *)(*(_QWORD *)(v9 - 16) + 24LL),
        a1 + 56LL * (unsigned int)*a5,
        v14,
        Value,
        *(_WORD *)(v9 - 6));
      *(_WORD *)(a1 + 56LL * (unsigned int)*a5 + 28) = *(_WORD *)(*(_QWORD *)(v9 - 16) + 24LL);
      INETADDR_SETANY(a1 + 56LL * (unsigned int)*a5 + 28);
      if ( a2 )
      {
        v16 = 32LL * (unsigned int)*a5;
        *(_OWORD *)(v16 + a2) = 0LL;
        *(_OWORD *)(v16 + a2 + 16) = 0LL;
        *(_DWORD *)(a2 + 32LL * (unsigned int)*a5 + 12) = (unsigned int)PsGetProcessId(*(PEPROCESS *)(v9 - 80));
        *(_QWORD *)(a2 + 32LL * (unsigned int)*a5 + 16) = *(_QWORD *)(v9 - 56);
        *(_QWORD *)(a2 + 32LL * (unsigned int)*a5 + 24) = *(_QWORD *)(v9 - 48);
      }
      if ( a3 )
      {
        *(_BYTE *)(a3 + 24LL * (unsigned int)*a5 + 4) = (*(_BYTE *)(v9 + 81) & 0x20) == 0;
        *(_DWORD *)(a3 + 24LL * (unsigned int)*a5) = 100;
        *(_DWORD *)(a3 + 24LL * (unsigned int)*a5 + 8) = 0;
        *(_DWORD *)(a3 + 24LL * (unsigned int)*a5 + 12) = 6;
      }
      ++*a5;
      KeReleaseSpinLock((PKSPIN_LOCK)(v9 - 120), v12);
      v17 = _InterlockedDecrement64((volatile signed __int64 *)(v9 - 112));
      if ( v17 < 0 )
        goto LABEL_25;
      if ( EndpointReferenceHistory )
        RhAppendHistory((int *)EndpointReferenceHistory, v17, v9 - 120);
      if ( !v17 )
        TcpCleanupEndpoint(v9 - 120);
      v9 = (unsigned __int64)InetContinueEnumeratePortPool(PortPoolInCurrentCompartment, v23);
      if ( !v9 )
        return v9 != 0 ? 0x105 : 0;
    }
    v19 = _InterlockedDecrement64((volatile signed __int64 *)(v9 - 112));
    if ( v19 < 0 )
LABEL_25:
      KeBugCheck(0x1Cu);
    if ( EndpointReferenceHistory )
      RhAppendHistory((int *)EndpointReferenceHistory, v19, v9 - 120);
    if ( !v19 )
      TcpCleanupEndpoint(v9 - 120);
    v20 = v23[4];
    memset(&LockHandle, 0, sizeof(LockHandle));
    RtlAcquireWriteLock(v23[4], &LockHandle);
    v21 = (__int64 *)v23[3];
    *(_QWORD *)v23[3] = v23[0];
    CheckAndFixEnumerationPlaceHolder(v21);
    DereferenceAssignmentArray(v20);
    KeReleaseInStackQueuedSpinLock(&LockHandle);
  }
  return v9 != 0 ? 0x105 : 0;
}
