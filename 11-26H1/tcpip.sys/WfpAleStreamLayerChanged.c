/*
 * XREFs of WfpAleStreamLayerChanged
 * Callers:
 *     WfpAlepOnLayerChange
 * Callees:
 *     AleAcquireEndpointLockEx
 *     AleReleaseEndpointLock
 *     AleRequestTcpConnectionAbort
 *     IpNlpDereferenceNextHop
 *     IpNlpGetNextHopFromPath
 *     IppDereferenceInterface
 *     TcpDereferenceTcb
 *     WfpAleDereferenceEndpoint
 *     WfpAleOobAcquireStreamEndpoint
 *     WfpAleReauthorizeConnection
 *     WfpAleReferenceEndpoint
 *     WfpPoolAllocNonPaged
 *     WfpStringCchCopyA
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
  __int64 v15; // r15
  _DWORD *v16; // rcx
  __int64 NextHopFromPath; // rax
  volatile signed __int64 *v18; // rdi
  __int64 v19; // rsi
  int v20; // r13d
  int v21; // eax
  bool v22; // cf
  int v23; // eax
  __int64 v24; // r9
  __int64 v25; // rdx
  __int64 v26; // r8
  __int64 v27; // rax
  __int64 v28; // rdx
  KSPIN_LOCK *p_Signature; // r15
  __int64 v30; // rsi
  _BYTE *v31; // rdi
  bool v32; // zf
  void *Signature; // rdi
  _LIST_ENTRY *v34; // rcx
  KIRQL v35; // al
  __int64 v36; // rax
  __int64 v37; // [rsp+28h] [rbp-108h]
  __int64 v38; // [rsp+30h] [rbp-100h]
  __int64 v39; // [rsp+38h] [rbp-F8h]
  int v40; // [rsp+48h] [rbp-E8h]
  _QWORD *v41; // [rsp+B0h] [rbp-80h] BYREF
  _LIST_ENTRY *v42; // [rsp+B8h] [rbp-78h]
  _KLOCK_QUEUE_HANDLE v43; // [rsp+C0h] [rbp-70h] BYREF
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+D8h] [rbp-58h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_ENUMERATOR Enumerator[2]; // [rsp+F0h] [rbp-40h] BYREF
  _BYTE *v46; // [rsp+178h] [rbp+48h] BYREF

  v1 = &v41;
  v41 = &v41;
  v3 = endpointHandleTable;
  v42 = (_LIST_ENTRY *)&v41;
  memset(Enumerator, 0, 48);
  v4 = 0;
  memset(&LockHandle, 0, sizeof(LockHandle));
  memset(&v43, 0, sizeof(v43));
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
        {
          ;
        }
      }
      v8 = (_RTL_DYNAMIC_HASH_TABLE *)(v5 + endpointHandleTable + 384);
      RtlInitEnumerationHashTable(v8, (PRTL_DYNAMIC_HASH_TABLE_ENUMERATOR)(&Enumerator[0].CurEntry + 1));
      Enumerator[0].HashEntry.Linkage.Flink = (_LIST_ENTRY *)v8;
      while ( 1 )
      {
        v9 = RtlEnumerateEntryHashTable(
               (PRTL_DYNAMIC_HASH_TABLE)Enumerator[0].HashEntry.Linkage.Flink,
               (PRTL_DYNAMIC_HASH_TABLE_ENUMERATOR)(&Enumerator[0].CurEntry + 1));
        v10 = v9;
        if ( !v9 )
        {
          break;
        }
        p_Signature = &v9[-22].Signature;
        v30 = 0LL;
        v46 = 0LL;
        v31 = 0LL;
        if ( gAleDebugEnabled )
        {
          v36 = WfpPoolAllocNonPaged(0x19uLL, 'LelA', &v46);
          v31 = v46;
          v30 = v36;
          if ( !v36 )
          {
            WfpStringCchCopyA("WfpAleStreamLayerChanged", 0x19uLL, v46);
          }
        }
        KeAcquireInStackQueuedSpinLock(p_Signature, &v43);
        while ( LODWORD(v10[-21].Linkage.Flink) )
        {
          ;
        }
        v32 = gAleDebugEnabled == 1;
        v10[-21].Linkage.Blink = (_LIST_ENTRY *)KeGetCurrentThread();
        if ( v32 && !v30 )
        {
          v10[-21].Signature = (ULONG_PTR)v31;
        }
        if ( LODWORD(v10[-20].Linkage.Blink) == 6
          && (v10[-20].Signature & 0x10) == 0
          && (v10[-20].Signature & 0x20) != 0
          && (v10[-20].Signature & 0x10000000000LL) == 0
          && WORD2(v10[-19].Linkage.Flink) == a1
          && WfpAleReferenceEndpoint((__int64)p_Signature, 15) )
        {
          v34 = v42;
          if ( v42->Flink != (_LIST_ENTRY *)&v41 )
          {
LABEL_40:
            __fastfail(3u);
          }
          v10[2].Linkage.Flink = v42;
          v10[1].Signature = (ULONG_PTR)&v41;
          v34->Flink = (_LIST_ENTRY *)&v10[1].Signature;
          v42 = (_LIST_ENTRY *)&v10[1].Signature;
        }
        v32 = gAleDebugEnabled == 1;
        Signature = 0LL;
        v10[-21].Linkage.Blink = 0LL;
        if ( v32 )
        {
          Signature = (void *)v10[-21].Signature;
          v10[-21].Signature = 0LL;
        }
        KeReleaseInStackQueuedSpinLock(&v43);
        if ( gAleDebugEnabled == 1 && Signature )
        {
          ExFreePoolWithTag(Signature, 0);
        }
      }
      RtlEndEnumerationHashTable(
        (PRTL_DYNAMIC_HASH_TABLE)Enumerator[0].HashEntry.Linkage.Flink,
        (PRTL_DYNAMIC_HASH_TABLE_ENUMERATOR)(&Enumerator[0].CurEntry + 1));
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      v3 = endpointHandleTable;
      ++v4;
    }
    while ( v4 < *(_DWORD *)endpointHandleTable );
    v1 = v41;
  }
  v11 = 1;
  while ( 1 )
  {
    result = &v41;
    if ( v1 == &v41 )
    {
      return result;
    }
    if ( (_QWORD **)v1[1] != &v41 )
    {
      goto LABEL_40;
    }
    v13 = *v1;
    if ( *(_QWORD **)(*v1 + 8LL) != v1 )
    {
      goto LABEL_40;
    }
    v41 = (_QWORD *)*v1;
    *(_QWORD *)(v13 + 8) = &v41;
    v14 = WfpAleOobAcquireStreamEndpoint(v1 - 69);
    v15 = v14;
    if ( v14 )
    {
      v16 = *(_DWORD **)(v14 + 32);
      v46 = 0LL;
      NextHopFromPath = IpNlpGetNextHopFromPath(v16);
      v18 = (volatile signed __int64 *)NextHopFromPath;
      if ( NextHopFromPath )
      {
        v19 = *(_QWORD *)(NextHopFromPath + 8);
        if ( _InterlockedIncrement64((volatile signed __int64 *)(v19 + 152)) <= 1 )
        {
          __fastfail(0xEu);
        }
      }
      else
      {
        v18 = 0LL;
        v19 = 0LL;
      }
      KfdAleAcquireFlowHandleForFlow((__int64)(v1 - 69), 0LL, (__int64)&v46);
      v20 = WfpAleReauthorizeConnection(
              (_DWORD *)v1 - 138,
              *((_WORD *)v1 - 246),
              0LL,
              0,
              *(v1 - 10),
              *((_WORD *)v1 - 245),
              6,
              (unsigned int *)*(v1 - 65),
              *((_WORD *)v1 - 244),
              v40,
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
      {
        IpNlpDereferenceNextHop(v18);
      }
      v21 = *((_DWORD *)v1 - 126);
      if ( v20 < 0 )
      {
        if ( (v21 & 0x800) == 0 && v11 )
        {
          _InterlockedOr((volatile signed __int32 *)v1 - 126, 0x800u);
          AleRequestTcpConnectionAbort(
            *((_WORD *)v1 - 246),
            *(v1 - 10),
            *((_WORD *)v1 - 245),
            (_DWORD *)*(v1 - 65),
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
        v39 = (__int64)&v46;
        v26 = *((unsigned __int16 *)v1 - 244);
        LOBYTE(v38) = (v23 & 0x1000000) != 0;
        v27 = *(v1 - 65);
        LODWORD(v37) = !v22;
        if ( (unsigned __int8)WfpStreamIsFilterPresent(
                                *((unsigned __int16 *)v1 - 246),
                                v25,
                                v26,
                                v24,
                                v27,
                                v37,
                                v38,
                                (__int64)&v46) )
        {
          v35 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)v15);
          *(_DWORD *)(v15 + 808) |= 0x100u;
          KeReleaseSpinLock((PKSPIN_LOCK)v15, v35);
          AleAcquireEndpointLockEx(v1 - 69, &v43, "WfpAleStreamLayerChanged");
          _InterlockedOr((volatile signed __int32 *)v1 - 125, 0x100u);
          if ( (*(_DWORD *)(v1 - 63) & 0x1000000) == 0 )
          {
            _InterlockedOr((volatile signed __int32 *)v1 - 125, 0x200u);
          }
          _InterlockedOr((volatile signed __int32 *)v1 - 125, 0x400u);
          AleReleaseEndpointLock((__int64)(v1 - 69), &v43);
        }
      }
      KfdAleReleaseFlowHandleForFlow((__int64)(v1 - 69));
      TcpDereferenceTcb(v15, v28);
    }
    WfpAleDereferenceEndpoint((__int64)(v1 - 69), 15);
    v1 = v41;
  }
}
