/*
 * XREFs of IppInspectInjectReceive @ 0x14005D0B0
 * Callers:
 *     IPSecNlReceiveDeTunneledDatagram @ 0x14026E57C (IPSecNlReceiveDeTunneledDatagram.c)
 * Callees:
 *     McTemplateK0pqqqq_EtwWriteTransfer @ 0x14004B174 (McTemplateK0pqqqq_EtwWriteTransfer.c)
 *     IppDereferenceInterface @ 0x14005A5C0 (IppDereferenceInterface.c)
 *     IppReceivePackets @ 0x14005C4E0 (IppReceivePackets.c)
 *     IppCleanupSubInterface @ 0x140126028 (IppCleanupSubInterface.c)
 *     IppFindSubInterfaceOnInterfaceByIndexUnderLock @ 0x140156A90 (IppFindSubInterfaceOnInterfaceByIndexUnderLock.c)
 */

void __fastcall IppInspectInjectReceive(int a1, int a2, int a3, int a4, __int64 a5)
{
  __int64 v5; // r13
  int *v6; // r14
  int ThreadObjectCompartmentId; // esi
  __int64 v10; // rbp
  unsigned __int16 v11; // cx
  __int64 v12; // r10
  unsigned int v13; // ebx
  _BYTE *v14; // rax
  KSPIN_LOCK *v15; // rbp
  volatile signed __int32 *v16; // rbx
  KIRQL v17; // r14
  int v18; // edx
  __int64 v19; // rcx
  __int64 v20; // rdx
  __int64 *i; // rdi
  __int64 *v22; // rbp
  __int64 *v23; // r14
  KIRQL v24; // r12
  __int64 *v25; // rbx
  KIRQL v26; // r14
  __int64 *v27; // rcx
  volatile signed __int64 *SubInterfaceOnInterfaceByIndexUnderLock; // rdi
  signed __int64 v29; // rax
  bool v30; // cc
  signed __int64 v31; // rax
  signed __int64 v32; // rbx
  signed __int64 v33; // rbx
  char v34; // cl
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+40h] [rbp-68h] BYREF

  v5 = a5;
  v6 = &Ipv4Global;
  if ( a1 )
    v6 = (int *)&Ipv6Global;
  ThreadObjectCompartmentId = a2;
  if ( (byte_140236823 & 1) != 0 )
  {
    v34 = word_14021D9BC;
    if ( a1 )
      v34 = word_1402243BC;
    McTemplateK0pqqqq_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &IP_INJECT_NBL_RECEIVE,
      &MICROSOFT_TCPIP_PROVIDER,
      a5,
      v34,
      a2,
      a3,
      0);
  }
  v10 = *(_QWORD *)(a5 + 8);
  v11 = word_14021D9C8;
  v12 = *(_QWORD *)(v10 + 8);
  v13 = *(_DWORD *)(v12 + 40) - *(_DWORD *)(v10 + 16);
  if ( a1 )
    v11 = word_1402243C8;
  if ( v13 < v11
    || ((*(_BYTE *)(v12 + 10) & 5) == 0
      ? (v14 = MmMapLockedPagesSpecifyCache((PMDL)v12, 0, MmCached, 0LL, 0, 0x40000000u))
      : (v14 = *(_BYTE **)(v12 + 24)),
        v6 == &Ipv4Global && v13 < (unsigned __int8)(4 * (v14[*(unsigned int *)(v10 + 16)] & 0xF))) )
  {
    *(_DWORD *)(a5 + 140) = -1073741285;
    goto LABEL_50;
  }
  if ( !ThreadObjectCompartmentId )
    ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId(KeGetCurrentThread());
  v15 = &SpinLock;
  if ( a1 )
    v15 = &qword_140229148;
  v16 = &dword_140222750;
  v17 = KfRaiseIrql(2u);
  *(_QWORD *)&LockHandle.OldIrql = 0LL;
  if ( a1 )
    v16 = &dword_140229150;
  LockHandle.LockQueue = 0LL;
  _InterlockedIncrement(v16);
  if ( !KeTestSpinLock(v15) )
  {
    _InterlockedDecrement(v16);
    KeAcquireInStackQueuedSpinLockAtDpcLevel(v15, &LockHandle);
    _InterlockedIncrement(v16);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
  v18 = dword_14022273C;
  v19 = qword_140222740;
  if ( a1 )
    v18 = dword_14022913C;
  v20 = 2LL * (ThreadObjectCompartmentId & (unsigned int)(v18 - 1));
  if ( a1 )
    v19 = qword_140229140;
  for ( i = *(__int64 **)(v19 + 8 * v20); ; i = (__int64 *)*i )
  {
    if ( i == (__int64 *)(v19 + 8 * v20) )
    {
      _InterlockedDecrement(v16);
      KeLowerIrql(v17);
LABEL_62:
      *(_DWORD *)(a5 + 140) = -1073741275;
      goto LABEL_50;
    }
    v22 = i - 6;
    if ( *((_DWORD *)i - 12) == ThreadObjectCompartmentId )
      break;
  }
  if ( _InterlockedIncrement64(i - 2) <= 1 )
    __fastfail(0xEu);
  _InterlockedDecrement(v16);
  KeLowerIrql(v17);
  if ( i == (__int64 *)48 )
    goto LABEL_62;
  v23 = i + 15;
  v24 = KfRaiseIrql(2u);
  memset(&LockHandle, 0, sizeof(LockHandle));
  _InterlockedIncrement((volatile signed __int32 *)i + 28);
  if ( !KeTestSpinLock((PKSPIN_LOCK)i + 13) )
  {
    _InterlockedDecrement((volatile signed __int32 *)i + 28);
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)i + 13, &LockHandle);
    _InterlockedIncrement((volatile signed __int32 *)i + 28);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
  v25 = (__int64 *)*v23;
  while ( 2 )
  {
    if ( v25 == v23 )
    {
      _InterlockedDecrement((volatile signed __int32 *)i + 28);
      KeLowerIrql(v24);
      goto LABEL_54;
    }
    if ( *((_DWORD *)v25 - 42) != a3 )
    {
      v25 = (__int64 *)*v25;
      continue;
    }
    break;
  }
  if ( _InterlockedIncrement64(v25 - 3) <= 1 )
    __fastfail(0xEu);
  _InterlockedDecrement((volatile signed __int32 *)i + 28);
  KeLowerIrql(v24);
  if ( v25 == (__int64 *)176 )
  {
LABEL_54:
    *(_DWORD *)(a5 + 140) = -1073741811;
    goto LABEL_47;
  }
  v26 = KfRaiseIrql(2u);
  memset(&LockHandle, 0, sizeof(LockHandle));
  _InterlockedIncrement((volatile signed __int32 *)v25 + 32);
  if ( !KeTestSpinLock((PKSPIN_LOCK)v25 + 15) )
  {
    _InterlockedDecrement((volatile signed __int32 *)v25 + 32);
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v25 + 15, &LockHandle);
    _InterlockedIncrement((volatile signed __int32 *)v25 + 32);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
  if ( a4 )
  {
    SubInterfaceOnInterfaceByIndexUnderLock = (volatile signed __int64 *)IppFindSubInterfaceOnInterfaceByIndexUnderLock(v25 - 22);
  }
  else
  {
    v27 = (__int64 *)v25[22];
    if ( v27 == v25 + 22 || (SubInterfaceOnInterfaceByIndexUnderLock = v27 - 9, v27 == (__int64 *)72) )
    {
      SubInterfaceOnInterfaceByIndexUnderLock = 0LL;
    }
    else if ( _InterlockedIncrement64(v27 - 1) <= 1 )
    {
      __fastfail(0xEu);
    }
  }
  _InterlockedDecrement((volatile signed __int32 *)v25 + 32);
  if ( SubInterfaceOnInterfaceByIndexUnderLock )
  {
    *(_DWORD *)(a5 + 136) |= 0x1000000u;
    IppReceivePackets((__int64)SubInterfaceOnInterfaceByIndexUnderLock, (_QWORD *)a5, 1, 0);
    v5 = 0LL;
    KeLowerIrql(v26);
    v29 = _InterlockedExchangeAdd64(SubInterfaceOnInterfaceByIndexUnderLock + 8, 0xFFFFFFFFFFFFFFFFuLL);
    v30 = v29 <= 1;
    v31 = v29 - 1;
    if ( v30 )
    {
      if ( v31 )
        __fastfail(0xEu);
      IppCleanupSubInterface((PVOID)SubInterfaceOnInterfaceByIndexUnderLock);
    }
  }
  else
  {
    KeLowerIrql(v26);
    *(_DWORD *)(a5 + 140) = -1073741252;
  }
  IppDereferenceInterface(v25 - 22);
LABEL_47:
  v32 = _InterlockedExchangeAdd64(v22 + 4, 0xFFFFFFFFFFFFFFFFuLL);
  v30 = v32 <= 1;
  v33 = v32 - 1;
  if ( v30 )
  {
    if ( v33 )
      __fastfail(0xEu);
    IoQueueWorkItem((PIO_WORKITEM)v22[16], IppCleanupCompartmentWorkerRoutine, DelayedWorkQueue, v22);
  }
LABEL_50:
  if ( v5 )
    NetioDereferenceNetBufferList(v5, 0LL);
}
