/*
 * XREFs of IppInspectInjectReceiveEx @ 0x14005BDC0
 * Callers:
 *     WfpDrainOrderList @ 0x140170F24 (WfpDrainOrderList.c)
 *     IPSecRecvPacketBatched @ 0x1401998E0 (IPSecRecvPacketBatched.c)
 *     IPSecRecvTunnelDatagramBatched @ 0x14019E450 (IPSecRecvTunnelDatagramBatched.c)
 *     IPSecNlReceiveDeTunneledDatagram @ 0x14026E57C (IPSecNlReceiveDeTunneledDatagram.c)
 * Callees:
 *     McTemplateK0pqqqq_EtwWriteTransfer @ 0x14004B174 (McTemplateK0pqqqq_EtwWriteTransfer.c)
 *     IppDereferenceInterface @ 0x14005A5C0 (IppDereferenceInterface.c)
 *     IppReceivePackets @ 0x14005C4E0 (IppReceivePackets.c)
 *     IppCleanupSubInterfaceWorkerRoutine @ 0x14005DBF0 (IppCleanupSubInterfaceWorkerRoutine.c)
 *     IppFindSubInterfaceOnInterfaceByIndexUnderLock @ 0x140156A90 (IppFindSubInterfaceOnInterfaceByIndexUnderLock.c)
 *     IppBatchRecvPacket @ 0x140191CEC (IppBatchRecvPacket.c)
 */

void __fastcall IppInspectInjectReceiveEx(
        int a1,
        int a2,
        int a3,
        int a4,
        __int64 a5,
        char a6,
        int a7,
        unsigned __int8 a8,
        char a9)
{
  __int64 v9; // r15
  int *v10; // r14
  int ThreadObjectCompartmentId; // esi
  __int64 v14; // rbp
  unsigned __int16 v15; // cx
  __int64 v16; // r10
  unsigned int v17; // ebx
  _BYTE *v18; // rax
  KSPIN_LOCK *v19; // rbp
  volatile signed __int32 *v20; // rbx
  KIRQL v21; // r14
  int v22; // edx
  __int64 v23; // rcx
  __int64 v24; // rdx
  __int64 *i; // rdi
  __int64 *v26; // rbp
  __int64 *v27; // r14
  KIRQL v28; // r13
  __int64 *v29; // rbx
  KIRQL v30; // r14
  __int64 v31; // r8
  __int64 *v32; // rcx
  __int64 SubInterfaceOnInterfaceByIndexUnderLock; // rdi
  signed __int64 v34; // rax
  bool v35; // cc
  signed __int64 v36; // rax
  signed __int64 v37; // rbx
  signed __int64 v38; // rbx
  char v39; // cl
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+40h] [rbp-68h] BYREF

  v9 = a5;
  v10 = &Ipv4Global;
  if ( a1 )
    v10 = (int *)&Ipv6Global;
  ThreadObjectCompartmentId = a2;
  if ( (byte_140236823 & 1) != 0 )
  {
    v39 = word_14021D9BC;
    if ( a1 )
      v39 = word_1402243BC;
    McTemplateK0pqqqq_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &IP_INJECT_NBL_RECEIVE,
      &MICROSOFT_TCPIP_PROVIDER,
      a5,
      v39,
      a2,
      a3,
      0);
  }
  v14 = *(_QWORD *)(a5 + 8);
  v15 = word_14021D9C8;
  v16 = *(_QWORD *)(v14 + 8);
  v17 = *(_DWORD *)(v16 + 40) - *(_DWORD *)(v14 + 16);
  if ( a1 )
    v15 = word_1402243C8;
  if ( v17 < v15
    || ((*(_BYTE *)(v16 + 10) & 5) == 0
      ? (v18 = MmMapLockedPagesSpecifyCache((PMDL)v16, 0, MmCached, 0LL, 0, 0x40000000u))
      : (v18 = *(_BYTE **)(v16 + 24)),
        v10 == &Ipv4Global && v17 < (unsigned __int8)(4 * (v18[*(unsigned int *)(v14 + 16)] & 0xF))) )
  {
    *(_DWORD *)(a5 + 140) = -1073741285;
    goto LABEL_55;
  }
  if ( !ThreadObjectCompartmentId )
    ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId(KeGetCurrentThread());
  v19 = &SpinLock;
  if ( a1 )
    v19 = &qword_140229148;
  v20 = &dword_140222750;
  v21 = KfRaiseIrql(2u);
  *(_QWORD *)&LockHandle.OldIrql = 0LL;
  if ( a1 )
    v20 = &dword_140229150;
  LockHandle.LockQueue = 0LL;
  _InterlockedIncrement(v20);
  if ( !KeTestSpinLock(v19) )
  {
    _InterlockedDecrement(v20);
    KeAcquireInStackQueuedSpinLockAtDpcLevel(v19, &LockHandle);
    _InterlockedIncrement(v20);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
  v22 = dword_14022273C;
  v23 = qword_140222740;
  if ( a1 )
    v22 = dword_14022913C;
  v24 = 2LL * (ThreadObjectCompartmentId & (unsigned int)(v22 - 1));
  if ( a1 )
    v23 = qword_140229140;
  for ( i = *(__int64 **)(v23 + 8 * v24); ; i = (__int64 *)*i )
  {
    if ( i == (__int64 *)(v23 + 8 * v24) )
    {
      _InterlockedDecrement(v20);
      KeLowerIrql(v21);
LABEL_66:
      *(_DWORD *)(a5 + 140) = -1073741275;
      goto LABEL_55;
    }
    v26 = i - 6;
    if ( *((_DWORD *)i - 12) == ThreadObjectCompartmentId )
      break;
  }
  if ( _InterlockedIncrement64(i - 2) <= 1 )
    __fastfail(0xEu);
  _InterlockedDecrement(v20);
  KeLowerIrql(v21);
  if ( i == (__int64 *)48 )
    goto LABEL_66;
  v27 = i + 15;
  v28 = KfRaiseIrql(2u);
  memset(&LockHandle, 0, sizeof(LockHandle));
  _InterlockedIncrement((volatile signed __int32 *)i + 28);
  if ( !KeTestSpinLock((PKSPIN_LOCK)i + 13) )
  {
    _InterlockedDecrement((volatile signed __int32 *)i + 28);
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)i + 13, &LockHandle);
    _InterlockedIncrement((volatile signed __int32 *)i + 28);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
  v29 = (__int64 *)*v27;
  while ( 2 )
  {
    if ( v29 == v27 )
    {
      _InterlockedDecrement((volatile signed __int32 *)i + 28);
      KeLowerIrql(v28);
      goto LABEL_59;
    }
    if ( *((_DWORD *)v29 - 42) != a3 )
    {
      v29 = (__int64 *)*v29;
      continue;
    }
    break;
  }
  if ( _InterlockedIncrement64(v29 - 3) <= 1 )
    __fastfail(0xEu);
  _InterlockedDecrement((volatile signed __int32 *)i + 28);
  KeLowerIrql(v28);
  if ( v29 == (__int64 *)176 )
  {
LABEL_59:
    *(_DWORD *)(a5 + 140) = -1073741811;
    goto LABEL_52;
  }
  v30 = KfRaiseIrql(2u);
  memset(&LockHandle, 0, sizeof(LockHandle));
  _InterlockedIncrement((volatile signed __int32 *)v29 + 32);
  if ( !KeTestSpinLock((PKSPIN_LOCK)v29 + 15) )
  {
    _InterlockedDecrement((volatile signed __int32 *)v29 + 32);
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v29 + 15, &LockHandle);
    _InterlockedIncrement((volatile signed __int32 *)v29 + 32);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
  if ( a4 )
  {
    SubInterfaceOnInterfaceByIndexUnderLock = IppFindSubInterfaceOnInterfaceByIndexUnderLock(v29 - 22);
  }
  else
  {
    v32 = (__int64 *)v29[22];
    if ( v32 == v29 + 22 || (SubInterfaceOnInterfaceByIndexUnderLock = (__int64)(v32 - 9), v32 == (__int64 *)72) )
    {
      SubInterfaceOnInterfaceByIndexUnderLock = 0LL;
    }
    else if ( _InterlockedIncrement64(v32 - 1) <= 1 )
    {
      __fastfail(0xEu);
    }
  }
  _InterlockedDecrement((volatile signed __int32 *)v29 + 32);
  if ( SubInterfaceOnInterfaceByIndexUnderLock )
  {
    *(_DWORD *)(a5 + 136) |= 0x1000000u;
    if ( !a6 || (int)IppBatchRecvPacket(a5, SubInterfaceOnInterfaceByIndexUnderLock, 0, a8, a9) < 0 )
    {
      LOBYTE(v31) = 1;
      IppReceivePackets(SubInterfaceOnInterfaceByIndexUnderLock, a5, v31, 0LL);
    }
    v9 = 0LL;
    KeLowerIrql(v30);
    v34 = _InterlockedExchangeAdd64(
            (volatile signed __int64 *)(SubInterfaceOnInterfaceByIndexUnderLock + 64),
            0xFFFFFFFFFFFFFFFFuLL);
    v35 = v34 <= 1;
    v36 = v34 - 1;
    if ( v35 )
    {
      if ( v36 )
        __fastfail(0xEu);
      if ( KeGetCurrentIrql() )
        IoQueueWorkItem(
          *(PIO_WORKITEM *)(SubInterfaceOnInterfaceByIndexUnderLock + 56),
          IppCleanupSubInterfaceWorkerRoutine,
          DelayedWorkQueue,
          (PVOID)SubInterfaceOnInterfaceByIndexUnderLock);
      else
        IppCleanupSubInterfaceWorkerRoutine(IppDeviceObject, (PVOID)SubInterfaceOnInterfaceByIndexUnderLock);
    }
  }
  else
  {
    KeLowerIrql(v30);
    *(_DWORD *)(a5 + 140) = -1073741252;
  }
  IppDereferenceInterface(v29 - 22);
LABEL_52:
  v37 = _InterlockedExchangeAdd64(v26 + 4, 0xFFFFFFFFFFFFFFFFuLL);
  v35 = v37 <= 1;
  v38 = v37 - 1;
  if ( v35 )
  {
    if ( v38 )
      __fastfail(0xEu);
    IoQueueWorkItem((PIO_WORKITEM)v26[16], IppCleanupCompartmentWorkerRoutine, DelayedWorkQueue, v26);
  }
LABEL_55:
  if ( v9 )
    NetioDereferenceNetBufferList(v9, 0LL);
}
