/*
 * XREFs of UdpEnumerateEndpoints_scrap
 * Callers:
 *     UdpEnumerateAllEndpointObjects
 * Callees:
 *     CheckAndFixEnumerationPlaceHolder
 *     DereferenceAssignmentArray
 *     InetBeginEnumeratePortPool
 *     InetContinueEnumeratePortPool
 *     InetInspectDereferenceQoSFlowHandle
 *     InetInspectQueryQoSFlowHandle
 *     InetSetSockAddr
 *     memset
 *     RtlAcquireReadLock
 *     RtlAcquireWriteLock
 *     RtlReleaseReadLock
 *     UdpDereferenceEndpoint
 *     UdpGetPortPoolInCurrentCompartment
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
  __int64 v20; // rdx
  __int64 QoSFlowHandle; // rdi
  int FlowTrafficClass; // ecx
  __int64 v23; // rbx
  __int64 *v24; // rcx
  KIRQL v25[8]; // [rsp+30h] [rbp-71h] BYREF
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+38h] [rbp-69h] BYREF
  __int64 v27[20]; // [rsp+50h] [rbp-51h] BYREF

  v25[0] = 0;
  memset(v27, 0, 0x60uLL);
  PortPoolInCurrentCompartment = UdpGetPortPoolInCurrentCompartment();
  result = InetBeginEnumeratePortPool(PortPoolInCurrentCompartment, 1, v27);
  v10 = (__int64 *)result;
  if ( result )
  {
    while ( 1 )
    {
      v11 = (__int64)(v10 - 15);
      v12 = (volatile signed __int32 *)(v10 - 15);
      if ( *a5 == a4 )
      {
        break;
      }
      RtlAcquireReadLock(v12, v25);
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
        {
          v14 = (IN6_ADDR *)&in4addr_any;
        }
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
        {
          v17 = 0;
        }
        *(_BYTE *)(a2 + 32LL * (unsigned int)*a5 + 4) = v17;
      }
      if ( a3 )
      {
        v18 = v10[22];
        if ( v18 )
        {
          v19 = (*(_DWORD *)(v10 - 12) & 0x20) != 0;
          if ( *(_WORD *)(v10[24] + 24) != *(_WORD *)(*(v10 - 1) + 24) )
          {
            v19 = 1;
          }
          InetSetSockAddr(
            *(_WORD *)(*(v10 - 10) + 24),
            v19,
            a3 + 32LL * (unsigned int)*a5,
            *(IN6_ADDR **)(v18 + 16),
            *(_DWORD *)(v18 + 8),
            *((_WORD *)v10 + 80));
          QoSFlowHandle = InetInspectQueryQoSFlowHandle(*(v10 - 6));
          if ( QoSFlowHandle )
          {
            FlowTrafficClass = (unsigned __int8)NetioQueryFlowTrafficClass(QoSFlowHandle);
          }
          else
          {
            FlowTrafficClass = 0;
          }
          *(_DWORD *)(a3 + 32LL * (unsigned int)*a5 + 28) = FlowTrafficClass;
          if ( QoSFlowHandle )
          {
            InetInspectDereferenceQoSFlowHandle(QoSFlowHandle, v20);
          }
        }
      }
      RtlReleaseReadLock(v11, v25[0]);
      ++*a5;
      UdpDereferenceEndpoint(v11);
      v10 = InetContinueEnumeratePortPool(PortPoolInCurrentCompartment, v27);
      if ( !v10 )
      {
        return v10 != 0LL ? 0x105 : 0;
      }
    }
    UdpDereferenceEndpoint((__int64)v12);
    v23 = v27[4];
    memset(&LockHandle, 0, sizeof(LockHandle));
    RtlAcquireWriteLock(v27[4], &LockHandle);
    v24 = (__int64 *)v27[3];
    *(_QWORD *)v27[3] = v27[0];
    CheckAndFixEnumerationPlaceHolder(v24);
    DereferenceAssignmentArray(v23);
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    return v10 != 0LL ? 0x105 : 0;
  }
  return result;
}
