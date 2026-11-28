/*
 * XREFs of NtfsInitializeIrpContext @ 0x1C000E260
 * Callers:
 *     NtfsProcessException @ 0x1C0001B90 (NtfsProcessException.c)
 *     NtfsAddScbToFspClose @ 0x1C0003AA0 (NtfsAddScbToFspClose.c)
 *     NtfsMasterIrpAsyncCompletionRoutine @ 0x1C0006EC0 (NtfsMasterIrpAsyncCompletionRoutine.c)
 *     NtfsFsdRead @ 0x1C00075D0 (NtfsFsdRead.c)
 *     NtfsInitializeLocalIrpContext @ 0x1C000DAD0 (NtfsInitializeLocalIrpContext.c)
 *     NtfsMarkUnusedContextPostTrimProcessing @ 0x1C0011E80 (NtfsMarkUnusedContextPostTrimProcessing.c)
 *     NtfsFsdWrite @ 0x1C00155C0 (NtfsFsdWrite.c)
 *     NtfsMcbCleanupLruQueue @ 0x1C0025710 (NtfsMcbCleanupLruQueue.c)
 *     NtfsPostHotFix @ 0x1C0036E18 (NtfsPostHotFix.c)
 *     NtfsFsdLockControl @ 0x1C0039400 (NtfsFsdLockControl.c)
 *     NtfsCopyWriteA @ 0x1C0099EE0 (NtfsCopyWriteA.c)
 *     NtfsFsdDirectoryControl @ 0x1C009D830 (NtfsFsdDirectoryControl.c)
 *     NtfsFastUnlockSingle @ 0x1C009E750 (NtfsFastUnlockSingle.c)
 *     NtfsFastLock @ 0x1C009E9B0 (NtfsFastLock.c)
 *     NtfsMdlReadA @ 0x1C009ED00 (NtfsMdlReadA.c)
 *     NtfsFsdSetInformation @ 0x1C009F3C0 (NtfsFsdSetInformation.c)
 *     NtfsFsdFileSystemControl @ 0x1C00BD860 (NtfsFsdFileSystemControl.c)
 *     NtfsFsdClose @ 0x1C00C9DF0 (NtfsFsdClose.c)
 *     NtfsCopyReadA @ 0x1C00CACC0 (NtfsCopyReadA.c)
 *     NtfsFsdDispatchSwitch @ 0x1C00CBC50 (NtfsFsdDispatchSwitch.c)
 *     NtfsFsdCreate @ 0x1C00CBEF0 (NtfsFsdCreate.c)
 *     NtfsFsdDeviceControl @ 0x1C00DA060 (NtfsFsdDeviceControl.c)
 *     NtfsFastQueryStdInfo @ 0x1C00E7420 (NtfsFastQueryStdInfo.c)
 *     NtfsFastQueryBasicInfo @ 0x1C00F6BA0 (NtfsFastQueryBasicInfo.c)
 *     NtfsFastQueryNetworkOpenInfo @ 0x1C00FA130 (NtfsFastQueryNetworkOpenInfo.c)
 *     NtfsFsdFlushBuffers @ 0x1C00FDD30 (NtfsFsdFlushBuffers.c)
 *     NtfsPrepareMdlWriteA @ 0x1C0102750 (NtfsPrepareMdlWriteA.c)
 *     TxfInitializeVolume @ 0x1C010EB48 (TxfInitializeVolume.c)
 *     NtfsUpdateDynamicRegistrySettings @ 0x1C011C6F0 (NtfsUpdateDynamicRegistrySettings.c)
 *     NtfsFsdPnp @ 0x1C0125B30 (NtfsFsdPnp.c)
 *     NtfsPostSpecial @ 0x1C012CB58 (NtfsPostSpecial.c)
 *     NtfsFastUnlockAll @ 0x1C018EF00 (NtfsFastUnlockAll.c)
 *     NtfsFastUnlockAllByKey @ 0x1C018F170 (NtfsFastUnlockAllByKey.c)
 *     NtfsFastIoCheckIfPossible @ 0x1C018FAE0 (NtfsFastIoCheckIfPossible.c)
 *     NtfsNotifyAccessCheck @ 0x1C0197D44 (NtfsNotifyAccessCheck.c)
 *     NtfsProcessRepairVerbIndexEntry @ 0x1C019CF20 (NtfsProcessRepairVerbIndexEntry.c)
 *     TxfTransMgrAbort @ 0x1C01D8E24 (TxfTransMgrAbort.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0025F20 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0026280 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 */

__int64 __fastcall NtfsInitializeIrpContext(__int64 a1, char a2, char a3, void **a4)
{
  _SLIST_ENTRY **v4; // rdi
  int v5; // ebp
  char *v10; // rcx
  __int64 v11; // rax
  __int64 v12; // rdx
  __int64 v13; // r13
  char v14; // r8
  __int64 v15; // r9
  __int64 v16; // r9
  char v17; // r15
  char v18; // r12
  __int64 v19; // rcx
  char *v20; // rdi
  _QWORD *v21; // rax
  _QWORD *v22; // rax
  _QWORD *v23; // rax
  _QWORD *v24; // rax
  __int64 v26; // rdi
  ULONG CurrentProcessorNumber; // eax
  PSLIST_ENTRY v28; // rdi
  __int128 *ActivityIdThread; // rax
  __int128 v30; // xmm0
  char v31; // al
  _SLIST_ENTRY *v32; // [rsp+20h] [rbp-48h]
  unsigned __int64 v33; // [rsp+70h] [rbp+8h]

  v4 = 0LL;
  v5 = 0;
  if ( a1 )
  {
    v10 = *(char **)(a1 + 184);
    v11 = *((_QWORD *)v10 + 5);
    if ( *(_WORD *)(v11 + 2) == 336 )
    {
      if ( *((_QWORD *)v10 + 6) && (*v10 != 13 || (v10[1] & 0xFB) != 0) )
      {
        v31 = NtfsStatusDebugFlags;
        *a4 = 0LL;
        if ( a3 )
        {
          if ( v31 )
            NtfsStatusTraceAndDebugInternal(0LL, 3221225488LL, 2240476LL);
          ExRaiseStatus(-1073741808);
        }
        if ( v31 )
          NtfsStatusTraceAndDebugInternal(0LL, 3221225488LL, 2240478LL);
        return 3221225488LL;
      }
      v13 = 0LL;
    }
    else
    {
      v12 = *((_QWORD *)v10 + 6);
      v13 = v11 + 336;
      if ( v12 )
      {
        v14 = *v10;
        if ( !*v10
          || v14 == 27
          || ((v15 = *(_QWORD *)(v12 + 16)) == 0 || *(_QWORD *)(v15 + 8) == v11)
          && ((v16 = *(_QWORD *)(v12 + 24)) == 0 || KeGetCurrentIrql() >= 2u || *(_QWORD *)(v16 + 176) == v13) )
        {
          if ( (*(_DWORD *)(v12 + 80) & 0x10) != 0 || v14 == 4 && (*(_DWORD *)(a1 + 16) & 1) != 0 && (v10[2] & 4) != 0 )
            v5 = 8;
          goto LABEL_13;
        }
        if ( a3 )
        {
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 3221225488LL, 2240539LL);
          ExRaiseStatus(-1073741808);
        }
        if ( (_BYTE)NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(0LL, 3221225488LL, 2240541LL);
          return 3221225488LL;
        }
        return 3221225488LL;
      }
    }
LABEL_13:
    v17 = *v10;
    v18 = v10[1];
    goto LABEL_14;
  }
  v13 = 0LL;
  v17 = 28;
  v18 = 0;
LABEL_14:
  if ( *a4 )
    goto LABEL_15;
  v26 = NtfsIrpContextLookasideList;
  CurrentProcessorNumber = KeGetCurrentProcessorNumberEx(0LL);
  if ( CurrentProcessorNumber >= NtfsNumberProcessors )
    CurrentProcessorNumber %= (unsigned int)NtfsNumberProcessors;
  v32 = (_SLIST_ENTRY *)CurrentProcessorNumber;
  v33 = v26 + ((unsigned __int64)CurrentProcessorNumber << 7);
  ++*(_DWORD *)(v33 + 20);
  v28 = ExpInterlockedPopEntrySList((PSLIST_HEADER)v33);
  if ( !v28 )
  {
    ++*(_DWORD *)(v33 + 24);
    v28 = (PSLIST_ENTRY)(*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))(v33 + 48))(
                          *(unsigned int *)(v33 + 36),
                          *(unsigned int *)(v33 + 44),
                          *(unsigned int *)(v33 + 40));
  }
  if ( v28 )
  {
    v28->Next = v32;
    v4 = &v28->Next + 1;
    if ( v4 )
    {
      *a4 = v4;
      v5 |= 0x80000u;
LABEL_15:
      memset(*a4, 0, 0x1C8uLL);
      *(_WORD *)*a4 = 1802;
      if ( v4 )
        v19 = 560LL;
      else
        v19 = 456LL;
      *((_WORD *)*a4 + 1) = v19;
      *((_QWORD *)*a4 + 9) = a1;
      v20 = (char *)*a4;
      if ( a1 )
      {
        if ( (int)IoGetActivityIdIrp(a1, v20 + 88) >= 0 )
        {
          *((_QWORD *)v20 + 10) = v20 + 88;
          goto LABEL_20;
        }
      }
      else
      {
        ActivityIdThread = (__int128 *)IoGetActivityIdThread(v19);
        if ( ActivityIdThread )
        {
          v30 = *ActivityIdThread;
          *((_QWORD *)v20 + 10) = v20 + 88;
          *(_OWORD *)(v20 + 88) = v30;
          goto LABEL_20;
        }
      }
      *((_QWORD *)v20 + 10) = 0LL;
LABEL_20:
      *((_QWORD *)*a4 + 8) = v13;
      *((_BYTE *)*a4 + 24) = v17;
      *((_BYTE *)*a4 + 25) = v18;
      if ( a2 )
        *((_DWORD *)*a4 + 2) |= 1u;
      *((_DWORD *)*a4 + 2) |= v5;
      v21 = (char *)*a4 + 128;
      v21[1] = v21;
      *v21 = v21;
      v22 = (char *)*a4 + 112;
      v22[1] = v22;
      *v22 = v22;
      *((_QWORD *)*a4 + 13) = *a4;
      v23 = (char *)*a4 + 240;
      v23[1] = v23;
      *v23 = v23;
      v24 = (char *)*a4 + 424;
      v24[1] = v24;
      *v24 = v24;
      return 0LL;
    }
  }
  _InterlockedIncrement(&NtfsFailedIrpContextAllocations);
  if ( a3 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225626LL, 2240592LL);
    ExRaiseStatus(-1073741670);
  }
  if ( (_BYTE)NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 3221225626LL, 2240594LL);
  return 3221225626LL;
}
