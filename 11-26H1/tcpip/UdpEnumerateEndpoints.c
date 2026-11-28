/*
 * XREFs of UdpEnumerateEndpoints @ 0x140141240
 * Callers:
 *     UdpEnumerateAllEndpointObjects @ 0x140141140 (UdpEnumerateAllEndpointObjects.c)
 * Callees:
 *     RtlAcquireReadLockAtDpcLevel @ 0x14005CFB0 (RtlAcquireReadLockAtDpcLevel.c)
 *     UdpGetPortPoolInCurrentCompartment @ 0x1400933A0 (UdpGetPortPoolInCurrentCompartment.c)
 *     InetContinueEnumeratePortPool @ 0x14009DCD0 (InetContinueEnumeratePortPool.c)
 *     InetInspectQueryQoSFlowHandle @ 0x1400B4AE0 (InetInspectQueryQoSFlowHandle.c)
 *     EQoSDereferenceQoSFlow @ 0x1400B5204 (EQoSDereferenceQoSFlow.c)
 *     InetSetSockAddr @ 0x1400C53C0 (InetSetSockAddr.c)
 *     InetBeginEnumeratePortPool @ 0x1400D0AE0 (InetBeginEnumeratePortPool.c)
 *     UdpCleanupEndpointWorkQueueRoutine @ 0x14016C2F0 (UdpCleanupEndpointWorkQueueRoutine.c)
 */

unsigned __int64 __fastcall UdpEnumerateEndpoints(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        __int64 a4,
        unsigned int a5,
        int a6,
        _DWORD *a7)
{
  __int64 v7; // rbp
  __int64 v9; // rsi
  unsigned __int64 result; // rax
  __int64 *v11; // rdi
  KIRQL v12; // r13
  __int64 v13; // rcx
  IN6_ADDR *v14; // r9
  int Value; // ecx
  __int64 v16; // rcx
  unsigned __int64 v17; // rsi
  bool v18; // al
  __int64 v19; // r9
  __int64 v20; // rbp
  char v21; // dl
  __int64 QoSFlowHandle; // rax
  __int64 v23; // rsi
  signed __int64 v24; // rax
  bool v25; // cc
  signed __int64 v26; // rax
  signed __int64 v27; // rax
  signed __int64 v28; // rax
  __int64 v29; // rbx
  __int64 v30; // rax
  __int64 v31; // rcx
  __int64 PortPoolInCurrentCompartment; // [rsp+30h] [rbp-B8h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+38h] [rbp-B0h] BYREF
  __int128 v34; // [rsp+50h] [rbp-98h] BYREF
  __int128 v35; // [rsp+60h] [rbp-88h]
  __int128 SpinLock; // [rsp+70h] [rbp-78h]
  __int128 v37; // [rsp+80h] [rbp-68h]
  __int128 v38; // [rsp+90h] [rbp-58h]
  __int128 v39; // [rsp+A0h] [rbp-48h]

  v7 = a4;
  v34 = 0LL;
  v9 = a1;
  v35 = 0LL;
  SpinLock = 0LL;
  v37 = 0LL;
  v38 = 0LL;
  v39 = 0LL;
  PortPoolInCurrentCompartment = UdpGetPortPoolInCurrentCompartment();
  result = InetBeginEnumeratePortPool(PortPoolInCurrentCompartment, 1, (__int64 *)&v34);
  v11 = (__int64 *)result;
  if ( result )
  {
    while ( *a7 != a6 )
    {
      v12 = KfRaiseIrql(2u);
      RtlAcquireReadLockAtDpcLevel((volatile signed __int32 *)v11 - 30);
      v13 = *(v11 - 2);
      if ( v13 )
      {
        v16 = *(_QWORD *)(v13 + 16);
        v14 = *(IN6_ADDR **)v16;
        Value = *(_DWORD *)(v16 + 8);
      }
      else
      {
        v14 = (IN6_ADDR *)&in6addr_any;
        Value = scopeid_unspecified.Value;
        if ( *(_WORD *)(*(v11 - 10) + 24) != 23 )
          v14 = (IN6_ADDR *)&in4addr_any;
      }
      InetSetSockAddr(
        *(_WORD *)(*(v11 - 10) + 24),
        (*(_BYTE *)(v11 - 12) & 0x20) != 0,
        v9 + 28LL * (unsigned int)*a7,
        v14,
        Value,
        *((_WORD *)v11 + 24));
      if ( a2 )
      {
        v17 = a3 * (unsigned __int64)(unsigned int)*a7;
        *(_DWORD *)(a2 + v17) = (unsigned int)PsGetProcessId((PEPROCESS)*(v11 - 9));
        *(_QWORD *)(a2 + v17 + 8) = *(v11 - 3);
        *(_QWORD *)(a2 + v17 + 24) = *(v11 - 4);
        *(_DWORD *)(a2 + v17 + 16) = 0;
        *(_DWORD *)(a2 + v17 + 16) = (*((_DWORD *)v11 - 24) >> 1) & 1;
        v18 = (*(_DWORD *)(v11 - 12) & 0x10) == 0 && !*((_WORD *)v11 + 27);
        *(_BYTE *)(a2 + v17 + 4) = v18;
      }
      if ( v7 )
      {
        v19 = v11[22];
        if ( v19 )
        {
          v20 = a5 * (unsigned __int64)(unsigned int)*a7 + v7;
          v21 = (*(_DWORD *)(v11 - 12) & 0x20) != 0;
          if ( *(_WORD *)(v11[24] + 24) != *(_WORD *)(*(v11 - 1) + 24) )
            v21 = 1;
          InetSetSockAddr(
            *(_WORD *)(*(v11 - 10) + 24),
            v21,
            v20,
            *(IN6_ADDR **)(v19 + 16),
            *(_DWORD *)(v19 + 8),
            *((_WORD *)v11 + 80));
          if ( a5 >= 0x20 )
          {
            QoSFlowHandle = InetInspectQueryQoSFlowHandle(*(v11 - 6));
            v23 = QoSFlowHandle;
            if ( QoSFlowHandle )
            {
              *(_DWORD *)(v20 + 28) = (unsigned __int8)NetioQueryFlowTrafficClass(QoSFlowHandle);
              EQoSDereferenceQoSFlow(v23);
            }
            else
            {
              *(_DWORD *)(v20 + 28) = 0;
            }
          }
          v7 = a4;
        }
      }
      _InterlockedDecrement((volatile signed __int32 *)v11 - 28);
      KeLowerIrql(v12);
      ++*a7;
      v24 = _InterlockedExchangeAdd64(v11 - 13, 0xFFFFFFFFFFFFFFFFuLL);
      v25 = v24 <= 1;
      v26 = v24 - 1;
      if ( v25 )
      {
        if ( v26 )
          __fastfail(0xEu);
        if ( KeGetCurrentIrql() )
        {
          NetioInsertWorkQueue(&UdpCleanupEndpointWorkQueue, v11 + 11);
        }
        else
        {
          v11[11] = 0LL;
          UdpCleanupEndpointWorkQueueRoutine(v11 + 11);
        }
      }
      v11 = InetContinueEnumeratePortPool(PortPoolInCurrentCompartment, (__int64 *)&v34);
      if ( !v11 )
        return v11 != 0LL ? 0x105 : 0;
      v9 = a1;
    }
    v27 = _InterlockedExchangeAdd64(v11 - 13, 0xFFFFFFFFFFFFFFFFuLL);
    v25 = v27 <= 1;
    v28 = v27 - 1;
    if ( v25 )
    {
      if ( v28 )
        __fastfail(0xEu);
      if ( KeGetCurrentIrql() )
      {
        NetioInsertWorkQueue(&UdpCleanupEndpointWorkQueue, v11 + 11);
      }
      else
      {
        v11[11] = 0LL;
        UdpCleanupEndpointWorkQueueRoutine(v11 + 11);
      }
    }
    v29 = SpinLock;
    memset(&LockHandle, 0, sizeof(LockHandle));
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)SpinLock, &LockHandle);
    while ( *(_DWORD *)(v29 + 8) )
      ;
    v30 = v34;
    v31 = *((_QWORD *)&v35 + 1);
    **((_QWORD **)&v35 + 1) = v34;
    if ( v30 && (v30 & 3) == 0 )
      *(_QWORD *)((v30 & 0xFFFFFFFFFFFFFFFCuLL) + 24) = v31;
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v29 + 20), 0xFFFFFFFF) == 1 )
    {
      ExFreePoolWithTag(*(PVOID *)(v29 + 24), 0);
      *(_QWORD *)(v29 + 24) = 0LL;
    }
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    return v11 != 0LL ? 0x105 : 0;
  }
  return result;
}
