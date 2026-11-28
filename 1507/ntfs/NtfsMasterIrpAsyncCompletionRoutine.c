/*
 * XREFs of NtfsMasterIrpAsyncCompletionRoutine @ 0x1C0006EC0
 * Callers:
 *     <none>
 * Callees:
 *     NtfsPostRequest @ 0x1C0002ECC (NtfsPostRequest.c)
 *     NtfsTelemetryCollectPerfData @ 0x1C0009B70 (NtfsTelemetryCollectPerfData.c)
 *     NtfsInitializeIrpContext @ 0x1C000E260 (NtfsInitializeIrpContext.c)
 *     NtfsDeleteMdlAndBuffer @ 0x1C0013128 (NtfsDeleteMdlAndBuffer.c)
 *     NtfsFreeReservedBuffer @ 0x1C00131C8 (NtfsFreeReservedBuffer.c)
 *     NtfsReleaseRangeInternal @ 0x1C001D1E0 (NtfsReleaseRangeInternal.c)
 *     __security_check_cookie @ 0x1C0025BE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C0025F20 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0026280 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsCleanupAlignedMdlContext @ 0x1C0034A5C (NtfsCleanupAlignedMdlContext.c)
 *     NtfsCopyAlignedMdlDataForRead @ 0x1C0034AD0 (NtfsCopyAlignedMdlDataForRead.c)
 */

__int64 __fastcall NtfsMasterIrpAsyncCompletionRoutine(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // r13
  __int64 v5; // rdi
  __int64 v6; // r15
  __int64 v7; // r14
  __int64 v8; // rcx
  char v9; // r12
  NTSTATUS v10; // ecx
  __int64 v11; // rax
  unsigned int v12; // edx
  unsigned int v13; // ebx
  char v14; // r12
  __int64 v15; // rbx
  __int64 v16; // r14
  __int64 v17; // rax
  __int64 v18; // r8
  bool v19; // zf
  __int64 v20; // r14
  unsigned int v21; // eax
  unsigned __int64 v22; // rbx
  int v23; // eax
  unsigned int v24; // eax
  unsigned __int64 v25; // rbx
  __int64 v27; // rax
  struct _MDL *v28; // rcx
  PVOID MappedSystemVa; // rax
  int v30; // eax
  int v31; // eax
  int v32; // ebx
  __int64 v33; // r8
  void *v34; // r8
  char v35; // [rsp+30h] [rbp-D0h]
  __int64 v36; // [rsp+38h] [rbp-C8h] BYREF
  PERESOURCE Resource; // [rsp+40h] [rbp-C0h]
  __int64 v38; // [rsp+48h] [rbp-B8h]
  ERESOURCE_THREAD ResourceThreadId; // [rsp+50h] [rbp-B0h]
  _MDL TargetMdl; // [rsp+60h] [rbp-A0h] BYREF

  v3 = *(_QWORD *)(a2 + 184);
  v38 = a1;
  v5 = a2;
  v35 = 1;
  v6 = 0LL;
  v36 = 0LL;
  v7 = a3 + 32;
  v8 = *(_QWORD *)(a3 + 32);
  v9 = 0;
  Resource = *(PERESOURCE *)(a3 + 40);
  ResourceThreadId = *(_QWORD *)(a3 + 48);
  if ( v8 )
  {
    v9 = 1;
    if ( *(_BYTE *)v3 == 3 )
    {
      v30 = *(_DWORD *)(a2 + 48);
      if ( (unsigned int)v30 <= 0x40000009 || v30 >= 1073741836 )
      {
        v31 = NtfsCopyAlignedMdlDataForRead();
        v32 = v31;
        if ( v31 < 0 )
        {
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v31, 800361LL);
          v6 = v36;
          *(_DWORD *)(v5 + 48) = v32;
        }
      }
    }
    *(_QWORD *)(v5 + 8) = *(_QWORD *)(*(_QWORD *)v7 + 16LL);
    *(_QWORD *)(v5 + 112) = *(_QWORD *)(*(_QWORD *)v7 + 24LL);
    NtfsCleanupAlignedMdlContext(a3 + 32);
  }
  v10 = *(_DWORD *)(v5 + 48);
  if ( v10 >= 1073741836 || (unsigned int)v10 <= 0x40000009 )
  {
    if ( !v9 )
    {
      v11 = *(_QWORD *)(v5 + 184);
      if ( *(_BYTE *)v11 == 3 )
      {
        v12 = *(_DWORD *)(a3 + 56);
        v13 = -*(_DWORD *)(*(_QWORD *)(v11 + 40) + 684LL) & (*(_DWORD *)(*(_QWORD *)(v11 + 40) + 684LL) + v12 - 1);
        if ( v13 > v12 )
        {
          v28 = *(struct _MDL **)(v5 + 8);
          TargetMdl.Next = 0LL;
          TargetMdl.StartVa = 0LL;
          *(_DWORD *)&TargetMdl.Size = 176;
          *(_QWORD *)&TargetMdl.ByteCount = 0x10000LL;
          IoBuildPartialMdl(v28, &TargetMdl, (char *)v28->StartVa + v12 + v28->ByteOffset, v13 - v12);
          if ( (TargetMdl.MdlFlags & 5) != 0 )
            MappedSystemVa = TargetMdl.MappedSystemVa;
          else
            MappedSystemVa = MmMapLockedPagesSpecifyCache(&TargetMdl, 0, MmCached, 0LL, 0, 0x40000010u);
          if ( !MappedSystemVa )
          {
            if ( (_BYTE)NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 3221225626LL, 787312LL);
            v6 = v36;
            *(_DWORD *)(v5 + 48) = -1073741670;
            goto LABEL_8;
          }
          memset(MappedSystemVa, 0, v13 - *(_DWORD *)(a3 + 56));
          if ( (TargetMdl.MdlFlags & 0x20) != 0 )
            MmUnmapLockedPages(TargetMdl.MappedSystemVa, &TargetMdl);
        }
      }
    }
    *(_QWORD *)(v5 + 56) = *(unsigned int *)(a3 + 56);
    if ( (*(_DWORD *)a3 & 2) == 0 )
    {
      v27 = *(_QWORD *)(v3 + 48);
      if ( v27 )
      {
        v14 = 1;
        if ( *(_BYTE *)v3 == 3 )
          *(_DWORD *)(v27 + 80) |= 0x80000u;
        else
          *(_DWORD *)(v27 + 80) |= 0x1000u;
        goto LABEL_9;
      }
    }
LABEL_8:
    v14 = 1;
    goto LABEL_9;
  }
  if ( (*(_DWORD *)a3 & 0x42) == 0 && (v10 == -2147483626 || !FsRtlIsTotalDeviceFailure(v10)) )
  {
    LOBYTE(a2) = 1;
    NtfsInitializeIrpContext(v5, a2, 0LL, &v36);
    v6 = v36;
    if ( v36 )
    {
      *(_QWORD *)(v36 + 168) = a3;
      v14 = 0;
      v35 = (*(_BYTE *)a3 & 0x20) != 0;
      *(_DWORD *)(v6 + 8) = *(_DWORD *)(v6 + 8) & 0x7FFFFFEF | 0x10;
      goto LABEL_9;
    }
    goto LABEL_8;
  }
  if ( (*(_DWORD *)a3 & 2) == 0 || *(_DWORD *)(v5 + 48) != -1073741670 )
    goto LABEL_8;
  v14 = 1;
  if ( *(_BYTE *)v3 == 3 )
    ++NtfsFailedHandedOffPagingReads;
LABEL_9:
  if ( (*(_DWORD *)a3 & 0x40) != 0 )
  {
    KeSetEvent((PRKEVENT)(a3 + 8), 0, 0);
    if ( (_BYTE)NtfsStatusDebugFlags )
    {
      v33 = 800454LL;
LABEL_81:
      NtfsStatusTraceAndDebugInternal(0LL, 3221225494LL, v33);
    }
    return 3221225494LL;
  }
  v15 = *(_QWORD *)(a3 + 64);
  if ( v15 )
  {
    if ( v6 )
      v16 = *(_QWORD *)(v6 + 64);
    else
      v16 = *(_QWORD *)(*(_QWORD *)(v5 + 184) + 40LL) + 336LL;
    if ( *(_QWORD *)(v15 + 48) )
    {
      *(_DWORD *)(*(_QWORD *)(v5 + 8) + 40LL) = *(_DWORD *)(v15 + 40);
      NtfsDeleteMdlAndBuffer(v16, *(_QWORD *)(v5 + 8), *(_QWORD *)(v15 + 32));
    }
    else if ( *(_QWORD *)(v15 + 32) && !(unsigned __int8)NtfsFreeReservedBuffer(v16, *(_QWORD *)(v15 + 32)) )
    {
      ExFreePoolWithTag(v34, 0);
    }
    v17 = *(_QWORD *)(v15 + 48);
    if ( v17 )
    {
      *(_QWORD *)(v5 + 8) = v17;
      *(_QWORD *)(v5 + 112) = *(_QWORD *)(v15 + 56);
    }
    v18 = *(_QWORD *)(v15 + 96);
    if ( v18 )
      NtfsDeleteMdlAndBuffer(v16, 0LL, v18);
    v19 = *(_DWORD *)(v15 + 88) == 8;
    *(_QWORD *)(v15 + 48) = 0LL;
    *(_QWORD *)(v15 + 56) = 0LL;
    *(_QWORD *)(v15 + 32) = 0LL;
    *(_QWORD *)(v15 + 96) = 0LL;
    *(_DWORD *)(v15 + 40) = 0;
    if ( !v19 )
      ExFreePoolWithTag(*(PVOID *)(v15 + 80), 0);
    if ( (*(_DWORD *)(v15 + 112) & 3) != 0 )
      NtfsReleaseRangeInternal(v15 + 112);
    v20 = *(_QWORD *)(a3 + 64);
    v21 = *(_DWORD *)(v20 - 8);
    if ( v21 >= NtfsNumberProcessors )
      v21 %= (unsigned int)NtfsNumberProcessors;
    v22 = NtfsCompressCtxLookasideList + ((unsigned __int64)v21 << 7);
    ++*(_DWORD *)(v22 + 28);
    if ( ExQueryDepthSList((PSLIST_HEADER)v22) >= *(_WORD *)(v22 + 16) )
    {
      ++*(_DWORD *)(v22 + 32);
      (*(void (__fastcall **)(__int64))(v22 + 56))(v20 - 8);
    }
    else
    {
      ExpInterlockedPushEntrySList((PSLIST_HEADER)v22, (PSLIST_ENTRY)(v20 - 8));
    }
    *(_QWORD *)(a3 + 64) = 0LL;
  }
  if ( Resource )
    ExReleaseResourceForThreadLite(Resource, ResourceThreadId);
  if ( !v14 )
  {
    NtfsPostRequest((_DWORD *)v6, v5, 0, v35);
    if ( (_BYTE)NtfsStatusDebugFlags )
    {
      v33 = 800535LL;
      goto LABEL_81;
    }
    return 3221225494LL;
  }
  v23 = *(_DWORD *)(v5 + 48);
  if ( (v23 >= 1073741836 || (unsigned int)v23 <= 0x40000009) && *(_QWORD *)(v38 + 8744) )
    NtfsTelemetryCollectPerfData(v38 + 336, v5, a3);
  v24 = *(_DWORD *)(a3 - 8);
  if ( v24 >= NtfsNumberProcessors )
    v24 %= (unsigned int)NtfsNumberProcessors;
  v25 = NtfsIoContextLookasideList + ((unsigned __int64)v24 << 7);
  ++*(_DWORD *)(v25 + 28);
  if ( ExQueryDepthSList((PSLIST_HEADER)v25) >= *(_WORD *)(v25 + 16) )
  {
    ++*(_DWORD *)(v25 + 32);
    (*(void (__fastcall **)(__int64))(v25 + 56))(a3 - 8);
  }
  else
  {
    ExpInterlockedPushEntrySList((PSLIST_HEADER)v25, (PSLIST_ENTRY)(a3 - 8));
  }
  return 0LL;
}
