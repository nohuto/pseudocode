/*
 * XREFs of NtfsAsyncCachedReadRequest
 * Callers:
 *     NtfsCachedRead
 * Callees:
 *     NtfsCleanupFailedTransaction
 *     NtfsCleanupIrpContext
 *     NtfsExceptionFilter
 *     NtfsLockUserBuffer
 *     NtfsRaiseStatusInternal
 *     NtfsStatusTraceAndDebugInternal
 *     TxfDereferenceTransaction
 */

__int64 __fastcall NtfsAsyncCachedReadRequest(
        __int64 a1,
        _FILE_OBJECT *a2,
        _IRP *a3,
        __int64 a4,
        LARGE_INTEGER FileOffset,
        ULONG Length,
        _BYTE *a7,
        PVOID Buffer)
{
  char v11; // r12
  _IO_STACK_LOCATION *CurrentStackLocation; // r14
  __int64 v13; // rdx
  _CC_ASYNC_READ_CONTEXT *v14; // rdi
  PIRP TopLevelIrp; // rax
  _IO_STACK_LOCATION *v16; // rdx
  char v17; // al
  ULONG LowPart; // ecx
  ULONG Options; // r9d
  void *v20; // rdx
  unsigned int v22; // r8d

  v11 = 0;
  CurrentStackLocation = a3->Tail.Overlay.CurrentStackLocation;
  v14 = (_CC_ASYNC_READ_CONTEXT *)ExAllocateFromLookasideListEx(&NtfsAsyncCachedReadCtxLookasideList);
  if ( !v14 )
  {
    if ( !NtfsStatusDebugFlags )
    {
      return 3221225626LL;
    }
    v22 = 1838890;
    goto LABEL_38;
  }
  if ( *(_DWORD *)(a1 + 28) )
  {
    NtfsCleanupFailedTransaction(a1, v13);
  }
  if ( (*(_DWORD *)(a1 + 12) & 0x100000) != 0 )
  {
    TopLevelIrp = IoGetTopLevelIrp();
    TopLevelIrp->ThreadListEntry.Flink = 0LL;
    if ( !LOBYTE(TopLevelIrp->Size) )
    {
      *(_DWORD *)(&TopLevelIrp->Size + 1) = 0;
      IoSetTopLevelIrp(TopLevelIrp->AssociatedIrp.MasterIrp);
    }
    *(_DWORD *)(a1 + 12) &= ~0x100000u;
  }
  if ( *(_QWORD *)(a1 + 400) )
  {
    TxfDereferenceTransaction((__int64 *)(a1 + 400), 1);
  }
  *(_DWORD *)(a1 + 4) |= 0x400u;
  NtfsCleanupIrpContext(a1, 0);
  *(_QWORD *)(a1 + 112) = a3;
  if ( a3->Type == 6 )
  {
    v16 = a3->Tail.Overlay.CurrentStackLocation;
    v17 = *(_BYTE *)(a1 + 32);
    if ( v17 == 3 || v17 == 4 )
    {
      *(_BYTE *)(a1 + 33) &= ~1u;
    }
    else
    {
      if ( v17 == 12 && *(_BYTE *)(a1 + 33) == 1 )
      {
        Options = v16->Parameters.Read.Length;
        goto LABEL_18;
      }
      if ( v17 == 13 && !*(_BYTE *)(a1 + 33) )
      {
        LowPart = v16->Parameters.Read.ByteOffset.LowPart;
        if ( LowPart == 590011 || LowPart == 589939 )
        {
          Options = v16->Parameters.Read.Length;
LABEL_18:
          NtfsLockUserBuffer(a1, a3, IoWriteAccess, Options);
          goto LABEL_19;
        }
      }
      if ( v17 == 20 )
      {
        Options = v16->Parameters.Create.Options;
        if ( Options )
        {
          goto LABEL_18;
        }
      }
    }
  }
LABEL_19:
  if ( !a3->MdlAddress )
  {
    if ( IoAllocateMdl(a3->UserBuffer, CurrentStackLocation->Parameters.Read.Length, 0, 0, a3) )
    {
      v11 = 1;
      goto LABEL_22;
    }
    ExFreeToLookasideListEx(&NtfsAsyncCachedReadCtxLookasideList, v14);
    if ( !NtfsStatusDebugFlags )
    {
      return 3221225626LL;
    }
    v22 = 1838927;
LABEL_38:
    NtfsStatusTraceAndDebugInternal(0LL, 0xC000009A, v22);
    return 3221225626LL;
  }
LABEL_22:
  a3->Tail.Overlay.CurrentStackLocation->Control |= 1u;
  v20 = (void *)((unsigned __int64)&v14[1] | 3);
  v14->CompletionRoutine = 0LL;
  v14->Mdl = 0LL;
  v14[1].CompletionRoutine = 0LL;
  v14[1].Context = 0LL;
  v14[1].Mdl = 0LL;
  *(_QWORD *)&v14[1].RequestorMode = 0LL;
  v14[2].CompletionRoutine = 0LL;
  v14->Context = (PVOID)a1;
  *(_QWORD *)&v14->RequestorMode = v20;
  v14->Mdl = *(PMDL *)(a4 + 16);
  if ( v11 )
  {
    LODWORD(v14[2].CompletionRoutine) |= 1u;
  }
  v14[1].CompletionRoutine = (PASYNC_READ_COMPLETION_CALLBACK)NtfsAsyncCachedReadCompletionCallBack;
  v14[1].Context = v14;
  v14[1].Mdl = a3->MdlAddress;
  v14[1].RequestorMode = a3->RequestorMode;
  v14[1].NestingLevel = *(_DWORD *)(*(_QWORD *)(a4 + 192) + 8000LL);
  ExSetResourceOwnerPointerEx(*(PERESOURCE *)(a4 + 16), v20, 0);
  *a7 &= ~1u;
  if ( !CcAsyncCopyRead(
          a2,
          &FileOffset,
          Length,
          *(_BYTE *)(a1 + 12) & 1,
          Buffer,
          &a3->IoStatus,
          a3->Tail.Overlay.Thread,
          v14 + 1) )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC00000E5, 0x1C0FA0u);
    }
    NtfsRaiseStatusInternal(a1, -1073741595, 0, 0, 1839008LL);
  }
  return 259LL;
}
