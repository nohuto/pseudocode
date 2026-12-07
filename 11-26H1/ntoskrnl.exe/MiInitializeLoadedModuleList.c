/*
 * XREFs of MiInitializeLoadedModuleList
 * Callers:
 *     MiInitSystem
 * Callees:
 *     __security_check_cookie
 *     ExpAddResourceToSystemResourceList
 *     ExpTraceLogBadResourceAddress
 *     KasanDriverLoadImageInternal
 *     memset_0
 *     MiAddEntryToImportList
 *     MiBuildImportsForBootDrivers
 *     MiCaptureBootDriverRetpolineInfo
 *     MiConstructLoaderEntry
 *     MiCreateBootDriverHotPatchLinkage
 *     MiEnumerateSystemImages
 *     MiFreeLoadedImportList
 *     MiInitializeKernelCfg
 *     MiLocateKernelSections
 *     MiReloadBootLoadedDrivers
 *     MiUpdateDriverLoadInProgress
 *     MmAcquireLoadLock
 *     MmDeterminePoolType
 *     MmGetLoadedModuleImageAdditionalTablesAddress
 *     MmReleaseLoadLock
 *     MxInstallMoreMemory
 *     PerfLogExecutiveResourceInitialize
 *     RtlInitializeHistoryTable
 *     RtlpStdGetRecordedStackTraceIndex
 *     RtlpxLookupFunctionTable
 *     RtlRemoveInvertedFunctionTable
 *     RtlStdLogStackTrace
 *     RtlStdReleaseStackTrace
 *     VfInitBootDriversLoaded
 *     VslpEnterIumSecureMode
 *     VslReapplyBootIndirectPatches
 *     VslReserveProtectedPages
 */

PRUNTIME_FUNCTION __fastcall MiInitializeLoadedModuleList(__int64 a1)
{
  ULONG_PTR v2; // rax
  KSPIN_LOCK *v3; // rdi
  unsigned __int16 *v4; // rax
  __int64 v5; // rsi
  int RecordedStackTraceIndex; // eax
  unsigned __int16 v7; // bx
  bool v8; // r15
  __int64 v9; // rbx
  __int64 v10; // r13
  struct _KTHREAD *Lock; // rsi
  ULONG_PTR v12; // rdi
  unsigned __int64 LoadedModuleImageAdditionalTablesAddress; // rax
  int v14; // esi
  unsigned __int64 v15; // rbx
  __int64 v16; // rdx
  __int64 v17; // r8
  int v18; // eax
  int ImageInternal; // eax
  struct _LIST_ENTRY *Blink; // rbx
  __int64 *i; // rbx
  PVOID *j; // rbx
  __int64 v23; // rdx
  PVOID v24; // rdi
  _QWORD *v25; // rax
  int v26; // eax
  PVOID *k; // rbx
  int v29; // [rsp+30h] [rbp-99h] BYREF
  ULONG_PTR BugCheckParameter3; // [rsp+38h] [rbp-91h] BYREF
  __int128 v31; // [rsp+40h] [rbp-89h] BYREF
  __int64 v32; // [rsp+50h] [rbp-79h]
  _BYTE v33[112]; // [rsp+60h] [rbp-69h] BYREF
  unsigned __int64 retaddr; // [rsp+128h] [rbp+5Fh]

  v29 = 0;
  BugCheckParameter3 = 0LL;
  if ( (unsigned __int64)&PsLoadedModuleResource < 0xFFFF800000000000uLL
    || MmDeterminePoolType((unsigned __int64)&PsLoadedModuleResource) == 256 )
  {
    ExpTraceLogBadResourceAddress((__int64)&PsLoadedModuleResource, retaddr);
  }
  memset_0(&PsLoadedModuleResource.OwnerTable, 0, 0x50uLL);
  v2 = 0LL;
  PsLoadedModuleResource.SystemResourcesList.Blink = (struct _LIST_ENTRY *)&PsLoadedModuleResource;
  PsLoadedModuleResource.SystemResourcesList.Flink = (struct _LIST_ENTRY *)&PsLoadedModuleResource;
  PsLoadedModuleResource.SharedWaiters = 0LL;
  PsLoadedModuleResource.ExclusiveWaiters = 0LL;
  PsLoadedModuleResource.SpinLock = 0LL;
  if ( (NtGlobalFlag & 0x2000) != 0 )
  {
    v3 = RtlpStackTraceDatabase;
    if ( RtlpStackTraceDatabase
      && (v4 = (unsigned __int16 *)RtlStdLogStackTrace(RtlpStackTraceDatabase, 1), (v5 = (__int64)v4) != 0) )
    {
      RecordedStackTraceIndex = RtlpStdGetRecordedStackTraceIndex(v3, v4);
      v7 = RecordedStackTraceIndex;
      if ( !RecordedStackTraceIndex )
      {
        RtlStdReleaseStackTrace((__int64)v3, v5);
      }
    }
    else
    {
      v7 = 0;
    }
    v2 = v7;
  }
  PsLoadedModuleResource.CreatorBackTraceIndex = v2;
  HIDWORD(PsLoadedModuleResource.Reserved2) = -1;
  ExpAddResourceToSystemResourceList(&PsLoadedModuleResource);
  __incgsdword(0x9118u);
  if ( _bittest((_DWORD *)PerfGlobalGroupMask + 1, 0x11u) )
  {
    PerfLogExecutiveResourceInitialize(0x10008u, (__int64)&PsLoadedModuleResource, 0, 0);
  }
  MiReloadBootLoadedDrivers(a1);
  stru_140E2D510.SavedApcState.Process = (_KPROCESS *)&stru_140E2D510.SavedApcStateFill[24];
  stru_140E2D510.SavedApcState.ApcListHead[1].Blink = (struct _LIST_ENTRY *)&stru_140E2D510.SavedApcState.ApcListHead[1].Blink;
  stru_140E2D510.SchedulerApc.ApcListEntry.Blink = &stru_140E2D510.SchedulerApc.ApcListEntry;
  stru_140E2D510.SchedulerApc.ApcListEntry.Flink = &stru_140E2D510.SchedulerApc.ApcListEntry;
  *(&PsLoadedModuleList + 1) = &PsLoadedModuleList;
  PsLoadedModuleList = &PsLoadedModuleList;
  v8 = (KiSpeculationFeatures & 0x20000000000LL) != 0 || !_bittest(&KiFeatureSettings, 0x11u);
  v9 = *(_QWORD *)(a1 + 16);
  MiLocateKernelSections(v9);
  while ( v9 != a1 + 16 )
  {
    v10 = *(_QWORD *)v9;
    Lock = MmAcquireLoadLock();
    if ( (int)MiConstructLoaderEntry(
                (__int128 *)v9,
                (const void **)(v9 + 88),
                (const void **)(v9 + 72),
                0x10000000,
                (__int64 *)&BugCheckParameter3) < 0 )
    {
      goto LABEL_50;
    }
    v12 = BugCheckParameter3;
    MiUpdateDriverLoadInProgress(BugCheckParameter3, (_QWORD *)v9, 0x10000000LL, 2);
    MmReleaseLoadLock(Lock);
    *(_QWORD *)(v9 + 144) = v12;
    *(_DWORD *)(v12 + 184) |= 2u;
    if ( stru_140E2D510.SchedulerApc.Reserved[0] == (PVOID)v9 )
    {
      stru_140E2D510.SchedulerApc.Reserved[0] = (PVOID)v12;
    }
    if ( *(PVOID *)(v12 + 48) == PsNtosImageBase && (MiFlags & 0x100000) == 0 )
    {
      LoadedModuleImageAdditionalTablesAddress = MmGetLoadedModuleImageAdditionalTablesAddress(v12, &v29);
      if ( LoadedModuleImageAdditionalTablesAddress )
      {
        v14 = v29 + LoadedModuleImageAdditionalTablesAddress - *(_DWORD *)(v12 + 48);
      }
      else
      {
        v14 = *(_DWORD *)(v12 + 64);
      }
      v15 = *(_QWORD *)(v12 + 48);
      v32 = 0LL;
      v31 = 0LL;
      RtlpxLookupFunctionTable(v15, (__int64)&v31);
      xmmword_141200030 = v31;
      HIDWORD(qword_141200040) = HIDWORD(v32);
      LODWORD(qword_141200040) = v14;
      RtlRemoveInvertedFunctionTable(v15, v16, v17);
    }
    if ( v8 && (*(_DWORD *)(v12 + 104) & 0x800000) == 0 )
    {
      v18 = MiCaptureBootDriverRetpolineInfo(*(PVOID *)(v12 + 48), *(unsigned int *)(v12 + 64), (_QWORD *)(v12 + 280));
      if ( (int)(v18 + 0x80000000) >= 0 && v18 != -1073741637 )
      {
        goto LABEL_50;
      }
    }
    ImageInternal = KasanDriverLoadImageInternal(v12, 0);
    if ( ImageInternal < 0 )
    {
      if ( ImageInternal != -1073741670 )
      {
        KeBugCheckEx(0x1F1u, 5uLL, 7uLL, v12, ImageInternal);
      }
LABEL_50:
      MxInstallMoreMemory(32);
    }
    v9 = v10;
    *(_DWORD *)(v12 + 184) |= 0x10000u;
  }
  Blink = stru_140E2D510.ThreadListEntry.Blink;
  VfInitBootDriversLoaded();
  if ( Blink != stru_140E2D510.ThreadListEntry.Blink )
  {
    for ( i = *(__int64 **)(*(_QWORD *)(a1 + 240) + 3784LL);
          i != (__int64 *)(*(_QWORD *)(a1 + 240) + 3784LL);
          i = (__int64 *)*i )
    {
      if ( (i[5] & 3) == 1 && (int)VslReapplyBootIndirectPatches(*(_QWORD *)(i[10] + 48)) < 0 )
      {
        goto LABEL_50;
      }
    }
  }
  MiCreateBootDriverHotPatchLinkage(a1);
  MiBuildImportsForBootDrivers();
  for ( j = (PVOID *)PsLoadedModuleList; j != &PsLoadedModuleList; j = (PVOID *)*j )
  {
    if ( (*((_DWORD *)j + 46) & 0x80u) == 0 )
    {
      v23 = (__int64)j[31];
      if ( v23 )
      {
        v24 = j[17];
        if ( v24 != (PVOID)1 )
        {
          v25 = MiAddEntryToImportList((__int64 *)j[17], v23);
          if ( !v25 )
          {
            goto LABEL_50;
          }
          j[17] = v25;
          MiFreeLoadedImportList(v24);
        }
      }
    }
  }
  MiInitializeKernelCfg();
  MiEnumerateSystemImages((__int64)MiConfigureDriverProxyState, 0LL, 0);
  if ( (MiFlags & 0x100000) != 0 || (KiSpeculationFeatures & 0x20000000000LL) != 0 && (MiFlags & 0x10000) != 0 )
  {
    memset_0(v33, 0, 0x68uLL);
    v26 = VslpEnterIumSecureMode(2u, 216, 0, (__int64)v33);
    if ( v26 < 0 )
    {
      KeBugCheckEx(0x422u, v26, 0LL, 2uLL, 0LL);
    }
  }
  if ( (MiFlags & 0x10000) != 0 )
  {
    for ( k = (PVOID *)PsLoadedModuleList; k != &PsLoadedModuleList; k = (PVOID *)*k )
    {
      VslReserveProtectedPages(0LL, (__int64)k[6], 0, 2u);
    }
  }
  MiFlags |= 0x200000000uLL;
  return RtlInitializeHistoryTable();
}
