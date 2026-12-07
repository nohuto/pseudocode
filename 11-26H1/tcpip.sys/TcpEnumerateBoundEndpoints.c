/*
 * XREFs of TcpEnumerateBoundEndpoints
 * Callers:
 *     TcpEnumerateConnectionType
 * Callees:
 *     CheckAndFixEnumerationPlaceHolder
 *     DereferenceAssignmentArray
 *     INETADDR_SETANY
 *     INETADDR_SETSOCKADDR
 *     InetBeginEnumeratePortPool
 *     InetContinueEnumeratePortPool
 *     memset
 *     RhAppendHistory
 *     RtlAcquireWriteLock
 *     TcpCleanupEndpoint
 *     TcpGetPortPoolInCurrentCompartment
 */

__int64 __fastcall TcpEnumerateBoundEndpoints(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        __int64 a4,
        unsigned int a5,
        int a6,
        _DWORD *a7)
{
  __int64 v7; // rbx
  __int64 PortPoolInCurrentCompartment; // r12
  unsigned __int64 v10; // rdi
  KIRQL v11; // al
  __int64 v12; // r9
  KIRQL v13; // r15
  struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8 v14; // r9d
  const void *v15; // r8
  __int64 v16; // r9
  __int64 v17; // rbx
  unsigned __int64 v18; // rcx
  __int64 v19; // rbx
  __int64 v21; // rbx
  __int64 v22; // rbx
  __int64 *v23; // rcx
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-B8h] BYREF
  __int64 v25[19]; // [rsp+50h] [rbp-98h] BYREF

  v7 = a2;
  memset(v25, 0, 0x60uLL);
  PortPoolInCurrentCompartment = TcpGetPortPoolInCurrentCompartment();
  v10 = InetBeginEnumeratePortPool(PortPoolInCurrentCompartment, 1, v25);
  if ( v10 )
  {
    while ( *a7 != a6 )
    {
      v11 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v10 - 120));
      v12 = *(_QWORD *)(v10 - 24);
      v13 = v11;
      if ( v12 )
      {
        v16 = *(_QWORD *)(v12 + 16);
        v15 = *(const void **)v16;
        v14 = *(struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8 *)(v16 + 8);
      }
      else
      {
        v14 = scopeid_unspecified.0;
        v15 = &in6addr_any;
        if ( *(_WORD *)(*(_QWORD *)(v10 - 16) + 24LL) != 23 )
        {
          v15 = &in4addr_any;
        }
      }
      INETADDR_SETSOCKADDR(
        *(_WORD *)(*(_QWORD *)(v10 - 16) + 24LL),
        (PSOCKADDR)(a1 + 56LL * (unsigned int)*a7),
        v15,
        (SCOPE_ID)v14,
        *(_WORD *)(v10 - 6));
      *(_WORD *)(a1 + 56LL * (unsigned int)*a7 + 28) = *(_WORD *)(*(_QWORD *)(v10 - 16) + 24LL);
      INETADDR_SETANY((PSOCKADDR)(a1 + 56LL * (unsigned int)*a7 + 28));
      if ( v7 )
      {
        v17 = a3 * (unsigned __int64)(unsigned int)*a7 + v7;
        memset((void *)v17, 0, a3);
        *(_DWORD *)(v17 + 12) = (unsigned int)PsGetProcessId(*(PEPROCESS *)(v10 - 80));
        *(_QWORD *)(v17 + 16) = *(_QWORD *)(v10 - 56);
        *(_QWORD *)(v17 + 24) = *(_QWORD *)(v10 - 48);
      }
      if ( a4 )
      {
        v18 = a5 * (unsigned __int64)(unsigned int)*a7;
        *(_BYTE *)(a4 + v18 + 4) = (*(_BYTE *)(v10 + 81) & 0x20) == 0;
        *(_DWORD *)(a4 + v18) = 100;
        *(_DWORD *)(a4 + v18 + 8) = 0;
        *(_DWORD *)(a4 + v18 + 12) = 6;
      }
      ++*a7;
      KeReleaseSpinLock((PKSPIN_LOCK)(v10 - 120), v13);
      v19 = _InterlockedDecrement64((volatile signed __int64 *)(v10 - 112));
      if ( v19 < 0 )
      {
        goto LABEL_25;
      }
      if ( EndpointReferenceHistory )
      {
        RhAppendHistory((int *)EndpointReferenceHistory, v19, v10 - 120);
      }
      if ( !v19 )
      {
        TcpCleanupEndpoint(v10 - 120);
      }
      v7 = a2;
      v10 = (unsigned __int64)InetContinueEnumeratePortPool(PortPoolInCurrentCompartment, v25);
      if ( !v10 )
      {
        return v10 != 0 ? 0x105 : 0;
      }
    }
    v21 = _InterlockedDecrement64((volatile signed __int64 *)(v10 - 112));
    if ( v21 < 0 )
    {
LABEL_25:
      KeBugCheck(0x1Cu);
    }
    if ( EndpointReferenceHistory )
    {
      RhAppendHistory((int *)EndpointReferenceHistory, v21, v10 - 120);
    }
    if ( !v21 )
    {
      TcpCleanupEndpoint(v10 - 120);
    }
    v22 = v25[4];
    memset(&LockHandle, 0, sizeof(LockHandle));
    RtlAcquireWriteLock(v25[4], &LockHandle);
    v23 = (__int64 *)v25[3];
    *(_QWORD *)v25[3] = v25[0];
    CheckAndFixEnumerationPlaceHolder(v23);
    DereferenceAssignmentArray(v22);
    KeReleaseInStackQueuedSpinLock(&LockHandle);
  }
  return v10 != 0 ? 0x105 : 0;
}
