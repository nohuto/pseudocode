/*
 * XREFs of UdpEnumerateEndpoints_scrap @ 0x14016AEA8
 * Callers:
 *     UdpEnumerateAllEndpointObjects @ 0x140141140 (UdpEnumerateAllEndpointObjects.c)
 * Callees:
 *     CheckAndFixEnumerationPlaceHolder @ 0x140024D90 (CheckAndFixEnumerationPlaceHolder.c)
 *     RtlAcquireReadLock @ 0x140060F50 (RtlAcquireReadLock.c)
 *     UdpDereferenceEndpoint @ 0x140069D80 (UdpDereferenceEndpoint.c)
 *     RtlReleaseReadLock @ 0x140086770 (RtlReleaseReadLock.c)
 *     UdpGetPortPoolInCurrentCompartment @ 0x1400933A0 (UdpGetPortPoolInCurrentCompartment.c)
 *     RtlAcquireWriteLock @ 0x140093AD0 (RtlAcquireWriteLock.c)
 *     InetContinueEnumeratePortPool @ 0x14009DCD0 (InetContinueEnumeratePortPool.c)
 *     InetInspectQueryQoSFlowHandle @ 0x1400B4AE0 (InetInspectQueryQoSFlowHandle.c)
 *     DereferenceAssignmentArray @ 0x1400C1B40 (DereferenceAssignmentArray.c)
 *     InetSetSockAddr @ 0x1400C53C0 (InetSetSockAddr.c)
 *     InetBeginEnumeratePortPool @ 0x1400D0AE0 (InetBeginEnumeratePortPool.c)
 *     InetInspectDereferenceQoSFlowHandle @ 0x14012456C (InetInspectDereferenceQoSFlowHandle.c)
 *     memset @ 0x1401C60C0 (memset.c)
 */

unsigned __int64 __fastcall UdpEnumerateEndpoints_scrap(__int64 a1, __int64 a2, __int64 a3, int a4, _DWORD *a5)
{
  __int64 PortPoolInCurrentCompartment; // r12
  unsigned __int64 result; // rax
  __int64 *v10; // rdi
  __int64 v11; // rsi
  volatile signed __int32 *v12; // rcx
  __int64 v13; // rax
  IN6_ADDR *v14; // r9
  int Value; // eax
  __int64 v16; // rax
  char v17; // cl
  __int64 v18; // r9
  char v19; // dl
  __int64 QoSFlowHandle; // rdi
  int FlowTrafficClass; // ecx
  __int64 v22; // rbx
  __int64 *v23; // rcx
  KIRQL v24[8]; // [rsp+30h] [rbp-71h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+38h] [rbp-69h] BYREF
  __int64 v26[20]; // [rsp+50h] [rbp-51h] BYREF

  v24[0] = 0;
  memset(v26, 0, 0x60uLL);
  PortPoolInCurrentCompartment = UdpGetPortPoolInCurrentCompartment();
  result = InetBeginEnumeratePortPool(PortPoolInCurrentCompartment, 1, v26);
  v10 = (__int64 *)result;
  if ( result )
  {
    while ( 1 )
    {
      v11 = (__int64)(v10 - 15);
      v12 = (volatile signed __int32 *)(v10 - 15);
      if ( *a5 == a4 )
        break;
      RtlAcquireReadLock(v12, v24);
      v13 = *(v10 - 2);
      if ( v13 )
      {
        v16 = *(_QWORD *)(v13 + 16);
        v14 = *(IN6_ADDR **)v16;
        Value = *(_DWORD *)(v16 + 8);
      }
      else
      {
        v14 = (IN6_ADDR *)&in6addr_any;
        if ( *(_WORD *)(*(v10 - 10) + 24) != 23 )
          v14 = (IN6_ADDR *)&in4addr_any;
        Value = scopeid_unspecified.Value;
      }
      InetSetSockAddr(
        *(_WORD *)(*(v10 - 10) + 24),
        (*(_BYTE *)(v10 - 12) & 0x20) != 0,
        a1 + 28LL * (unsigned int)*a5,
        v14,
        Value,
        *((_WORD *)v10 + 24));
      if ( a2 )
      {
        *(_DWORD *)(a2 + 32LL * (unsigned int)*a5) = (unsigned int)PsGetProcessId((PEPROCESS)*(v10 - 9));
        *(_QWORD *)(a2 + 32LL * (unsigned int)*a5 + 8) = *(v10 - 3);
        *(_QWORD *)(a2 + 32LL * (unsigned int)*a5 + 24) = *(v10 - 4);
        *(_DWORD *)(a2 + 32LL * (unsigned int)*a5 + 16) = 0;
        *(_DWORD *)(a2 + 32LL * (unsigned int)*a5 + 16) ^= (*(_DWORD *)(a2 + 32LL * (unsigned int)*a5 + 16) ^ (*((_DWORD *)v10 - 24) >> 1)) & 1;
        if ( (*(_DWORD *)(v10 - 12) & 0x10) != 0 || (v17 = 1, *((_WORD *)v10 + 27)) )
          v17 = 0;
        *(_BYTE *)(a2 + 32LL * (unsigned int)*a5 + 4) = v17;
      }
      if ( a3 )
      {
        v18 = v10[22];
        if ( v18 )
        {
          v19 = (*(_DWORD *)(v10 - 12) & 0x20) != 0;
          if ( *(_WORD *)(v10[24] + 24) != *(_WORD *)(*(v10 - 1) + 24) )
            v19 = 1;
          InetSetSockAddr(
            *(_WORD *)(*(v10 - 10) + 24),
            v19,
            a3 + 32LL * (unsigned int)*a5,
            *(IN6_ADDR **)(v18 + 16),
            *(_DWORD *)(v18 + 8),
            *((_WORD *)v10 + 80));
          QoSFlowHandle = InetInspectQueryQoSFlowHandle(*(v10 - 6));
          if ( QoSFlowHandle )
            FlowTrafficClass = (unsigned __int8)NetioQueryFlowTrafficClass(QoSFlowHandle);
          else
            FlowTrafficClass = 0;
          *(_DWORD *)(a3 + 32LL * (unsigned int)*a5 + 28) = FlowTrafficClass;
          if ( QoSFlowHandle )
            InetInspectDereferenceQoSFlowHandle(QoSFlowHandle);
        }
      }
      RtlReleaseReadLock(v11, v24[0]);
      ++*a5;
      UdpDereferenceEndpoint(v11);
      v10 = InetContinueEnumeratePortPool(PortPoolInCurrentCompartment, v26);
      if ( !v10 )
        return v10 != 0LL ? 0x105 : 0;
    }
    UdpDereferenceEndpoint((__int64)v12);
    v22 = v26[4];
    memset(&LockHandle, 0, sizeof(LockHandle));
    RtlAcquireWriteLock(v26[4], &LockHandle);
    v23 = (__int64 *)v26[3];
    *(_QWORD *)v26[3] = v26[0];
    CheckAndFixEnumerationPlaceHolder(v23);
    DereferenceAssignmentArray(v22);
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    return v10 != 0LL ? 0x105 : 0;
  }
  return result;
}
