/*
 * XREFs of MiIssueSynchronousFlush
 * Callers:
 *     MiFlushSubsection
 * Callees:
 *     ExAllocatePool2
 *     IofCallDriver
 *     IoGetRelatedDeviceObject
 *     IopAllocateBackpocketIrp
 *     IopAllocateIrpExReturn
 *     IopAllocateReserveIrp
 *     IopQueueThreadIrp
 *     IopReferenceIoAttributionFromProcess
 *     IoSetDiskIoAttributionFromThread
 *     KeWaitForSingleObject
 *     MmIsFileObjectAPagingFile
 */

int __fastcall MiIssueSynchronousFlush(PFILE_OBJECT FileObject, __int64 a2, __int64 a3, char a4, __int64 a5, int *a6)
{
  PSECTION_OBJECT_POINTERS SectionObjectPointer; // rax
  PDEVICE_OBJECT RelatedDeviceObject; // r15
  _SLIST_ENTRY *Irp; // rax
  int *v13; // r12
  __int64 v14; // rbx
  __int64 v15; // r9
  struct _KTHREAD *CurrentThread; // rcx
  int v17; // edx
  unsigned __int64 v18; // rax
  int v19; // eax
  int v20; // r8d
  int v21; // eax
  int v22; // eax
  __int64 v23; // r14
  __int64 v24; // r13
  int result; // eax
  _WORD *v26; // rdi
  __int64 v27; // r14
  __int64 v28; // rcx
  LARGE_INTEGER v29; // rcx
  void *ReserveIrp; // rax
  _WORD *v31; // rax
  struct _KTHREAD *v32; // rcx
  _WORD *Pool2; // rax
  char v34; // al
  __int64 Object; // [rsp+30h] [rbp-28h] BYREF
  _QWORD v36[4]; // [rsp+38h] [rbp-20h] BYREF
  __int64 v37; // [rsp+A0h] [rbp+48h] BYREF

  Object = 393216LL;
  v36[1] = v36;
  v36[0] = v36;
  SectionObjectPointer = FileObject->SectionObjectPointer;
  if ( SectionObjectPointer && SectionObjectPointer->SharedCacheMap )
  {
    __incgsdword(0x89F4u);
    __addgsdword(0x89F8u, (unsigned int)(*(_DWORD *)(a2 + 40) + 4095) >> 12);
  }
  RelatedDeviceObject = IoGetRelatedDeviceObject(FileObject);
  Irp = IopAllocateIrpExReturn((__int64)RelatedDeviceObject, RelatedDeviceObject->StackSize, 0);
  v13 = a6;
  v14 = (__int64)Irp;
  if ( !Irp )
  {
    if ( MmIsFileObjectAPagingFile((unsigned __int64)FileObject) )
    {
      _InterlockedAdd(&IoSynchronousPageWriteIrpAllocationFailure, 1u);
      ReserveIrp = IopAllocateReserveIrp(v29, RelatedDeviceObject->StackSize, 1);
    }
    else
    {
      _InterlockedAdd(&IoSynchronousPageWriteNonPagefileIrpAllocationFailure, 1u);
      ReserveIrp = IopAllocateBackpocketIrp((__int64)RelatedDeviceObject, RelatedDeviceObject->StackSize, 0);
    }
    v14 = (__int64)ReserveIrp;
    if ( !ReserveIrp )
    {
      result = -1073741670;
      goto LABEL_26;
    }
  }
  *(_BYTE *)(v14 + 71) |= 0x20u;
  v15 = *(_QWORD *)(v14 + 184);
  *(_QWORD *)(v14 + 8) = a2;
  *(_DWORD *)(v14 + 16) = 67;
  CurrentThread = KeGetCurrentThread();
  v17 = (*((_DWORD *)&CurrentThread[1].SwapListEntry + 2) >> 9) & 7;
  v18 = CurrentThread->Process[1].Padding[3];
  if ( v18 )
  {
    v19 = *(_DWORD *)(v18 + 1084);
    if ( v17 >= v19 )
    {
      v17 = v19;
    }
  }
  v20 = 2;
  if ( v17 >= 2 )
  {
    goto LABEL_9;
  }
  if ( CurrentThread != KeGetCurrentThread() || !LODWORD(CurrentThread[1].Timer.TimerListEntry.Flink) )
  {
    v32 = KeGetCurrentThread();
    if ( (v32->MiscFlags & 0x400) != 0
      || v32->PreviousMode == 1
      || (*(_DWORD *)(&KeGetCurrentThread()[1].SwapListEntry + 1) & 0x2000000) != 0
      || KeGetCurrentThread()[1].TrapFrame == (_KTRAP_FRAME *)2 )
    {
      ++IoPagingWriteLowPriorityCount;
LABEL_9:
      v20 = v17;
      goto LABEL_10;
    }
    ++IoPagingWriteLowPriorityBumpedCount;
  }
LABEL_10:
  v21 = *(_DWORD *)(v14 + 16);
  *(_BYTE *)(v14 + 64) = 0;
  *(_QWORD *)(v14 + 72) = v13;
  *(_DWORD *)(v14 + 16) = ((v20 << 17) + 0x20000) | v21 & 0xFFF1FFFF;
  *(_QWORD *)(v14 + 80) = &Object;
  *(_QWORD *)(v14 + 112) = *(_QWORD *)(a2 + 32) + *(unsigned int *)(a2 + 44);
  *(_QWORD *)(v14 + 192) = FileObject;
  *(_QWORD *)(v14 + 152) = KeGetCurrentThread();
  *(_BYTE *)(v15 - 72) = 4;
  v22 = *(_DWORD *)(a2 + 40);
  *(_BYTE *)(v15 - 70) |= a4;
  v23 = a5;
  *(_DWORD *)(v15 - 64) = v22;
  *(_QWORD *)(v15 - 48) = a3;
  *(_QWORD *)(v15 - 24) = FileObject;
  v24 = *(_QWORD *)(v14 + 152);
  if ( !v23 )
  {
    IoSetDiskIoAttributionFromThread(v14, *(struct _KTHREAD **)(v14 + 152));
    goto LABEL_12;
  }
  v26 = *(_WORD **)(v14 + 200);
  v27 = *(_QWORD *)(v23 + 24);
  v37 = v27;
  if ( v26 )
  {
    if ( *(char *)(v14 + 71) < 0 )
    {
      Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x50uLL, 'XprI');
      v26 = Pool2;
      if ( !Pool2 )
      {
        goto LABEL_12;
      }
      Pool2[1] = 68;
      *((_DWORD *)Pool2 + 1) = *(_DWORD *)(v14 + 200);
      v34 = *(_BYTE *)(v14 + 71) | 0x40;
      *(_QWORD *)(v14 + 200) = v26;
      *(_BYTE *)(v14 + 71) = v34 & 0x7F;
      *v26 |= 1u;
    }
    else
    {
      v26[1] |= 0x40u;
    }
  }
  else
  {
    v31 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x50uLL, 'XprI');
    v26 = v31;
    if ( !v31 )
    {
      goto LABEL_12;
    }
    v31[1] = 64;
    *(_BYTE *)(v14 + 71) |= 0x40u;
    *(_QWORD *)(v14 + 200) = v31;
    *v31 |= 1u;
  }
  v28 = *(_QWORD *)(v24 + 544);
  if ( (*(_DWORD *)(v28 + 1532) & 0x1000) != 0 && *(_QWORD *)(v28 + 672) )
  {
    if ( *(_QWORD *)(*(_QWORD *)(v28 + 672) + 1584LL) )
    {
      IopReferenceIoAttributionFromProcess(v28, 1, &v37);
      v27 = v37;
    }
  }
  *((_QWORD *)v26 + 2) = v27;
LABEL_12:
  IopQueueThreadIrp((_QWORD *)v14);
  result = IofCallDriver(RelatedDeviceObject, (PIRP)v14);
  if ( result >= 0 )
  {
    return KeWaitForSingleObject(&Object, WrPageOut, 0, 0, 0LL);
  }
LABEL_26:
  *v13 = result;
  return result;
}
