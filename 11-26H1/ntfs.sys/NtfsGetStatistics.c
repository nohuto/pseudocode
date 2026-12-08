/*
 * XREFs of NtfsGetStatistics
 * Callers:
 *     NtfsUserFsRequest
 * Callees:
 *     memmove
 *     memset
 *     NtfsExtendedCompleteRequestInternal
 *     NtfsRaiseStatusInternal
 *     NtfsStatusTraceAndDebugInternal
 */

__int64 __fastcall NtfsGetStatistics(__int64 a1, PIRP a2)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // rcx
  _IRP *MasterIrp; // r12
  unsigned int Length; // r15d
  unsigned int v8; // r14d
  _IRP *PoolWithTag; // rbx
  unsigned int v10; // edi
  PFILE_OBJECT FileObject; // rax
  _QWORD *FsContext; // rcx
  _BYTE *FsContext2; // rax
  int v14; // edx
  int v15; // ecx
  __int64 i; // r9
  __int64 v17; // r8
  __int64 v18; // rdx
  __int64 v19; // rcx
  _IO_STACK_LOCATION *v20; // [rsp+88h] [rbp+10h]
  __int64 v21; // [rsp+88h] [rbp+10h]

  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  v20 = CurrentStackLocation;
  MasterIrp = a2->AssociatedIrp.MasterIrp;
  Length = CurrentStackLocation->Parameters.Read.Length;
  if ( Length < 0x38 )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000023, 0x121CB3u);
    }
    NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741789, a2 != 0LL, 0);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000023, 0x121CB4u);
    }
    return 3221225507LL;
  }
  v8 = 320 * NtfsNumberProcessors;
  if ( Length >= 320 * NtfsNumberProcessors )
  {
    Length = 320 * NtfsNumberProcessors;
    PoolWithTag = a2->AssociatedIrp.MasterIrp;
    v10 = 0;
  }
  else
  {
    PoolWithTag = (_IRP *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v8, 'fFtN');
    v10 = -2147483643;
    CurrentStackLocation = v20;
  }
  FileObject = CurrentStackLocation->FileObject;
  FsContext = FileObject->FsContext;
  if ( FsContext )
  {
    FsContext2 = FileObject->FsContext2;
    v21 = FsContext[24];
    v14 = *(_DWORD *)(v21 + 4);
    if ( (v14 & 1) == 0 && (!FsContext2 || FsContext2[88] != 4 || (v14 & 2) == 0) )
    {
      NtfsRaiseStatusInternal(a1, -1073741202, 0, 0, 0LL);
    }
    if ( !FsContext2 )
    {
      goto LABEL_22;
    }
    v15 = (unsigned __int8)FsContext2[88];
  }
  else
  {
    v21 = 0LL;
    v15 = 1;
  }
  if ( v15 != 1 )
  {
LABEL_22:
    memset(PoolWithTag, 0, v8);
    for ( i = 0LL; (unsigned int)i < NtfsNumberProcessors; i = (unsigned int)(i + 1) )
    {
      v17 = 704LL * (unsigned int)i;
      v18 = *(_QWORD *)(v21 + 808);
      v19 = 320 * i;
      *(CSHORT *)((char *)&PoolWithTag->Type + v19) = *(_WORD *)(v17 + v18);
      *(USHORT *)((char *)&PoolWithTag->Size + v19) = *(_WORD *)(v17 + v18 + 2);
      *(_DWORD *)((char *)&PoolWithTag->Size + v19 + 2) = 320;
      *(_DWORD *)((char *)&PoolWithTag->MdlAddress + v19) = *(_DWORD *)(v17 + v18 + 8);
      *(_DWORD *)((char *)&PoolWithTag->MdlAddress + v19 + 4) = *(_DWORD *)(v17 + v18 + 16);
      *(ULONG *)((char *)&PoolWithTag->Flags + v19) = *(_DWORD *)(v17 + v18 + 24);
      *(ULONG *)((char *)&PoolWithTag->Flags + v19 + 4) = *(_DWORD *)(v17 + v18 + 32);
      *(LONG *)((char *)&PoolWithTag->AssociatedIrp.IrpCount + v19) = *(_DWORD *)(v17 + v18 + 40);
      *(_DWORD *)((char *)&PoolWithTag->AssociatedIrp.SystemBuffer + v19 + 4) = *(_DWORD *)(v17 + v18 + 48);
      LODWORD((&PoolWithTag->ThreadListEntry.Flink)[(unsigned __int64)v19 / 8]) = *(_DWORD *)(v17 + v18 + 56);
      HIDWORD((&PoolWithTag->ThreadListEntry.Flink)[(unsigned __int64)v19 / 8]) = *(_DWORD *)(v17 + v18 + 64);
      LODWORD((&PoolWithTag->ThreadListEntry.Blink)[(unsigned __int64)v19 / 8]) = *(_DWORD *)(v17 + v18 + 72);
      HIDWORD((&PoolWithTag->ThreadListEntry.Blink)[(unsigned __int64)v19 / 8]) = *(_DWORD *)(v17 + v18 + 80);
      *(NTSTATUS *)((char *)&PoolWithTag->IoStatus.Status + v19) = *(_DWORD *)(v17 + v18 + 88);
      *(_DWORD *)((char *)&PoolWithTag->IoStatus.Pointer + v19 + 4) = *(_DWORD *)(v17 + v18 + 96);
      *(_DWORD *)((char *)&PoolWithTag->IoStatus.Information + v19) = *(_DWORD *)(v17 + v18 + 104);
      *(_DWORD *)((char *)&PoolWithTag->IoStatus.Information + v19 + 4) = *(_DWORD *)(v17 + v18 + 108);
      *(_DWORD *)(&PoolWithTag->RequestorMode + v19) = *(_DWORD *)(v17 + v18 + 112);
      *(_DWORD *)(&PoolWithTag->Cancel + v19) = *(_DWORD *)(v17 + v18 + 120);
      LODWORD((&PoolWithTag->UserIosb)[(unsigned __int64)v19 / 8]) = *(_DWORD *)(v17 + v18 + 128);
      *(_DWORD *)((char *)&PoolWithTag->IoRingContext + v19 + 4) = *(_DWORD *)(v17 + v18 + 136);
      *(_WORD *)((char *)&PoolWithTag->UserEvent + v19) = *(_WORD *)(v17 + v18 + 144);
      *(_WORD *)((char *)&PoolWithTag->UserEvent + v19 + 2) = *(_WORD *)(v17 + v18 + 148);
      *(_WORD *)((char *)&PoolWithTag->UserEvent + v19 + 4) = *(_WORD *)(v17 + v18 + 152);
      *(_WORD *)((char *)&PoolWithTag->UserEvent + v19 + 6) = *(_WORD *)(v17 + v18 + 156);
      *(_WORD *)((char *)&PoolWithTag->Overlay.AsynchronousParameters.UserApcRoutine + v19) = *(_WORD *)(v17 + v18 + 160);
      *(_WORD *)((char *)&PoolWithTag->Overlay.AllocationSize.u.LowPart + v19 + 2) = *(_WORD *)(v17 + v18 + 164);
      *(_WORD *)((char *)&PoolWithTag->Overlay.AllocationSize.QuadPart + v19 + 4) = *(_WORD *)(v17 + v18 + 168);
      *(_DWORD *)((char *)&PoolWithTag->Overlay.AllocationSize + v19 + 8) = *(_DWORD *)(v17 + v18 + 176);
      *(_DWORD *)((char *)&PoolWithTag->Overlay.AllocationSize + v19 + 12) = *(_DWORD *)(v17 + v18 + 184);
      *(_WORD *)((char *)&PoolWithTag->CancelRoutine + v19) = *(_WORD *)(v17 + v18 + 192);
      *(_WORD *)((char *)&PoolWithTag->CancelRoutine + v19 + 2) = *(_WORD *)(v17 + v18 + 196);
      *(_WORD *)((char *)&PoolWithTag->CancelRoutine + v19 + 4) = *(_WORD *)(v17 + v18 + 200);
      *(_WORD *)((char *)&PoolWithTag->CancelRoutine + v19 + 6) = *(_WORD *)(v17 + v18 + 204);
      *(_WORD *)((char *)&PoolWithTag->UserBuffer + v19) = *(_WORD *)(v17 + v18 + 208);
      *(_WORD *)((char *)&PoolWithTag->UserBuffer + v19 + 2) = *(_WORD *)(v17 + v18 + 212);
      *(_WORD *)((char *)&PoolWithTag->UserBuffer + v19 + 4) = *(_WORD *)(v17 + v18 + 216);
      LODWORD((&PoolWithTag->Tail.Overlay.DeviceQueueEntry.DeviceListEntry.Flink)[(unsigned __int64)v19 / 8]) = *(_DWORD *)(v17 + v18 + 224);
      *(ULONG *)((char *)&PoolWithTag->Tail.Apc.SpareLong0 + v19) = *(_DWORD *)(v17 + v18 + 232);
      *(_DWORD *)((char *)&PoolWithTag->Tail.CompletionKey + v19 + 8) = *(_DWORD *)(v17 + v18 + 240);
      *(_DWORD *)((char *)&PoolWithTag->Tail.CompletionKey + v19 + 12) = *(_DWORD *)(v17 + v18 + 248);
      *(ULONG *)((char *)&PoolWithTag->Tail.Overlay.DeviceQueueEntry.SortKey + v19) = *(_DWORD *)(v17 + v18 + 256);
      *(_DWORD *)((char *)&PoolWithTag->Tail.CompletionKey + v19 + 20) = *(_DWORD *)(v17 + v18 + 264);
      *(_DWORD *)((char *)&PoolWithTag->Tail.CompletionKey + v19 + 24) = *(_DWORD *)(v17 + v18 + 272);
      *(_DWORD *)((char *)&PoolWithTag->Tail.CompletionKey + v19 + 28) = *(_DWORD *)(v17 + v18 + 280);
      *(_WORD *)((char *)&PoolWithTag->Tail.CompletionKey + v19 + 32) = *(_WORD *)(v17 + v18 + 288);
      *(_WORD *)((char *)&PoolWithTag->Tail.CompletionKey + v19 + 34) = *(_WORD *)(v17 + v18 + 292);
      *(_WORD *)((char *)&PoolWithTag->Tail.CompletionKey + v19 + 36) = *(_WORD *)(v17 + v18 + 296);
      *(_WORD *)((char *)&PoolWithTag->Tail.CompletionKey + v19 + 38) = *(_WORD *)(v17 + v18 + 300);
      *(_WORD *)((char *)&PoolWithTag->Tail.CompletionKey + v19 + 40) = *(_WORD *)(v17 + v18 + 304);
      *(_WORD *)((char *)&PoolWithTag->Tail.CompletionKey + v19 + 42) = *(_WORD *)(v17 + v18 + 308);
      *(_DWORD *)((char *)&PoolWithTag->Tail.CompletionKey + v19 + 44) = *(_DWORD *)(v17 + v18 + 320);
      *(_DWORD *)((char *)&PoolWithTag->Tail.CompletionKey + v19 + 48) = *(_DWORD *)(v17 + v18 + 328);
      *(_DWORD *)((char *)&PoolWithTag->Tail.CompletionKey + v19 + 52) = *(_DWORD *)(v17 + v18 + 336);
      *(_DWORD *)((char *)&PoolWithTag->Tail.CompletionKey + v19 + 56) = *(_DWORD *)(v17 + v18 + 344);
      *(_WORD *)((char *)&PoolWithTag->Tail.CompletionKey + v19 + 60) = *(_WORD *)(v17 + v18 + 352);
      *(_WORD *)((char *)&PoolWithTag->Tail.CompletionKey + v19 + 62) = *(_WORD *)(v17 + v18 + 356);
      *(_WORD *)((char *)&PoolWithTag->Tail.CompletionKey + v19 + 64) = *(_WORD *)(v17 + v18 + 360);
      *(_WORD *)((char *)&PoolWithTag->Tail.CompletionKey + v19 + 66) = *(_WORD *)(v17 + v18 + 364);
      *(_WORD *)((char *)&PoolWithTag->Tail.CompletionKey + v19 + 68) = *(_WORD *)(v17 + v18 + 368);
      *(_WORD *)((char *)&PoolWithTag->Tail.CompletionKey + v19 + 70) = *(_WORD *)(v17 + v18 + 372);
      *(_WORD *)((char *)&PoolWithTag->Tail.CompletionKey + v19 + 72) = *(_WORD *)(v17 + v18 + 376);
      *(_DWORD *)((char *)&PoolWithTag->Tail.CompletionKey + v19 + 76) = *(_DWORD *)(v17 + v18 + 384);
      *(_DWORD *)((char *)&PoolWithTag->Tail.CompletionKey + v19 + 80) = *(_DWORD *)(v17 + v18 + 392);
      *(_DWORD *)((char *)&PoolWithTag->Tail.CompletionKey + v19 + 84) = *(_DWORD *)(v17 + v18 + 400);
      *(_DWORD *)((char *)&PoolWithTag[1].Type + v19) = *(_DWORD *)(v17 + v18 + 408);
      *(_DWORD *)((char *)&PoolWithTag[1].Size + v19 + 2) = *(_DWORD *)(v17 + v18 + 416);
      *(_DWORD *)((char *)&PoolWithTag[1].MdlAddress + v19) = *(_DWORD *)(v17 + v18 + 424);
      *(_DWORD *)((char *)&PoolWithTag[1].MdlAddress + v19 + 4) = *(_DWORD *)(v17 + v18 + 432);
      *(ULONG *)((char *)&PoolWithTag[1].Flags + v19) = *(_DWORD *)(v17 + v18 + 440);
      *(ULONG *)((char *)&PoolWithTag[1].Flags + v19 + 4) = *(_DWORD *)(v17 + v18 + 448);
      *(LONG *)((char *)&PoolWithTag[1].AssociatedIrp.IrpCount + v19) = *(_DWORD *)(v17 + v18 + 472);
      *(_DWORD *)((char *)&PoolWithTag[1].AssociatedIrp.SystemBuffer + v19 + 4) = *(_DWORD *)(v17 + v18 + 456);
      LODWORD((&PoolWithTag[1].ThreadListEntry.Flink)[(unsigned __int64)v19 / 8]) = *(_DWORD *)(v17 + v18 + 452);
      HIDWORD((&PoolWithTag[1].ThreadListEntry.Flink)[(unsigned __int64)v19 / 8]) = *(_DWORD *)(v17 + v18 + 460);
      LODWORD((&PoolWithTag[1].ThreadListEntry.Blink)[(unsigned __int64)v19 / 8]) = *(_DWORD *)(v17 + v18 + 480);
      HIDWORD((&PoolWithTag[1].ThreadListEntry.Blink)[(unsigned __int64)v19 / 8]) = *(_DWORD *)(v17 + v18 + 464);
      *(NTSTATUS *)((char *)&PoolWithTag[1].IoStatus.Status + v19) = *(_DWORD *)(v17 + v18 + 488);
      *(_DWORD *)((char *)&PoolWithTag[1].IoStatus.Pointer + v19 + 4) = *(_DWORD *)(v17 + v18 + 468);
      *(_DWORD *)((char *)&PoolWithTag[1].IoStatus.Information + v19) = *(_DWORD *)(v17 + v18 + 496);
      *(_DWORD *)((char *)&PoolWithTag[1].IoStatus.Information + v19 + 4) = *(_DWORD *)(v17 + v18 + 504);
    }
    if ( PoolWithTag != MasterIrp )
    {
      memmove(MasterIrp, PoolWithTag, Length);
    }
    a2->IoStatus.Information = Length;
    goto LABEL_28;
  }
  v10 = -1073741811;
  if ( NtfsStatusDebugFlags )
  {
    NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x121CD7u);
  }
LABEL_28:
  if ( PoolWithTag != MasterIrp )
  {
    ExFreePoolWithTag(PoolWithTag, 0);
  }
  if ( NtfsStatusDebugFlags && v10 && v10 != -2147483643 )
  {
    NtfsStatusTraceAndDebugInternal(a1, v10, 0x121D69u);
  }
  NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, v10, a2 != 0LL, (v10 & 0x80000000) == 0);
  return v10;
}
