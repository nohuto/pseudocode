/*
 * XREFs of LfsFlushToLsnWithoutDiskCacheFlush @ 0x1401715A0
 * Callers:
 *     NtfsCommonWrite @ 0x140026524 (NtfsCommonWrite.c)
 *     NtfsCommitCurrentTransaction @ 0x14016A3A0 (NtfsCommitCurrentTransaction.c)
 *     TxfPrepareFileForTxfLogging @ 0x140171924 (TxfPrepareFileForTxfLogging.c)
 *     NtfsCommonFlushBuffers @ 0x1402101D4 (NtfsCommonFlushBuffers.c)
 *     NtfsZeroRangeInStream @ 0x140267F9C (NtfsZeroRangeInStream.c)
 * Callees:
 *     LfsReleaseLch @ 0x140020150 (LfsReleaseLch.c)
 *     LfsReleaseLfcb @ 0x140023484 (LfsReleaseLfcb.c)
 *     LfsFlushLfcbOnNewStack @ 0x14002B240 (LfsFlushLfcbOnNewStack.c)
 */

__int64 __fastcall LfsFlushToLsnWithoutDiskCacheFlush(__int64 a1, __int64 a2, char a3, _QWORD *a4)
{
  unsigned int v8; // r14d
  __int64 v9; // rsi
  __int64 *v10; // rax
  __int64 v11; // rax
  char v12; // r13
  struct _ERESOURCE *v13; // rcx
  struct _KEVENT *v14; // rcx
  _QWORD *v15; // rax
  _QWORD *v16; // rcx
  KPRIORITY Priority; // [rsp+30h] [rbp-88h]
  __int128 v19; // [rsp+50h] [rbp-68h] BYREF
  _BYTE Event[32]; // [rsp+60h] [rbp-58h] BYREF
  __int64 v21; // [rsp+80h] [rbp-38h]
  BOOLEAN IsResourceAcquiredExclusiveLite; // [rsp+C0h] [rbp+8h]

  v8 = 0;
  if ( !a1 || *(_WORD *)a1 != 2049 )
    ExRaiseStatus(-1073741790);
  if ( a4 )
    *a4 = 0LL;
  ExAcquireResourceExclusiveLite(*(PERESOURCE *)(a1 + 56), 1u);
  v9 = *(_QWORD *)(a1 + 24);
  if ( v9 )
  {
    if ( (*(_DWORD *)(v9 + 428) & 0x400) == 0 )
    {
      if ( *(_WORD *)(a1 + 34) >= *(_WORD *)(*(_QWORD *)(v9 + 200) + 8LL)
        || *(_WORD *)(a1 + 32) != *(_WORD *)(*(unsigned int *)(a1 + 48) + *(_QWORD *)(v9 + 208) + 20LL) )
      {
        ExRaiseStatus(-1073741790);
      }
      v19 = 0LL;
      memset(Event, 0, sizeof(Event));
      v21 = 0LL;
      Priority = 0;
      v10 = *(__int64 **)(v9 + 200);
      if ( a2 > *v10 )
        a2 = *v10;
      KeInitializeEvent((PRKEVENT)Event, SynchronizationEvent, 0);
      *(_QWORD *)&Event[24] = a2;
      IsResourceAcquiredExclusiveLite = ExIsResourceAcquiredExclusiveLite(*(PERESOURCE *)(v9 + 456));
      while ( 1 )
      {
        ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(v9 + 456) + 120LL));
        v11 = *(_QWORD *)(v9 + 456);
        if ( a2 <= *(_QWORD *)(v9 + 280) )
        {
          ExReleaseFastMutexUnsafe((PFAST_MUTEX)(v11 + 120));
          goto LABEL_14;
        }
        if ( *(_DWORD *)(v11 + 176) )
        {
          v15 = *(_QWORD **)(v9 + 472);
          v12 = 0;
          while ( v15 != (_QWORD *)(v9 + 472) && v15[5] <= a2 )
            v15 = (_QWORD *)*v15;
          v16 = (_QWORD *)v15[1];
          if ( (_QWORD *)*v16 != v15 )
            __fastfail(3u);
          *(_QWORD *)&v19 = v15;
          *((_QWORD *)&v19 + 1) = v16;
          *v16 = &v19;
          v15[1] = &v19;
        }
        else
        {
          *(_DWORD *)(v11 + 176) = 1;
          *(_QWORD *)(v9 + 504) = KeGetCurrentThread();
          v12 = 1;
          Priority = KeSetPriorityThread(KeGetCurrentThread(), 16);
          PsEnterPriorityRegion();
        }
        ExReleaseFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(v9 + 456) + 120LL));
        if ( v12 )
          break;
        _InterlockedIncrement((volatile signed __int32 *)(v9 + 464));
        LfsReleaseLfcb(v9);
        KeWaitForSingleObject(Event, Executive, 0, 0, 0LL);
        v13 = *(struct _ERESOURCE **)(v9 + 456);
        if ( IsResourceAcquiredExclusiveLite )
          ExAcquireResourceExclusiveLite(v13, 1u);
        else
          ExAcquireResourceSharedLite(v13, 1u);
        if ( !_InterlockedDecrement((volatile signed __int32 *)(v9 + 464)) )
        {
          v14 = *(struct _KEVENT **)(v9 + 608);
          if ( v14 )
            KeSetEvent(v14, 0, 0);
        }
      }
      LfsFlushLfcbOnNewStack(v9, a2, 0, a3);
      PsLeavePriorityRegion();
      if ( Priority != 16 )
        KeSetPriorityThread(KeGetCurrentThread(), Priority);
    }
LABEL_14:
    v8 = *(_DWORD *)(v9 + 560);
    if ( a4 )
      *a4 = *(_QWORD *)(v9 + 280);
  }
  if ( ExIsResourceAcquiredSharedLite(*(PERESOURCE *)(a1 + 56)) )
    ExReleaseResourceLite(*(PERESOURCE *)(a1 + 56));
  return v8;
}
