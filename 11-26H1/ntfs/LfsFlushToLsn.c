/*
 * XREFs of LfsFlushToLsn @ 0x1401BBCC0
 * Callers:
 *     NtfsFlushAllTrimHintsSynchronous @ 0x140045244 (NtfsFlushAllTrimHintsSynchronous.c)
 *     NtfsEncryptDecryptOnline @ 0x1400CD1E4 (NtfsEncryptDecryptOnline.c)
 *     NtfsPerformHotFix @ 0x1400D0130 (NtfsPerformHotFix.c)
 *     NtfsStopLogFile @ 0x1401785C8 (NtfsStopLogFile.c)
 *     NtfsFlushVolume @ 0x140179C1C (NtfsFlushVolume.c)
 *     TxfFlushUndoPriorToDiskWrite @ 0x1401BB724 (TxfFlushUndoPriorToDiskWrite.c)
 *     NtfsFlushLsnStreams @ 0x1401BC36C (NtfsFlushLsnStreams.c)
 *     NtfsDefragFileInternal @ 0x1402204A0 (NtfsDefragFileInternal.c)
 *     TxfMakeRmLive @ 0x14023C3C0 (TxfMakeRmLive.c)
 *     TxfTransMgrCheckpoint @ 0x14023D4E0 (TxfTransMgrCheckpoint.c)
 *     TxfActOnAllDirtyFilesInRm @ 0x14023DF58 (TxfActOnAllDirtyFilesInRm.c)
 *     TxfTransMgrPrepareCommit @ 0x14025A234 (TxfTransMgrPrepareCommit.c)
 *     TxfMarkObjectAsClfsLog @ 0x140262EDC (TxfMarkObjectAsClfsLog.c)
 *     TxfTransMgrAbort @ 0x140269E34 (TxfTransMgrAbort.c)
 *     NtfsChangeVolumeSize @ 0x140278B2C (NtfsChangeVolumeSize.c)
 * Callees:
 *     LfsReleaseLch @ 0x140020150 (LfsReleaseLch.c)
 *     LfsReleaseLfcb @ 0x140023484 (LfsReleaseLfcb.c)
 *     LfsFlushLfcbOnNewStack @ 0x14002B240 (LfsFlushLfcbOnNewStack.c)
 *     LfsFlushDiskCache @ 0x14002FF98 (LfsFlushDiskCache.c)
 */

__int64 __fastcall LfsFlushToLsn(__int64 a1, __int64 a2)
{
  unsigned int v4; // r15d
  char v5; // r12
  __int64 v6; // r14
  KPRIORITY v7; // r13d
  __int64 *v8; // rax
  __int64 v9; // rdi
  __int64 v10; // rax
  __int64 v11; // rdi
  struct _ERESOURCE *v12; // rcx
  __int64 *v13; // rax
  BOOLEAN v14; // r12
  __int64 v15; // rax
  int v16; // eax
  struct _KEVENT *v17; // rcx
  _QWORD *v18; // rax
  _QWORD *v19; // rcx
  char v20; // r13
  struct _ERESOURCE *v21; // rcx
  struct _KEVENT *v22; // rcx
  _QWORD *v23; // rax
  _QWORD *v24; // rcx
  KPRIORITY Priority; // [rsp+30h] [rbp-D8h]
  __int128 v27; // [rsp+58h] [rbp-B0h] BYREF
  _BYTE Object[32]; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v29; // [rsp+88h] [rbp-80h]
  __int128 v30; // [rsp+90h] [rbp-78h] BYREF
  _BYTE Event[32]; // [rsp+A0h] [rbp-68h] BYREF
  __int64 v32; // [rsp+C0h] [rbp-48h]
  char v33; // [rsp+110h] [rbp+8h]
  BOOLEAN IsResourceAcquiredExclusiveLite; // [rsp+120h] [rbp+18h]

  v4 = 0;
  if ( !a1 || *(_WORD *)a1 != 2049 )
    ExRaiseStatus(-1073741790);
  v5 = qword_140098CF8 == 0LL;
  ExAcquireResourceExclusiveLite(*(PERESOURCE *)(a1 + 56), 1u);
  v6 = *(_QWORD *)(a1 + 24);
  if ( v6 )
  {
    if ( (*(_DWORD *)(v6 + 428) & 0x400) == 0 )
    {
      if ( *(_WORD *)(a1 + 34) >= *(_WORD *)(*(_QWORD *)(v6 + 200) + 8LL)
        || *(_WORD *)(a1 + 32) != *(_WORD *)(*(unsigned int *)(a1 + 48) + *(_QWORD *)(v6 + 208) + 20LL) )
      {
        ExRaiseStatus(-1073741790);
      }
      v30 = 0LL;
      memset(Event, 0, sizeof(Event));
      v32 = 0LL;
      v7 = 0;
      v8 = *(__int64 **)(v6 + 200);
      v9 = a2;
      if ( a2 > *v8 )
        v9 = *v8;
      KeInitializeEvent((PRKEVENT)Event, SynchronizationEvent, 0);
      *(_QWORD *)&Event[24] = v9;
      IsResourceAcquiredExclusiveLite = ExIsResourceAcquiredExclusiveLite(*(PERESOURCE *)(v6 + 456));
      while ( 1 )
      {
        ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(v6 + 456) + 120LL));
        v10 = *(_QWORD *)(v6 + 456);
        if ( v9 <= *(_QWORD *)(v6 + 280) )
        {
          ExReleaseFastMutexUnsafe((PFAST_MUTEX)(v10 + 120));
          goto LABEL_12;
        }
        if ( *(_DWORD *)(v10 + 176) )
        {
          v18 = *(_QWORD **)(v6 + 472);
          v33 = 0;
          while ( v18 != (_QWORD *)(v6 + 472) && v18[5] <= v9 )
            v18 = (_QWORD *)*v18;
          v19 = (_QWORD *)v18[1];
          if ( (_QWORD *)*v19 != v18 )
LABEL_42:
            __fastfail(3u);
          *(_QWORD *)&v30 = v18;
          *((_QWORD *)&v30 + 1) = v19;
          *v19 = &v30;
          v18[1] = &v30;
        }
        else
        {
          *(_DWORD *)(v10 + 176) = 1;
          *(_QWORD *)(v6 + 504) = KeGetCurrentThread();
          v33 = 1;
          v7 = KeSetPriorityThread(KeGetCurrentThread(), 16);
          PsEnterPriorityRegion();
        }
        ExReleaseFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(v6 + 456) + 120LL));
        if ( v33 )
          break;
        _InterlockedIncrement((volatile signed __int32 *)(v6 + 464));
        if ( ExIsResourceAcquiredSharedLite(*(PERESOURCE *)(v6 + 456)) )
          ExReleaseResourceLite(*(PERESOURCE *)(v6 + 456));
        KeWaitForSingleObject(Event, Executive, 0, 0, 0LL);
        v12 = *(struct _ERESOURCE **)(v6 + 456);
        if ( IsResourceAcquiredExclusiveLite )
          ExAcquireResourceExclusiveLite(v12, 1u);
        else
          ExAcquireResourceSharedLite(v12, 1u);
        if ( !_InterlockedDecrement((volatile signed __int32 *)(v6 + 464)) )
        {
          v17 = *(struct _KEVENT **)(v6 + 608);
          if ( v17 )
            KeSetEvent(v17, 0, 0);
        }
      }
      LfsFlushLfcbOnNewStack(v6, v9, 0, v5);
      PsLeavePriorityRegion();
      if ( v7 != 16 )
        KeSetPriorityThread(KeGetCurrentThread(), v7);
LABEL_12:
      v11 = 0x7FFFFFFFFFFFFFFFLL;
      if ( a2 == 0x7FFFFFFFFFFFFFFFLL )
        a2 = *(_QWORD *)(v6 + 280);
      if ( a2 > *(_QWORD *)(v6 + 296) )
      {
        if ( v5 )
        {
          *(_QWORD *)(v6 + 296) = *(_QWORD *)(v6 + 280);
        }
        else
        {
          v27 = 0LL;
          memset(Object, 0, sizeof(Object));
          v29 = 0LL;
          Priority = 0;
          v13 = *(__int64 **)(v6 + 200);
          if ( *v13 != 0x7FFFFFFFFFFFFFFFLL )
            v11 = *v13;
          KeInitializeEvent((PRKEVENT)Object, SynchronizationEvent, 0);
          *(_QWORD *)&Object[24] = v11;
          v14 = ExIsResourceAcquiredExclusiveLite(*(PERESOURCE *)(v6 + 456));
          while ( 1 )
          {
            ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(v6 + 456) + 120LL));
            v15 = *(_QWORD *)(v6 + 456);
            if ( v11 <= *(_QWORD *)(v6 + 280) )
            {
              ExReleaseFastMutexUnsafe((PFAST_MUTEX)(v15 + 120));
              goto LABEL_34;
            }
            if ( *(_DWORD *)(v15 + 176) )
            {
              v23 = *(_QWORD **)(v6 + 472);
              v20 = 0;
              while ( v23 != (_QWORD *)(v6 + 472) && v23[5] <= v11 )
                v23 = (_QWORD *)*v23;
              v24 = (_QWORD *)v23[1];
              if ( (_QWORD *)*v24 != v23 )
                goto LABEL_42;
              *(_QWORD *)&v27 = v23;
              *((_QWORD *)&v27 + 1) = v24;
              *v24 = &v27;
              v23[1] = &v27;
            }
            else
            {
              *(_DWORD *)(v15 + 176) = 1;
              *(_QWORD *)(v6 + 504) = KeGetCurrentThread();
              v20 = 1;
              Priority = KeSetPriorityThread(KeGetCurrentThread(), 16);
              PsEnterPriorityRegion();
            }
            ExReleaseFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(v6 + 456) + 120LL));
            if ( v20 )
              break;
            _InterlockedIncrement((volatile signed __int32 *)(v6 + 464));
            LfsReleaseLfcb(v6);
            KeWaitForSingleObject(Object, Executive, 0, 0, 0LL);
            v21 = *(struct _ERESOURCE **)(v6 + 456);
            if ( v14 )
              ExAcquireResourceExclusiveLite(v21, 1u);
            else
              ExAcquireResourceSharedLite(v21, 1u);
            if ( !_InterlockedDecrement((volatile signed __int32 *)(v6 + 464)) )
            {
              v22 = *(struct _KEVENT **)(v6 + 608);
              if ( v22 )
                KeSetEvent(v22, 0, 0);
            }
          }
          LfsFlushLfcbOnNewStack(v6, v11, 0, 0);
          PsLeavePriorityRegion();
          if ( Priority != 16 )
            KeSetPriorityThread(KeGetCurrentThread(), Priority);
LABEL_34:
          v16 = LfsFlushDiskCache(a1, a2);
          v6 = *(_QWORD *)(a1 + 24);
          if ( v16 < 0 )
          {
            if ( !v6 )
              goto LABEL_67;
            ++*(_DWORD *)(v6 + 364);
          }
        }
      }
    }
    if ( v6 )
      v4 = *(_DWORD *)(v6 + 560);
  }
LABEL_67:
  if ( ExIsResourceAcquiredSharedLite(*(PERESOURCE *)(a1 + 56)) )
    ExReleaseResourceLite(*(PERESOURCE *)(a1 + 56));
  return v4;
}
