/*
 * XREFs of IppCommitSetAllMfeParameters
 * Callers:
 *     IppSetAllMulticastForwardingParameters
 * Callees:
 *     IppCreateAndInsertMfeUnderLock
 *     IppDereferenceCompartment
 *     IppDereferenceInterface
 *     IppDereferenceMfe
 *     IppDereferenceNeighbor
 *     IppDereferenceSubInterface
 *     IppDispatchMfeQueuedPackets
 *     IppFindCompartmentById
 *     IppFindInterfaceByIndexUnderLock
 *     IppFindMfeUnderLock
 *     IppFindOrCreateNeighbor
 *     IppFindSubInterfaceOnInterfaceByIndexUnderLock
 *     IppGetScopeId
 *     IppRemoveMfeUnderLock
 *     IppStartMfeTimer
 *     McTemplateK0z_EtwWriteTransfer
 *     RtlAcquireReadLock
 *     RtlAcquireReadLockAtDpcLevel
 *     RtlAcquireWriteLock
 *     RtlReleaseReadLock
 */

__int64 __fastcall IppCommitSetAllMfeParameters(
        int a1,
        __int64 a2,
        int a3,
        const char *a4,
        const void *a5,
        KIRQL a6,
        int *a7,
        int a8)
{
  _QWORD *CompartmentById; // rax
  _QWORD *v11; // rsi
  unsigned int v12; // ebx
  int v13; // edi
  __int64 **v14; // rax
  __int64 **v15; // rdi
  __int64 v16; // rcx
  __int64 v17; // r13
  __int64 **MfeUnderLock; // rax
  __int64 v19; // rbp
  _QWORD *v20; // rcx
  __int64 *v21; // rax
  SCOPE_ID *inserted; // rdi
  __int64 v23; // rsi
  int *v24; // r14
  ULONG v25; // eax
  _DWORD *InterfaceByIndexUnderLock; // rax
  void *v27; // r15
  __int64 i; // rax
  int v29; // r13d
  volatile signed __int32 *v30; // rax
  volatile signed __int32 *v31; // r15
  _LIST_ENTRY *SubInterfaceOnInterfaceByIndexUnderLock; // rax
  _LIST_ENTRY *v33; // r13
  _LIST_ENTRY *Blink; // r10
  __int64 v35; // rcx
  int Flink; // eax
  _LIST_ENTRY **Neighbor; // r15
  SCOPE_ID *Pool2; // rax
  __int64 v39; // r8
  SCOPE_ID **v40; // rcx
  _QWORD *v42; // [rsp+20h] [rbp-78h]
  __int64 *v43; // [rsp+28h] [rbp-70h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-68h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  a6 = 0;
  CompartmentById = IppFindCompartmentById(a2, a3);
  v11 = CompartmentById;
  if ( !CompartmentById )
  {
    return 3221225485LL;
  }
  v12 = 0;
  v13 = a1 - 2;
  if ( !v13 )
  {
    v17 = (__int64)(CompartmentById + 19);
    v43 = 0LL;
    v42 = CompartmentById + 19;
    RtlAcquireReadLock((volatile signed __int32 *)CompartmentById + 38, &a6);
    RtlAcquireWriteLock(v11[101] + 16LL, &LockHandle);
    MfeUnderLock = IppFindMfeUnderLock((__int64)v11, a4, a5);
    v19 = (__int64)MfeUnderLock;
    if ( MfeUnderLock )
    {
      v20 = MfeUnderLock + 15;
      v21 = MfeUnderLock[15];
      *v20 = 0LL;
      *(_QWORD *)(v19 + 128) = v20;
      v43 = v21;
      IppRemoveMfeUnderLock(v19);
    }
    inserted = IppCreateAndInsertMfeUnderLock((__int64)v11, a4, a5);
    IppDereferenceCompartment(v11);
    if ( inserted )
    {
      v24 = a7;
      v25 = a7[1];
      if ( v25 != -1 )
      {
        inserted[22].Value = v25;
        IppStartMfeTimer((__int64)inserted);
      }
      if ( v24[2] )
      {
        InterfaceByIndexUnderLock = IppFindInterfaceByIndexUnderLock((__int64)v11, *v24);
        v27 = InterfaceByIndexUnderLock;
        if ( !InterfaceByIndexUnderLock )
        {
LABEL_39:
          v12 = -1073741811;
LABEL_40:
          v23 = 0LL;
          IppRemoveMfeUnderLock((__int64)inserted);
          goto LABEL_44;
        }
        inserted[10].0 = (struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8)InterfaceByIndexUnderLock[2];
        inserted[14].Value = IppGetScopeId(InterfaceByIndexUnderLock, (__int64)a4);
        IppDereferenceInterface(v27);
        for ( i = 0LL; ; i = (unsigned int)(a8 + 1) )
        {
          a8 = i;
          if ( (unsigned int)i >= v24[2] )
          {
            break;
          }
          v29 = v24[2 * i + 4];
          v30 = (volatile signed __int32 *)IppFindInterfaceByIndexUnderLock((__int64)v11, v24[2 * i + 3]);
          v31 = v30;
          if ( !v30
            || (RtlAcquireReadLockAtDpcLevel(v30 + 74),
                SubInterfaceOnInterfaceByIndexUnderLock = (_LIST_ENTRY *)IppFindSubInterfaceOnInterfaceByIndexUnderLock(
                                                                           (__int64)v31,
                                                                           v29),
                _InterlockedDecrement(v31 + 76),
                v33 = SubInterfaceOnInterfaceByIndexUnderLock,
                IppDereferenceInterface((PVOID)v31),
                !v33) )
          {
            v17 = (__int64)v42;
            goto LABEL_39;
          }
          Blink = v33->Blink;
          v35 = inserted[14].Value >> 28;
          if ( (unsigned int)v35 > 1 )
          {
            if ( (unsigned int)v35 < 0xE )
            {
              Flink = *((_DWORD *)&Blink[48].Flink + v35) & 0xFFFFFFF;
            }
            else
            {
              Flink = (int)Blink->Flink->Flink;
            }
          }
          else
          {
            Flink = (int)Blink->Blink;
          }
          if ( (inserted[14].Value & 0xFFFFFFF) != Flink )
          {
            v12 = -1073741811;
            IppDereferenceSubInterface(v33);
            goto LABEL_37;
          }
          Neighbor = IppFindOrCreateNeighbor((__int64)v33->Blink, v33, a4, 3);
          IppDereferenceSubInterface(v33);
          if ( !Neighbor )
          {
            v12 = -1073741670;
LABEL_37:
            v17 = (__int64)v42;
            goto LABEL_40;
          }
          Pool2 = (SCOPE_ID *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x20uLL, 'fmPI');
          if ( !Pool2 )
          {
            if ( unk_140236823 < 0 )
            {
              McTemplateK0z_EtwWriteTransfer(
                MICROSOFT_TCPIP_PROVIDER_Context,
                &TCPIP_MEMORY_FAILURES,
                v39,
                L"Mfe next hop (IPNG)");
            }
            v12 = -1073741670;
            IppDereferenceNeighbor((volatile signed __int64 *)Neighbor);
            goto LABEL_37;
          }
          *(_QWORD *)&Pool2[4].0 = Neighbor;
          Pool2[6].Value = 0;
          v40 = *(SCOPE_ID ***)&inserted[26].0;
          if ( *v40 != &inserted[24] )
          {
            __fastfail(3u);
          }
          *(_QWORD *)&Pool2->0 = inserted + 24;
          *(_QWORD *)&Pool2[2].0 = v40;
          *v40 = Pool2;
          *(_QWORD *)&inserted[26].0 = Pool2;
          ++inserted[23].Value;
        }
        v17 = (__int64)v42;
      }
      else
      {
        inserted[15].Value = 2;
        inserted[23].Value = 0;
        *(_QWORD *)&inserted[26].0 = inserted + 24;
        *(_QWORD *)&inserted[24].0 = inserted + 24;
      }
      v23 = (__int64)inserted;
    }
    else
    {
      v12 = -1073741670;
      v23 = 0LL;
    }
LABEL_44:
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    RtlReleaseReadLock(v17, a6);
    IppDispatchMfeQueuedPackets(v23, v43);
    if ( inserted )
    {
      IppDereferenceMfe((__int64)inserted);
    }
    if ( !v19 )
    {
      return v12;
    }
    v16 = v19;
    goto LABEL_48;
  }
  if ( v13 == 1 )
  {
    RtlAcquireWriteLock(CompartmentById[101] + 16LL, &LockHandle);
    v14 = IppFindMfeUnderLock((__int64)v11, a4, a5);
    v15 = v14;
    if ( v14 )
    {
      IppRemoveMfeUnderLock((__int64)v14);
    }
    else
    {
      v12 = -1073741275;
    }
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    if ( !v15 )
    {
      return v12;
    }
    v16 = (__int64)v15;
LABEL_48:
    IppDereferenceMfe(v16);
    return v12;
  }
  return 3221225485LL;
}
