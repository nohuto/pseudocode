/*
 * XREFs of WfpAleStreamLayerChanged @ 0x1C0078C40
 * Callers:
 *     WfpAlepOnLayerChange @ 0x1C0072C30 (WfpAlepOnLayerChange.c)
 * Callees:
 *     WfpAleReauthorizeConnection @ 0x1C00249A0 (WfpAleReauthorizeConnection.c)
 *     IppDereferenceInterface @ 0x1C003D1D0 (IppDereferenceInterface.c)
 *     WfpAleDecrementWaitRef @ 0x1C005D67C (WfpAleDecrementWaitRef.c)
 *     RtlAcquireWriteLock @ 0x1C005DB6C (RtlAcquireWriteLock.c)
 *     IpNlpDereferenceNextHop @ 0x1C0063D40 (IpNlpDereferenceNextHop.c)
 *     TcpDereferenceTcb @ 0x1C006C530 (TcpDereferenceTcb.c)
 *     WfpAleIncrementWaitRefEx @ 0x1C007232C (WfpAleIncrementWaitRefEx.c)
 *     WfpAleOobAcquireStreamEndpoint @ 0x1C0077FE0 (WfpAleOobAcquireStreamEndpoint.c)
 *     IppInspectAcquireNexthopInterface @ 0x1C007820C (IppInspectAcquireNexthopInterface.c)
 *     RtlAcquireScalableWriteLock @ 0x1C008C2F4 (RtlAcquireScalableWriteLock.c)
 *     AleRequestTcpConnectionAbort @ 0x1C0142C94 (AleRequestTcpConnectionAbort.c)
 */

_QWORD *__fastcall WfpAleStreamLayerChanged(__int16 a1)
{
  char *v1; // rdx
  _QWORD *v2; // rbx
  unsigned int v4; // edi
  __int64 v5; // rbx
  _RTL_DYNAMIC_HASH_TABLE *v6; // rbx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v7; // rax
  _LIST_ENTRY **p_Blink; // rbx
  _QWORD *result; // rax
  _QWORD **v10; // rax
  _QWORD *v11; // rbx
  _QWORD *v12; // rax
  __int64 v13; // rbx
  __int64 v14; // rax
  __int64 v15; // rdi
  __int64 v16; // rcx
  void *v17; // r14
  __int64 v18; // rsi
  __int64 v19; // rdx
  __int64 v20; // r8
  __int64 v21; // r9
  int v22; // r15d
  __int64 v23; // r9
  int v24; // eax
  __int64 v25; // r8
  __int64 v26; // rdx
  KIRQL v27; // al
  int v28; // [rsp+30h] [rbp-100h]
  __int64 *v29; // [rsp+38h] [rbp-F8h]
  __int64 v30; // [rsp+48h] [rbp-E8h]
  _QWORD *v31; // [rsp+B0h] [rbp-80h] BYREF
  _QWORD *v32; // [rsp+B8h] [rbp-78h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+C0h] [rbp-70h] BYREF
  struct _KLOCK_QUEUE_HANDLE v34; // [rsp+D8h] [rbp-58h] BYREF
  PRTL_DYNAMIC_HASH_TABLE HashTable; // [rsp+F0h] [rbp-40h]
  _RTL_DYNAMIC_HASH_TABLE_ENUMERATOR Enumerator; // [rsp+F8h] [rbp-38h] BYREF
  __int64 v37; // [rsp+168h] [rbp+38h] BYREF
  __int64 v38; // [rsp+170h] [rbp+40h] BYREF
  char *v39; // [rsp+178h] [rbp+48h]

  v1 = (char *)endpointHandleTable;
  v32 = &v31;
  v2 = &v31;
  v31 = &v31;
  v4 = 0;
  if ( !*(_DWORD *)endpointHandleTable )
    goto LABEL_12;
  do
  {
    v5 = 384LL * v4;
    RtlAcquireScalableWriteLock(&v1[v5 + 64], &v34);
    v6 = (_RTL_DYNAMIC_HASH_TABLE *)((char *)endpointHandleTable + v5 + 384);
    RtlInitEnumerationHashTable(v6, &Enumerator);
    for ( HashTable = v6; ; v6 = HashTable )
    {
      v7 = RtlEnumerateEntryHashTable(v6, &Enumerator);
      if ( !v7 )
        break;
      p_Blink = &v7[-20].Linkage.Blink;
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)&v7[-20].Linkage.Blink, &LockHandle);
      while ( *((_DWORD *)p_Blink + 2) )
        ;
      if ( *((_DWORD *)p_Blink + 6) == 6
        && ((_DWORD)p_Blink[4] & 0x30) == 0x20
        && (*((_DWORD *)p_Blink + 9) & 0x100) == 0
        && *((_WORD *)p_Blink + 20) == a1 )
      {
        v39 = (char *)(p_Blink + 13);
        if ( WfpAleIncrementWaitRefEx((__int64)(p_Blink + 13), 1) )
        {
          v10 = (_QWORD **)v32;
          v11 = p_Blink + 64;
          *v11 = &v31;
          v11[1] = v10;
          if ( *v10 != &v31 )
            __fastfail(3u);
          *v10 = v11;
          v32 = v11;
        }
      }
      KeReleaseInStackQueuedSpinLock(&LockHandle);
    }
    RtlEndEnumerationHashTable(HashTable, &Enumerator);
    KeReleaseInStackQueuedSpinLock(&v34);
    v1 = (char *)endpointHandleTable;
    ++v4;
  }
  while ( v4 < *(_DWORD *)endpointHandleTable );
  while ( 1 )
  {
    v2 = v31;
LABEL_12:
    result = &v31;
    if ( v2 == &v31 )
      break;
    v12 = (_QWORD *)*v2;
    if ( (_QWORD **)v2[1] != &v31 || (_QWORD *)v12[1] != v2 )
      __fastfail(3u);
    v31 = (_QWORD *)*v2;
    v12[1] = &v31;
    v13 = (__int64)(v2 - 64);
    v14 = WfpAleOobAcquireStreamEndpoint(v13);
    v15 = v14;
    if ( v14 )
    {
      v16 = *(_QWORD *)(v14 + 24);
      v38 = 0LL;
      v37 = 0LL;
      v17 = (void *)IppInspectAcquireNexthopInterface(v16, &v37);
      KfdAleAcquireFlowHandleForFlow(v13, 0LL, &v38);
      v18 = v37;
      v22 = WfpAleReauthorizeConnection(
              v13,
              *(_WORD *)(v13 + 40),
              0LL,
              0,
              *(_QWORD *)(v13 + 432),
              *(_WORD *)(v13 + 42),
              6,
              *(_QWORD *)(v13 + 16),
              *(_WORD *)(v13 + 44),
              v30,
              0LL,
              0,
              0,
              (__int64)v17,
              0,
              64,
              0,
              v37,
              0LL,
              0LL,
              0LL,
              0LL);
      if ( v17 )
        IppDereferenceInterface(v17);
      if ( v18 )
        IpNlpDereferenceNextHop(v18, v19, v20, v21);
      if ( v22 < 0 )
      {
        if ( (*(_DWORD *)(v13 + 32) & 0x800) == 0 )
        {
          _InterlockedOr((volatile signed __int32 *)(v13 + 32), 0x800u);
          AleRequestTcpConnectionAbort(
            *(unsigned __int16 *)(v13 + 40),
            *(_QWORD *)(v13 + 432),
            *(unsigned __int16 *)(v13 + 42),
            *(_QWORD *)(v13 + 16),
            *(_DWORD *)(v13 + 28),
            *(_WORD *)(v13 + 44));
        }
      }
      else
      {
        v23 = *(_QWORD *)(v13 + 432);
        v24 = *(_DWORD *)(v13 + 32);
        v25 = *(unsigned __int16 *)(v13 + 44);
        v29 = &v38;
        v26 = *(unsigned __int16 *)(v13 + 42);
        LOBYTE(v28) = HIBYTE(v24) & 1;
        if ( (unsigned __int8)WfpStreamIsFilterPresent(
                                *(unsigned __int16 *)(v13 + 40),
                                v26,
                                v25,
                                v23,
                                *(_QWORD *)(v13 + 16),
                                (v24 & 0x100000) == 0,
                                v28,
                                &v38) )
        {
          v27 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)v15);
          *(_DWORD *)(v15 + 580) |= 0x1000u;
          KeReleaseSpinLock((PKSPIN_LOCK)v15, v27);
          RtlAcquireWriteLock(v13, &LockHandle);
          _InterlockedOr((volatile signed __int32 *)(v13 + 36), 0x100u);
          if ( (*(_DWORD *)(v13 + 32) & 0x1000000) == 0 )
            _InterlockedOr((volatile signed __int32 *)(v13 + 36), 0x200u);
          _InterlockedOr((volatile signed __int32 *)(v13 + 36), 0x400u);
          KeReleaseInStackQueuedSpinLock(&LockHandle);
        }
      }
      KfdAleReleaseFlowHandleForFlow(v13);
      TcpDereferenceTcb(v15);
    }
    WfpAleDecrementWaitRef(v13 + 104);
  }
  return result;
}
