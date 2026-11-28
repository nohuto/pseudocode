/*
 * XREFs of TcpSelectWildcardPort @ 0x1401653C4
 * Callers:
 *     TcpAcquireAndInspectWildcardPort @ 0x140094D48 (TcpAcquireAndInspectWildcardPort.c)
 * Callees:
 *     TcpGetAndWriteLockPartitionAtDpcLevel @ 0x14000A5F0 (TcpGetAndWriteLockPartitionAtDpcLevel.c)
 *     TcpGetAndReadLockPartitionAtDpcLevel @ 0x14000B100 (TcpGetAndReadLockPartitionAtDpcLevel.c)
 *     PplFreeToLookasideList @ 0x140013AA0 (PplFreeToLookasideList.c)
 *     PplAllocateFromLookasideList @ 0x140014C90 (PplAllocateFromLookasideList.c)
 *     InetGetCompartmentContext @ 0x140025850 (InetGetCompartmentContext.c)
 *     SOCKADDR_SIZE @ 0x140038930 (SOCKADDR_SIZE.c)
 *     INETADDR_SETSOCKADDR @ 0x140038960 (INETADDR_SETSOCKADDR.c)
 *     TcpComputeHashKey @ 0x14003CD20 (TcpComputeHashKey.c)
 *     McTemplateK0pqbr1qbr3qq_EtwWriteTransfer @ 0x140043BB0 (McTemplateK0pqbr1qbr3qq_EtwWriteTransfer.c)
 *     InetInspectAcquirePort @ 0x1400F4910 (InetInspectAcquirePort.c)
 *     InetLogThrottledPortPoolEvent @ 0x140156220 (InetLogThrottledPortPoolEvent.c)
 *     TcpFindConnectionTuple @ 0x140164758 (TcpFindConnectionTuple.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 */

__int64 __fastcall TcpSelectWildcardPort(
        __int64 a1,
        __int128 *a2,
        __int16 a3,
        __int64 a4,
        __int64 a5,
        __int16 *a6,
        __int64 a7)
{
  unsigned __int16 v7; // r15
  _RTL_DYNAMIC_HASH_TABLE_ENTRY *v10; // rax
  _RTL_DYNAMIC_HASH_TABLE_ENTRY *v11; // r13
  unsigned int v12; // r14d
  __int16 v13; // cx
  unsigned int v14; // edi
  unsigned int v15; // edi
  unsigned int v16; // eax
  unsigned __int16 v17; // r12
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v18; // rbx
  __int128 *v19; // r8
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int16 v22; // r9
  __int16 v23; // r13
  __int64 LockPartitionAtDpcLevel; // rbx
  __int64 ConnectionTuple; // rax
  ULONG_PTR v26; // rbx
  PKSPIN_LOCK *v27; // rax
  ULONG_PTR v28; // r8
  unsigned __int16 v29; // r9
  int v30; // eax
  unsigned int v31; // edx
  __int64 v32; // rcx
  ULONG_PTR v33; // r8
  unsigned __int64 v34; // rcx
  ADDRESS_FAMILY v35; // cx
  UCHAR v36; // al
  int v37; // r8d
  __int64 v38; // r9
  __int64 v39; // r10
  __int64 v41; // [rsp+20h] [rbp-C1h]
  __int16 v42; // [rsp+28h] [rbp-B9h]
  __int16 v43; // [rsp+28h] [rbp-B9h]
  char *v44; // [rsp+30h] [rbp-B1h]
  __int64 NewIrql; // [rsp+50h] [rbp-91h] BYREF
  __int16 v46; // [rsp+58h] [rbp-89h]
  unsigned __int16 v47; // [rsp+5Ch] [rbp-85h]
  __int16 v48; // [rsp+5Eh] [rbp-83h]
  int v49; // [rsp+60h] [rbp-81h]
  __int64 v50; // [rsp+68h] [rbp-79h]
  PRTL_DYNAMIC_HASH_TABLE_ENTRY Entry; // [rsp+70h] [rbp-71h]
  unsigned int v52; // [rsp+78h] [rbp-69h] BYREF
  __int128 *v53; // [rsp+80h] [rbp-61h]
  __int64 v54; // [rsp+88h] [rbp-59h]
  ULONG_PTR Signature; // [rsp+90h] [rbp-51h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+98h] [rbp-49h] BYREF
  __int64 v57; // [rsp+B0h] [rbp-31h]
  __int16 *v58; // [rsp+B8h] [rbp-29h]
  GUID v59; // [rsp+C0h] [rbp-21h] BYREF

  v7 = 0;
  v57 = a5;
  v58 = a6;
  v50 = a1;
  v54 = a4;
  v48 = a3;
  v53 = a2;
  memset(&LockHandle, 0, sizeof(LockHandle));
  WORD2(NewIrql) = 0;
  v10 = (_RTL_DYNAMIC_HASH_TABLE_ENTRY *)PplAllocateFromLookasideList((__int64)TcpConnectionTuplePool);
  Entry = v10;
  v11 = v10;
  if ( !v10 )
    return (unsigned int)-1073741801;
  v13 = *(_WORD *)(a4 + 24);
  v49 = 0;
  v12 = -1073741303;
  INETADDR_SETSOCKADDR(v13, (__int64)&v10[2].Linkage.Flink + 4, v53, 0, a3);
  LOBYTE(v42) = 1;
  v14 = *(_DWORD *)(*(_QWORD *)InetGetCompartmentContext(TcpCompartmentSet, **(_DWORD **)(a7 + 1104)) + 148LL);
  v47 = __ROR2__(v14, 8);
  v52 = v14;
  v15 = HIWORD(v14);
  v16 = TcpComputeHashKey(v54, v50, (__int64)v53, a3, 0, v42);
  v17 = v47
      + (v16 + (unsigned __int64)(unsigned int)_InterlockedIncrement(&TcpWildcardPortSelectionCounter))
      % (unsigned __int16)v15;
  INETADDR_SETSOCKADDR(*(_WORD *)(v54 + 24), (__int64)&v11[1], **(__int128 ***)(v50 + 16), 0, __ROR2__(v17, 8));
  LOBYTE(NewIrql) = KfRaiseIrql(2u);
  v18 = v11;
  while ( (unsigned __int16)v49 < (unsigned __int16)v15 && v7 < 3u )
  {
    v19 = v53;
    v20 = v50;
    v21 = v54;
    LOBYTE(v43) = 1;
    v22 = v48;
    v23 = __ROR2__(v17, 8);
    WORD1(v18[1].Linkage.Flink) = v23;
    Signature = (unsigned int)TcpComputeHashKey(v21, v20, (__int64)v19, v22, v23, v43);
    LockPartitionAtDpcLevel = TcpGetAndReadLockPartitionAtDpcLevel(Signature);
    ConnectionTuple = TcpFindConnectionTuple(LockPartitionAtDpcLevel, (__int16 *)Entry, Signature);
    _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)LockPartitionAtDpcLevel + 8LL));
    if ( ConnectionTuple )
    {
      v18 = Entry;
LABEL_14:
      LOWORD(v49) = v49 + 1;
      v31 = (unsigned __int16)(v17 + 1);
      if ( v31 >= v47 + v15 || (++v17, (unsigned __int16)v31 < v47) )
      {
        ++v7;
        v17 = v47;
        WORD2(NewIrql) = v7;
      }
    }
    else
    {
      v26 = Signature;
      v27 = TcpGetAndWriteLockPartitionAtDpcLevel(Signature, &LockHandle);
      v28 = v26;
      *(_QWORD *)&v59.Data1 = v27;
      v18 = Entry;
      if ( TcpFindConnectionTuple((__int64)v27, (__int16 *)Entry, v28) )
      {
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
        goto LABEL_14;
      }
      if ( !v57 )
        goto LABEL_18;
      v29 = *(_WORD *)(a7 + 818);
      v46 = 0;
      v44 = (char *)&NewIrql + 4;
      v30 = InetInspectAcquirePort(0LL, (int)&v52, v57, v29, v50, v23);
      if ( v30 == 1 )
      {
        v12 = -1073741790;
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
        break;
      }
      if ( v30 != 3 )
      {
LABEL_18:
        v32 = *(_QWORD *)&v59.Data1;
        *(_WORD *)(a7 + 118) = v48;
        v33 = Signature;
        *(_WORD *)(a7 + 116) = v23;
        *(_QWORD *)(a7 + 64) = v33;
        *(_BYTE *)(a7 + 131) = 1;
        RtlInsertEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(v32 + 24), v18, v33, 0LL);
        v34 = (unsigned __int64)HIDWORD(KeGetPcr()[1].LockArray) << 8;
        ++*(_QWORD *)((char *)TcpipGlobalCountersEx + v34 + 24);
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
        if ( dword_14022C424 && (!TcpipTraceFiltersExist || *(char *)(a7 + 804) < 0) && (byte_140236829 & 4) != 0 )
        {
          *(_QWORD *)v59.Data4 = 0LL;
          v35 = WORD2(v18[2].Linkage.Flink);
          *(_QWORD *)&v59.Data1 = a7;
          SOCKADDR_SIZE(v35);
          v36 = SOCKADDR_SIZE((ADDRESS_FAMILY)v18[1].Linkage.Flink);
          LODWORD(v44) = v37;
          LODWORD(v41) = v36;
          McTemplateK0pqbr1qbr3qq_EtwWriteTransfer(
            MICROSOFT_TCPIP_PROVIDER_Context,
            &TCP_INSERT_CONNECTION_TUPLE,
            &v59,
            a7,
            v41,
            v39,
            v44,
            v38,
            0,
            0,
            NewIrql);
        }
        v12 = 0;
        *v58 = v23;
        break;
      }
      v17 = __ROR2__(v46, 8);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
      v7 = WORD2(NewIrql);
    }
  }
  KeLowerIrql(NewIrql);
  if ( v12 )
  {
    PplFreeToLookasideList((__int64)TcpConnectionTuplePool, v18);
    if ( v12 == -1073741303 )
      InetLogThrottledPortPoolEvent(-2147479417, &TcpWildcardPortExhaustionLastLogTime);
  }
  return v12;
}
