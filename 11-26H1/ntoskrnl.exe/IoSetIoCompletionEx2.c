/*
 * XREFs of IoSetIoCompletionEx2
 * Callers:
 *     IopXxxControlFile
 *     IoSetIoCompletion
 *     NtLockFile
 *     NtSetIoCompletion
 * Callees:
 *     EtwTraceEnqueueWork
 *     HvlNotifyLongSpinWait
 *     IopAllocateMiniCompletionPacket
 *     KeYieldProcessorEx
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     KiExitDispatcher
 *     KiInsertQueueInternal
 *     KiRaiseIrqlProcessIrqlFlags
 *     KiSignalThread
 */

__int64 __fastcall IoSetIoCompletionEx2(
        PDEVICE_OBJECT a1,
        __int64 a2,
        __int64 a3,
        int a4,
        __int64 a5,
        char a6,
        _BYTE *a7,
        int a8)
{
  _BYTE *MiniCompletionPacket; // rsi
  __int64 v11; // rbp
  struct _DRIVER_OBJECT **p_DriverObject; // r15
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // r13
  _KTHREAD *CurrentThread; // rbx
  char v17; // r8
  signed __int8 v18; // cf
  __int64 v19; // rbx
  __int64 v20; // rbp
  __int64 *v21; // rax
  char v22; // r13
  unsigned int v23; // r12d
  __int64 v24; // rdi
  LONG ReferenceCount; // ecx
  struct _IRP *CurrentIrp; // rax
  struct _DEVICE_OBJECT *NextDevice; // rdi
  char v29; // al
  struct _DRIVER_OBJECT *DriverObject; // rbp
  __int64 v31; // rax
  unsigned int v32; // esi
  __int64 v33; // r12
  __int64 AttachedDevice; // rbx
  __int64 v35; // rax
  unsigned __int8 v36; // [rsp+30h] [rbp-58h]
  struct _KPRCB *v37; // [rsp+C0h] [rbp+38h]

  MiniCompletionPacket = a7;
  v11 = a2;
  if ( !a7 )
  {
    MiniCompletionPacket = IopAllocateMiniCompletionPacket(1, a6);
    if ( !MiniCompletionPacket )
    {
      return 3221225626LL;
    }
  }
  p_DriverObject = &a1->DriverObject;
  *((_QWORD *)MiniCompletionPacket + 6) = a5;
  *((_QWORD *)MiniCompletionPacket + 3) = v11;
  *((_QWORD *)MiniCompletionPacket + 4) = a3;
  *((_DWORD *)MiniCompletionPacket + 10) = a4;
  CurrentIrql = KeGetCurrentIrql();
  v36 = CurrentIrql;
  if ( CurrentIrql != 2 )
  {
    __writecr8(2uLL);
  }
  if ( KiIrqlFlags )
  {
    LOBYTE(a2) = 2;
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, a2);
  }
  CurrentPrcb = KeGetCurrentPrcb();
  v37 = CurrentPrcb;
  CurrentThread = CurrentPrcb->CurrentThread;
  if ( (DWORD1(PerfGlobalGroupMask[0]) & 0x1000000) != 0 )
  {
    v17 = CurrentThread->WaitBlockFill6[68] == 2 && CurrentThread->NextProcessor == KeGetPcr()->Prcb.Number;
    EtwTraceEnqueueWork((__int64)CurrentPrcb->CurrentThread, (__int64)MiniCompletionPacket, v17);
  }
  v18 = _interlockedbittestandset((volatile signed __int32 *)&a1->Type, 7u);
  a8 = 0;
  if ( v18 )
  {
    do
    {
      do
      {
        KeYieldProcessorEx((_KSCHEDULING_GROUP_POLICY *)&a8);
      }
      while ( (*(_DWORD *)&a1->Type & 0x80u) != 0 );
    }
    while ( _interlockedbittestandset((volatile signed __int32 *)&a1->Type, 7u) );
  }
  if ( *p_DriverObject == (struct _DRIVER_OBJECT *)p_DriverObject
    || LODWORD(a1->Timer) >= HIDWORD(a1->Timer)
    || (PDEVICE_OBJECT)CurrentThread->Queue == a1 && CurrentThread->WaitReason == 15 )
  {
LABEL_31:
    ReferenceCount = a1->ReferenceCount;
    a1->ReferenceCount = ReferenceCount + 1;
    CurrentIrp = a1->CurrentIrp;
    if ( *(PDEVICE_OBJECT *)&CurrentIrp->Type != (PDEVICE_OBJECT)&a1->AttachedDevice )
    {
LABEL_32:
      __fastfail(3u);
    }
    *(_QWORD *)MiniCompletionPacket = &a1->AttachedDevice;
    *((_QWORD *)MiniCompletionPacket + 1) = CurrentIrp;
    *(_QWORD *)&CurrentIrp->Type = MiniCompletionPacket;
    a1->CurrentIrp = (struct _IRP *)MiniCompletionPacket;
    if ( !ReferenceCount && *p_DriverObject != (struct _DRIVER_OBJECT *)p_DriverObject )
    {
      NextDevice = a1->NextDevice;
      do
      {
        v29 = (char)NextDevice->NextDevice;
        DriverObject = NextDevice->DriverObject;
        if ( v29 == 2 )
        {
          v35 = *(_QWORD *)&NextDevice->Type;
          if ( *(struct _DEVICE_OBJECT **)(*(_QWORD *)&NextDevice->Type + 8LL) != NextDevice
            || *(struct _DEVICE_OBJECT **)&DriverObject->Type != NextDevice )
          {
            goto LABEL_32;
          }
          *(_QWORD *)&DriverObject->Type = v35;
          *(_QWORD *)(v35 + 8) = DriverObject;
          BYTE1(NextDevice->NextDevice) = 5;
          KiInsertQueueInternal((__int64)NextDevice->AttachedDevice, (LIST_ENTRY *)NextDevice);
        }
        else
        {
          if ( v29 != 1 )
          {
            break;
          }
          v31 = *(_QWORD *)&NextDevice->Type;
          if ( *(struct _DEVICE_OBJECT **)(*(_QWORD *)&NextDevice->Type + 8LL) != NextDevice
            || *(struct _DEVICE_OBJECT **)&DriverObject->Type != NextDevice )
          {
            goto LABEL_32;
          }
          *(_QWORD *)&DriverObject->Type = v31;
          v32 = 0;
          *(_QWORD *)(v31 + 8) = DriverObject;
          v33 = WORD1(NextDevice->NextDevice);
          AttachedDevice = (__int64)NextDevice->AttachedDevice;
          while ( _interlockedbittestandset64((volatile signed __int32 *)(AttachedDevice + 64), 0LL) )
          {
            do
            {
              if ( (++v32 & HvlLongSpinCountMask) == 0
                && (HvlEnlightenments & 0x40) != 0
                && KiCheckVpBackingLongSpinWaitHypercall() )
              {
                HvlNotifyLongSpinWait(v32);
              }
              else
              {
                _mm_pause();
              }
            }
            while ( *(_QWORD *)(AttachedDevice + 64) );
          }
          if ( *(_BYTE *)(AttachedDevice + 388) == 5 )
          {
            KiSignalThread((__int64)CurrentPrcb, AttachedDevice, v33, (__int64)NextDevice);
          }
          *(_QWORD *)(AttachedDevice + 64) = 0LL;
          ++BYTE1(NextDevice->NextDevice);
        }
        NextDevice = (struct _DEVICE_OBJECT *)DriverObject;
      }
      while ( DriverObject != (struct _DRIVER_OBJECT *)p_DriverObject );
    }
  }
  else
  {
    v19 = (__int64)*p_DriverObject;
    while ( 1 )
    {
      if ( *(_BYTE *)(v19 + 16) != 3 )
      {
LABEL_30:
        CurrentPrcb = v37;
        goto LABEL_31;
      }
      v20 = *(_QWORD *)v19;
      if ( *(_QWORD *)(*(_QWORD *)v19 + 8LL) != v19 )
      {
        goto LABEL_32;
      }
      v21 = *(__int64 **)(v19 + 8);
      if ( *v21 != v19 )
      {
        goto LABEL_32;
      }
      *v21 = v20;
      v22 = 0;
      *(_QWORD *)(v20 + 8) = v21;
      v23 = 0;
      v24 = *(_QWORD *)(v19 + 24);
      while ( _interlockedbittestandset64((volatile signed __int32 *)(v24 + 64), 0LL) )
      {
        do
        {
          if ( (++v23 & HvlLongSpinCountMask) == 0
            && (HvlEnlightenments & 0x40) != 0
            && KiCheckVpBackingLongSpinWaitHypercall() )
          {
            HvlNotifyLongSpinWait(v23);
          }
          else
          {
            _mm_pause();
          }
        }
        while ( *(_QWORD *)(v24 + 64) );
      }
      if ( *(_BYTE *)(v24 + 388) == 5 )
      {
        v22 = KiSignalThread((__int64)v37, v24, (__int64)MiniCompletionPacket, v19);
      }
      *(_QWORD *)(v24 + 64) = 0LL;
      ++*(_BYTE *)(v19 + 17);
      if ( v22 )
      {
        break;
      }
      v19 = v20;
      if ( (struct _DRIVER_OBJECT **)v20 == p_DriverObject )
      {
        goto LABEL_30;
      }
    }
    CurrentPrcb = v37;
    *(_QWORD *)MiniCompletionPacket = 0LL;
  }
  _InterlockedAnd((volatile signed __int32 *)&a1->Type, 0xFFFFFF7F);
  KiExitDispatcher(CurrentPrcb, 0LL, 1, 0, v36);
  return 0LL;
}
