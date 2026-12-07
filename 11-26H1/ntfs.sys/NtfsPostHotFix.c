/*
 * XREFs of NtfsPostHotFix
 * Callers:
 *     NtfsFixDataError
 *     NtfsPagingFileCompletionRoutine
 *     NtfsPagingFileIoWithNoAllocation
 *     NtfsSyncPagingFileCompletionRoutine
 * Callees:
 *     McTemplateK0pq_EtwWriteTransfer
 *     McTemplateU0p_EtwWriteTransfer
 *     NtfsInitializeIrpContextInternal
 *     NtfsSetIrpContextVcb
 */

void __fastcall NtfsPostHotFix(PIRP Irp, __int64 a2, _QWORD *a3, __int64 a4, unsigned int a5)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // rbp
  PFILE_OBJECT FileObject; // rbx
  __int64 v11; // rcx
  GUID *v12; // rdi
  GUID *v13; // rbx
  __int64 v14; // rcx
  __int64 v15; // r9
  __int64 v16; // [rsp+20h] [rbp-38h]
  GUID *v17; // [rsp+60h] [rbp+8h] BYREF

  CurrentStackLocation = Irp->Tail.Overlay.CurrentStackLocation;
  v17 = 0LL;
  FileObject = CurrentStackLocation->FileObject;
  NtfsInitializeIrpContextInternal(Irp, 0, 0, &v17);
  v12 = v17;
  if ( v17 )
  {
    if ( (v17[1].Data1 & 0x100000) == 0
      && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x400000) != 0 )
    {
      McTemplateU0p_EtwWriteTransfer(v11, &deviosup_c18142, (__int64)FileObject);
    }
    ObfReferenceObject(FileObject);
    *(_QWORD *)&v12[7].Data1 = FileObject;
    *(_QWORD *)&v12[36].Data1 = *a3;
    *(_QWORD *)&v12[37].Data1 = a5;
    *(_QWORD *)v12[36].Data4 = a4;
    *(_QWORD *)&v12[32].Data1 = a2;
    v12[40].Data1 = Irp->IoStatus.Status;
    NtfsSetIrpContextVcb((__int64)v12, (__int64)&CurrentStackLocation->DeviceObject[1].Flags);
    *(_QWORD *)&v12[10].Data1 = 0LL;
    v13 = v12 + 8;
    *(_QWORD *)v12[10].Data4 = NtfsPerformHotFix;
    *(_QWORD *)&v12[11].Data1 = v12;
    *(_QWORD *)v12[9].Data4 = 0LL;
    if ( IoGetActivityIdIrp(Irp, v12 + 8) < 0 )
    {
      v13 = 0LL;
    }
    *(_QWORD *)v12[7].Data4 = v13;
    if ( (Microsoft_Windows_NtfsEnableBits & 0x8000000) != 0 )
    {
      LODWORD(v16) = 4;
      McTemplateK0pq_EtwWriteTransfer(v14, &WORKITEM_QUEUE, *(const GUID **)v12[7].Data4, v15, v16);
    }
    ExQueueWorkItem((PWORK_QUEUE_ITEM)v12[9].Data4, CriticalWorkQueue);
  }
}
