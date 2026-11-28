/*
 * XREFs of IppCommitSetAllMfeParameters @ 0x1401958BC
 * Callers:
 *     IppSetAllMulticastForwardingParameters @ 0x1401964DC (IppSetAllMulticastForwardingParameters.c)
 * Callees:
 *     IppGetScopeId @ 0x14001A4E0 (IppGetScopeId.c)
 *     IppDereferenceNeighbor @ 0x140038CC0 (IppDereferenceNeighbor.c)
 *     IppDereferenceSubInterface @ 0x140038D50 (IppDereferenceSubInterface.c)
 *     IppDereferenceInterface @ 0x14005A5C0 (IppDereferenceInterface.c)
 *     RtlAcquireReadLockAtDpcLevel @ 0x14005CFB0 (RtlAcquireReadLockAtDpcLevel.c)
 *     RtlAcquireReadLock @ 0x140060F50 (RtlAcquireReadLock.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x140069F58 (McTemplateK0z_EtwWriteTransfer.c)
 *     RtlReleaseReadLock @ 0x140086770 (RtlReleaseReadLock.c)
 *     IppFindOrCreateNeighbor @ 0x14008B41C (IppFindOrCreateNeighbor.c)
 *     IppFindCompartmentById @ 0x14008DA00 (IppFindCompartmentById.c)
 *     RtlAcquireWriteLock @ 0x140093AD0 (RtlAcquireWriteLock.c)
 *     IppDereferenceCompartment @ 0x1400B7710 (IppDereferenceCompartment.c)
 *     IppCreateAndInsertMfeUnderLock @ 0x1400D81C4 (IppCreateAndInsertMfeUnderLock.c)
 *     IppFindMfeUnderLock @ 0x1400D8DC0 (IppFindMfeUnderLock.c)
 *     IppDereferenceMfe @ 0x1400D8E7C (IppDereferenceMfe.c)
 *     IppStartMfeTimer @ 0x1400D94C8 (IppStartMfeTimer.c)
 *     IppFindInterfaceByIndexUnderLock @ 0x1400DAEC0 (IppFindInterfaceByIndexUnderLock.c)
 *     IppRemoveMfeUnderLock @ 0x1401562F4 (IppRemoveMfeUnderLock.c)
 *     IppFindSubInterfaceOnInterfaceByIndexUnderLock @ 0x140156A90 (IppFindSubInterfaceOnInterfaceByIndexUnderLock.c)
 *     IppDispatchMfeQueuedPackets @ 0x140195D14 (IppDispatchMfeQueuedPackets.c)
 */

__int64 __fastcall IppCommitSetAllMfeParameters(
        int a1,
        __int64 a2,
        int a3,
        const void *a4,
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
  volatile signed __int64 *v16; // rcx
  __int64 v17; // r13
  __int64 **MfeUnderLock; // rax
  __int64 v19; // rbp
  _QWORD *v20; // rcx
  __int64 *v21; // rax
  __int64 inserted; // rdi
  __int64 v23; // rsi
  int *v24; // r14
  int v25; // eax
  _DWORD *InterfaceByIndexUnderLock; // rax
  void *v27; // r15
  __int64 i; // rax
  int v29; // r13d
  volatile signed __int32 *v30; // rax
  volatile signed __int32 *v31; // r15
  __int64 *SubInterfaceOnInterfaceByIndexUnderLock; // rax
  __int64 *v33; // r13
  __int64 v34; // r10
  __int64 v35; // rcx
  int v36; // eax
  volatile signed __int64 *Neighbor; // r15
  __int64 Pool2; // rax
  __int64 v39; // r8
  __int64 *v40; // rcx
  _QWORD *v42; // [rsp+20h] [rbp-78h]
  __int64 *v43; // [rsp+28h] [rbp-70h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-68h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  a6 = 0;
  CompartmentById = IppFindCompartmentById(a2, a3);
  v11 = CompartmentById;
  if ( !CompartmentById )
    return 3221225485LL;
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
    inserted = IppCreateAndInsertMfeUnderLock();
    IppDereferenceCompartment(v11);
    if ( inserted )
    {
      v24 = a7;
      v25 = a7[1];
      if ( v25 != -1 )
      {
        *(_DWORD *)(inserted + 88) = v25;
        IppStartMfeTimer(inserted);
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
          IppRemoveMfeUnderLock(inserted);
          goto LABEL_44;
        }
        *(_DWORD *)(inserted + 40) = InterfaceByIndexUnderLock[2];
        *(_DWORD *)(inserted + 56) = IppGetScopeId(InterfaceByIndexUnderLock, (__int64)a4);
        IppDereferenceInterface(v27);
        for ( i = 0LL; ; i = (unsigned int)(a8 + 1) )
        {
          a8 = i;
          if ( (unsigned int)i >= v24[2] )
            break;
          v29 = v24[2 * i + 4];
          v30 = (volatile signed __int32 *)IppFindInterfaceByIndexUnderLock((__int64)v11, v24[2 * i + 3]);
          v31 = v30;
          if ( !v30
            || (RtlAcquireReadLockAtDpcLevel(v30 + 74),
                SubInterfaceOnInterfaceByIndexUnderLock = IppFindSubInterfaceOnInterfaceByIndexUnderLock(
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
          v34 = v33[1];
          v35 = *(_DWORD *)(inserted + 56) >> 28;
          if ( (unsigned int)v35 > 1 )
          {
            if ( (unsigned int)v35 < 0xE )
              v36 = *(_DWORD *)(v34 + 4 * v35 + 768) & 0xFFFFFFF;
            else
              v36 = **(_DWORD **)v34;
          }
          else
          {
            v36 = *(_DWORD *)(v34 + 8);
          }
          if ( (*(_DWORD *)(inserted + 56) & 0xFFFFFFF) != v36 )
          {
            v12 = -1073741811;
            IppDereferenceSubInterface(v33);
            goto LABEL_37;
          }
          Neighbor = (volatile signed __int64 *)IppFindOrCreateNeighbor(v33[1], (__int64)v33, (__int64)a4, 3u);
          IppDereferenceSubInterface(v33);
          if ( !Neighbor )
          {
            v12 = -1073741670;
LABEL_37:
            v17 = (__int64)v42;
            goto LABEL_40;
          }
          Pool2 = ExAllocatePool2(64LL, 32LL, 1718440009LL);
          if ( !Pool2 )
          {
            if ( byte_140236823 < 0 )
              McTemplateK0z_EtwWriteTransfer(
                MICROSOFT_TCPIP_PROVIDER_Context,
                &TCPIP_MEMORY_FAILURES,
                v39,
                L"Mfe next hop (IPNG)");
            v12 = -1073741670;
            IppDereferenceNeighbor(Neighbor);
            goto LABEL_37;
          }
          *(_QWORD *)(Pool2 + 16) = Neighbor;
          *(_DWORD *)(Pool2 + 24) = 0;
          v40 = *(__int64 **)(inserted + 104);
          if ( *v40 != inserted + 96 )
            __fastfail(3u);
          *(_QWORD *)Pool2 = inserted + 96;
          *(_QWORD *)(Pool2 + 8) = v40;
          *v40 = Pool2;
          *(_QWORD *)(inserted + 104) = Pool2;
          ++*(_DWORD *)(inserted + 92);
        }
        v17 = (__int64)v42;
      }
      else
      {
        *(_DWORD *)(inserted + 60) = 2;
        *(_DWORD *)(inserted + 92) = 0;
        *(_QWORD *)(inserted + 104) = inserted + 96;
        *(_QWORD *)(inserted + 96) = inserted + 96;
      }
      v23 = inserted;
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
      IppDereferenceMfe((volatile signed __int64 *)inserted);
    if ( !v19 )
      return v12;
    v16 = (volatile signed __int64 *)v19;
    goto LABEL_48;
  }
  if ( v13 == 1 )
  {
    RtlAcquireWriteLock(CompartmentById[101] + 16LL, &LockHandle);
    v14 = IppFindMfeUnderLock((__int64)v11, a4, a5);
    v15 = v14;
    if ( v14 )
      IppRemoveMfeUnderLock((__int64)v14);
    else
      v12 = -1073741275;
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    if ( !v15 )
      return v12;
    v16 = (volatile signed __int64 *)v15;
LABEL_48:
    IppDereferenceMfe(v16);
    return v12;
  }
  return 3221225485LL;
}
