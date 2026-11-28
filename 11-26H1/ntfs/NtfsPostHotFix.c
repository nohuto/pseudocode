/*
 * XREFs of NtfsPostHotFix @ 0x1400465BC
 * Callers:
 *     NtfsFixDataError @ 0x140013CE4 (NtfsFixDataError.c)
 *     NtfsPagingFileCompletionRoutine @ 0x14002B690 (NtfsPagingFileCompletionRoutine.c)
 *     NtfsSyncPagingFileCompletionRoutine @ 0x140032AC0 (NtfsSyncPagingFileCompletionRoutine.c)
 *     NtfsPagingFileIoWithNoAllocation @ 0x140037208 (NtfsPagingFileIoWithNoAllocation.c)
 * Callees:
 *     McTemplateK0pq_EtwWriteTransfer @ 0x14000A3DC (McTemplateK0pq_EtwWriteTransfer.c)
 *     NtfsSetIrpContextVcb @ 0x140016250 (NtfsSetIrpContextVcb.c)
 *     NtfsInitializeIrpContextInternal @ 0x140018490 (NtfsInitializeIrpContextInternal.c)
 *     McTemplateU0p_EtwWriteTransfer @ 0x14003F834 (McTemplateU0p_EtwWriteTransfer.c)
 */

void __fastcall NtfsPostHotFix(__int64 a1, __int64 a2, _QWORD *a3, __int64 a4, unsigned int a5)
{
  __int64 v5; // rbp
  void *v9; // rbx
  __int64 v11; // rcx
  __int64 v12; // rdi
  __int64 v13; // rbx
  __int64 v14; // rcx
  __int64 v15; // r9
  __int64 v16; // [rsp+20h] [rbp-38h]
  __int64 v17; // [rsp+60h] [rbp+8h] BYREF

  v5 = *(_QWORD *)(a1 + 184);
  v17 = 0LL;
  v9 = *(void **)(v5 + 48);
  NtfsInitializeIrpContextInternal((_IRP *)a1, 0, 0, &v17);
  v12 = v17;
  if ( v17 )
  {
    if ( (*(_DWORD *)(v17 + 16) & 0x100000) == 0
      && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x400000) != 0 )
    {
      McTemplateU0p_EtwWriteTransfer(v11, &deviosup_c18142, (__int64)v9);
    }
    ObfReferenceObject(v9);
    *(_QWORD *)(v12 + 112) = v9;
    *(_QWORD *)(v12 + 576) = *a3;
    *(_QWORD *)(v12 + 592) = a5;
    *(_QWORD *)(v12 + 584) = a4;
    *(_QWORD *)(v12 + 512) = a2;
    *(_DWORD *)(v12 + 640) = *(_DWORD *)(a1 + 48);
    NtfsSetIrpContextVcb(v12, *(_QWORD *)(v5 + 40) + 384LL);
    *(_QWORD *)(v12 + 160) = 0LL;
    v13 = v12 + 128;
    *(_QWORD *)(v12 + 168) = NtfsPerformHotFix;
    *(_QWORD *)(v12 + 176) = v12;
    *(_QWORD *)(v12 + 152) = 0LL;
    if ( (int)IoGetActivityIdIrp(a1, v12 + 128) < 0 )
      v13 = 0LL;
    *(_QWORD *)(v12 + 120) = v13;
    if ( (Microsoft_Windows_NtfsEnableBits & 0x8000000) != 0 )
    {
      LODWORD(v16) = 4;
      McTemplateK0pq_EtwWriteTransfer(v14, (__int64)&WORKITEM_QUEUE, *(_QWORD *)(v12 + 120), v15, v16);
    }
    ExQueueWorkItem((PWORK_QUEUE_ITEM)(v12 + 152), CriticalWorkQueue);
  }
}
