/*
 * XREFs of WfpAleStreamLayerChanged @ 0x140001FE0
 * Callers:
 *     WfpAlepOnLayerChange @ 0x140001FB0 (WfpAlepOnLayerChange.c)
 * Callees:
 *     WfpAleOobAcquireStreamEndpoint @ 0x1400013E0 (WfpAleOobAcquireStreamEndpoint.c)
 *     WfpAleReferenceEndpoint @ 0x1400028D0 (WfpAleReferenceEndpoint.c)
 *     WfpAleDereferenceEndpoint @ 0x140002960 (WfpAleDereferenceEndpoint.c)
 *     TcpDereferenceTcb @ 0x14000C610 (TcpDereferenceTcb.c)
 *     IpNlpDereferenceNextHop @ 0x1400398D0 (IpNlpDereferenceNextHop.c)
 *     IpNlpGetNextHopFromPath @ 0x14003B4A0 (IpNlpGetNextHopFromPath.c)
 *     IppDereferenceInterface @ 0x14005A5C0 (IppDereferenceInterface.c)
 *     AleAcquireEndpointLockEx @ 0x14007AE90 (AleAcquireEndpointLockEx.c)
 *     AleReleaseEndpointLock @ 0x14007B000 (AleReleaseEndpointLock.c)
 *     WfpAleReauthorizeConnection @ 0x14007E740 (WfpAleReauthorizeConnection.c)
 *     WfpPoolAllocNonPaged @ 0x1400ABD40 (WfpPoolAllocNonPaged.c)
 *     WfpStringCchCopyA @ 0x140150194 (WfpStringCchCopyA.c)
 *     AleRequestTcpConnectionAbort @ 0x140174FBC (AleRequestTcpConnectionAbort.c)
 */

_QWORD *__fastcall WfpAleStreamLayerChanged(__int16 a1)
{
  _QWORD *v1; // rbx
  __int64 v3; // rcx
  unsigned int v4; // r14d
  __int64 v5; // rdi
  __int64 v6; // rbx
  int i; // edx
  _RTL_DYNAMIC_HASH_TABLE *v8; // rbx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v9; // rax
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v10; // rbx
  BOOL v11; // r12d
  _QWORD *result; // rax
  __int64 v13; // rax
  KSPIN_LOCK v14; // rax
  KSPIN_LOCK v15; // r15
  __int64 v16; // rcx
  __int64 NextHopFromPath; // rax
  void *v18; // rdi
  __int64 v19; // rsi
  int v20; // r13d
  int v21; // eax
  bool v22; // cf
  int v23; // eax
  __int64 v24; // r9
  __int64 v25; // rdx
  __int64 v26; // r8
  KSPIN_LOCK *p_Signature; // r15
  __int64 v28; // rsi
  ULONG_PTR v29; // rdi
  bool v30; // zf
  void *Signature; // rdi
  _LIST_ENTRY *v32; // rcx
  KIRQL v33; // al
  __int64 v34; // rax
  int v35; // [rsp+30h] [rbp-100h]
  __int64 v36; // [rsp+38h] [rbp-F8h]
  int v37; // [rsp+48h] [rbp-E8h]
  _QWORD *v38; // [rsp+B0h] [rbp-80h] BYREF
  _LIST_ENTRY *v39; // [rsp+B8h] [rbp-78h]
  struct _KLOCK_QUEUE_HANDLE v40; // [rsp+C0h] [rbp-70h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+D8h] [rbp-58h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_ENUMERATOR Enumerator[2]; // [rsp+F0h] [rbp-40h] BYREF
  ULONG_PTR v43; // [rsp+178h] [rbp+48h] BYREF

  v1 = &v38;
  v38 = &v38;
  v3 = endpointHandleTable;
  v39 = (_LIST_ENTRY *)&v38;
  memset(Enumerator, 0, 48);
  v4 = 0;
  memset(&LockHandle, 0, sizeof(LockHandle));
  memset(&v40, 0, sizeof(v40));
  if ( *(_DWORD *)endpointHandleTable )
  {
    do
    {
      v5 = 384LL * v4;
      v6 = v5 + v3;
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v5 + v3 + 64), &LockHandle);
      for ( i = 0; i <= *(_DWORD *)(v6 + 72); ++i )
      {
        while ( *(_DWORD *)(((__int64)i << 6) + v6 + 128) )
          ;
      }
      v8 = (_RTL_DYNAMIC_HASH_TABLE *)(v5 + endpointHandleTable + 384);
      RtlInitEnumerationHashTable(v8, (PRTL_DYNAMIC_HASH_TABLE_ENUMERATOR)&Enumerator[0].HashEntry.Linkage.Blink);
      Enumerator[0].HashEntry.Linkage.Flink = (_LIST_ENTRY *)v8;
      while ( 1 )
      {
        v9 = RtlEnumerateEntryHashTable(
               (PRTL_DYNAMIC_HASH_TABLE)Enumerator[0].HashEntry.Linkage.Flink,
               (PRTL_DYNAMIC_HASH_TABLE_ENUMERATOR)&Enumerator[0].HashEntry.Linkage.Blink);
        v10 = v9;
        if ( !v9 )
          break;
        p_Signature = &v9[-22].Signature;
        v28 = 0LL;
        v43 = 0LL;
        v29 = 0LL;
        if ( gAleDebugEnabled )
        {
          v34 = WfpPoolAllocNonPaged(25LL, 1281715265LL, &v43);
          v29 = v43;
          v28 = v34;
          if ( !v34 )
            WfpStringCchCopyA("WfpAleStreamLayerChanged", 25LL, v43);
        }
        KeAcquireInStackQueuedSpinLock(p_Signature, &v40);
        while ( LODWORD(v10[-21].Linkage.Flink) )
          ;
        v30 = gAleDebugEnabled == 1;
        v10[-21].Linkage.Blink = (_LIST_ENTRY *)KeGetCurrentThread();
        if ( v30 && !v28 )
          v10[-21].Signature = v29;
        if ( LODWORD(v10[-20].Linkage.Blink) == 6
          && (v10[-20].Signature & 0x10) == 0
          && (v10[-20].Signature & 0x20) != 0
          && (v10[-20].Signature & 0x10000000000LL) == 0
          && WORD2(v10[-19].Linkage.Flink) == a1
          && (unsigned __int8)WfpAleReferenceEndpoint(p_Signature, 15LL) )
        {
          v32 = v39;
          if ( v39->Flink != (_LIST_ENTRY *)&v38 )
LABEL_40:
            __fastfail(3u);
          v10[2].Linkage.Flink = v39;
          v10[1].Signature = (ULONG_PTR)&v38;
          v32->Flink = (_LIST_ENTRY *)&v10[1].Signature;
          v39 = (_LIST_ENTRY *)&v10[1].Signature;
        }
        v30 = gAleDebugEnabled == 1;
        Signature = 0LL;
        v10[-21].Linkage.Blink = 0LL;
        if ( v30 )
        {
          Signature = (void *)v10[-21].Signature;
          v10[-21].Signature = 0LL;
        }
        KeReleaseInStackQueuedSpinLock(&v40);
        if ( gAleDebugEnabled == 1 && Signature )
          ExFreePoolWithTag(Signature, 0);
      }
      RtlEndEnumerationHashTable(
        (PRTL_DYNAMIC_HASH_TABLE)Enumerator[0].HashEntry.Linkage.Flink,
        (PRTL_DYNAMIC_HASH_TABLE_ENUMERATOR)&Enumerator[0].HashEntry.Linkage.Blink);
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      v3 = endpointHandleTable;
      ++v4;
    }
    while ( v4 < *(_DWORD *)endpointHandleTable );
    v1 = v38;
  }
  v11 = 1;
  while ( 1 )
  {
    result = &v38;
    if ( v1 == &v38 )
      return result;
    if ( (_QWORD **)v1[1] != &v38 )
      goto LABEL_40;
    v13 = *v1;
    if ( *(_QWORD **)(*v1 + 8LL) != v1 )
      goto LABEL_40;
    v38 = (_QWORD *)*v1;
    *(_QWORD *)(v13 + 8) = &v38;
    v14 = WfpAleOobAcquireStreamEndpoint(v1 - 69);
    v15 = v14;
    if ( v14 )
    {
      v16 = *(_QWORD *)(v14 + 32);
      v43 = 0LL;
      NextHopFromPath = IpNlpGetNextHopFromPath(v16);
      v18 = (void *)NextHopFromPath;
      if ( NextHopFromPath )
      {
        v19 = *(_QWORD *)(NextHopFromPath + 8);
        if ( _InterlockedIncrement64((volatile signed __int64 *)(v19 + 152)) <= 1 )
          __fastfail(0xEu);
      }
      else
      {
        v18 = 0LL;
        v19 = 0LL;
      }
      KfdAleAcquireFlowHandleForFlow(v1 - 69, 0LL, &v43);
      v20 = WfpAleReauthorizeConnection(
              v1 - 69,
              *(v1 - 10),
              *((_WORD *)v1 - 245),
              6,
              *(v1 - 65),
              *((_WORD *)v1 - 244),
              v37,
              0LL,
              0,
              0,
              v19,
              0,
              64,
              0,
              (__int64)v18,
              0LL,
              0LL,
              0LL,
              0LL);
      if ( v19 )
      {
        v11 = *(_DWORD *)(v19 + 40) != 0;
        IppDereferenceInterface((PVOID)v19);
      }
      if ( v18 )
        IpNlpDereferenceNextHop(v18);
      v21 = *((_DWORD *)v1 - 126);
      if ( v20 < 0 )
      {
        if ( (v21 & 0x800) == 0 && v11 )
        {
          _InterlockedOr((volatile signed __int32 *)v1 - 126, 0x800u);
          AleRequestTcpConnectionAbort(
            *((unsigned __int16 *)v1 - 246),
            *(v1 - 10),
            *((unsigned __int16 *)v1 - 245),
            *(v1 - 65),
            *((_DWORD *)v1 - 127),
            *((_WORD *)v1 - 244));
        }
      }
      else
      {
        v22 = (v21 & 0x100000) != 0;
        v23 = *((_DWORD *)v1 - 126);
        v24 = *(v1 - 10);
        v25 = *((unsigned __int16 *)v1 - 245);
        v36 = (__int64)&v43;
        v26 = *((unsigned __int16 *)v1 - 244);
        LOBYTE(v35) = (v23 & 0x1000000) != 0;
        if ( (unsigned __int8)WfpStreamIsFilterPresent(
                                *((unsigned __int16 *)v1 - 246),
                                v25,
                                v26,
                                v24,
                                *(v1 - 65),
                                !v22,
                                v35,
                                &v43) )
        {
          v33 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)v15);
          *(_DWORD *)(v15 + 808) |= 0x100u;
          KeReleaseSpinLock((PKSPIN_LOCK)v15, v33);
          AleAcquireEndpointLockEx(v1 - 69, &v40);
          _InterlockedOr((volatile signed __int32 *)v1 - 125, 0x100u);
          if ( (*(_DWORD *)(v1 - 63) & 0x1000000) == 0 )
            _InterlockedOr((volatile signed __int32 *)v1 - 125, 0x200u);
          _InterlockedOr((volatile signed __int32 *)v1 - 125, 0x400u);
          AleReleaseEndpointLock(v1 - 69, &v40);
        }
      }
      KfdAleReleaseFlowHandleForFlow(v1 - 69);
      TcpDereferenceTcb(v15);
    }
    WfpAleDereferenceEndpoint(v1 - 69, 15LL);
    v1 = v38;
  }
}
