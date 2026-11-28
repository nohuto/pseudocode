/*
 * XREFs of NtfsLockVolume @ 0x1C017D5A8
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00BDBF0 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsReleaseCheckpointSynchronization @ 0x1C0003974 (NtfsReleaseCheckpointSynchronization.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000EA60 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsDecodeFileObject @ 0x1C00150E4 (NtfsDecodeFileObject.c)
 *     NtfsRaiseStatusInternal @ 0x1C001B020 (NtfsRaiseStatusInternal.c)
 *     NtfsAcquireCheckpointSynchronization @ 0x1C00214F0 (NtfsAcquireCheckpointSynchronization.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     TxfQueueRmRestartWorkItem @ 0x1C00389AC (TxfQueueRmRestartWorkItem.c)
 *     WPP_SF_sq_guid_ @ 0x1C0038FD0 (WPP_SF_sq_guid_.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C0102008 (NtfsAcquireExclusiveVcb.c)
 *     NtfsLockVolumeInternal @ 0x1C017DB98 (NtfsLockVolumeInternal.c)
 *     NtfsUpdateDeleteNotificationVolumeSetting @ 0x1C018FBB0 (NtfsUpdateDeleteNotificationVolumeSetting.c)
 *     TxfShutdownVolume @ 0x1C01B7110 (TxfShutdownVolume.c)
 */

__int64 __fastcall NtfsLockVolume(_DWORD *a1, __int64 a2)
{
  int v4; // ebx
  _FILE_OBJECT *v5; // r14
  _DWORD *v6; // rdi
  __int64 v7; // r15
  bool v8; // r12
  __int64 v9; // r14
  NTSTATUS v10; // edi
  int v11; // r8d
  char v12; // r12
  struct _ERESOURCE *v13; // rdi
  unsigned int v14; // edi
  char v16; // [rsp+41h] [rbp-87h]
  char v17; // [rsp+42h] [rbp-86h]
  NTSTATUS v18; // [rsp+44h] [rbp-84h]
  int v19; // [rsp+48h] [rbp-80h]
  struct _ERESOURCE *Resource; // [rsp+50h] [rbp-78h]
  _FILE_OBJECT *FileObject; // [rsp+58h] [rbp-70h]
  __int64 v22; // [rsp+70h] [rbp-58h] BYREF
  __int64 v23; // [rsp+78h] [rbp-50h] BYREF
  __int64 v24; // [rsp+80h] [rbp-48h] BYREF
  __int64 v25; // [rsp+D8h] [rbp+10h] BYREF
  unsigned int v26; // [rsp+E0h] [rbp+18h]
  __int64 v27; // [rsp+E8h] [rbp+20h] BYREF

  v4 = 0;
  LOBYTE(v25) = 0;
  v16 = 0;
  v17 = 0;
  v5 = *(_FILE_OBJECT **)(*(_QWORD *)(a2 + 184) + 48LL);
  FileObject = v5;
  NtfsDecodeFileObject((int)a1, (__int64)v5, (__int64)&v27, &v24, (__int64)&v23, (__int64)&v22, 1);
  if ( v22 && (*(_WORD *)(v22 + 104) & 0x200) != 0 )
  {
    v6 = (_DWORD *)(*(_QWORD *)(a2 + 184) - 72LL + 24);
    if ( *v6 )
    {
      CcWaitForCurrentLazyWriterActivity();
      v7 = v27;
    }
    else
    {
      v7 = v27;
      KeWaitForSingleObject((PVOID)(v27 + 6696), Executive, 0, 0, 0LL);
      FsRtlNotifyVolumeEvent(v5, 3u);
    }
    if ( (a1[2] & 1) == 0 )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, -1073741608, 1187435);
      NtfsRaiseStatusInternal((__int64)a1, -1073741608, 0, 0, 1187435LL);
    }
    NtfsAcquireExclusiveVcb((__int64)a1, v7, 1);
    ExAcquireFastMutexUnsafe((PFAST_MUTEX)(v7 + 6320));
    *(_BYTE *)(v7 + 5569) = 1;
    v19 = (*(_DWORD *)(v7 + 6500) & 1) == 0;
    *(_DWORD *)(v7 + 6500) |= 1u;
    v26 = *(_DWORD *)(v7 + 6496);
    v8 = _InterlockedCompareExchange((volatile signed __int32 *)(*(_QWORD *)(v7 + 6312) + 132LL), 4, 4) == 2;
    ExReleaseFastMutexUnsafe((PFAST_MUTEX)(v7 + 6320));
    v9 = v27;
    Resource = (struct _ERESOURCE *)(v27 + 2176);
    ExReleaseResourceLite((PERESOURCE)(v27 + 2176));
    if ( v26 > 1 || v26 == 1 && !v8 )
    {
      v10 = -1073741790;
      if ( (_BYTE)NtfsStatusDebugFlags )
      {
        v11 = 1187462;
        goto LABEL_19;
      }
    }
    else
    {
      TxfShutdownVolume((int)a1, (__int64)&v25);
      v16 = 1;
      if ( !(_BYTE)v25 )
      {
        NtfsAcquireCheckpointSynchronization((__int64)a1, v9, 18);
        v17 = 1;
        NtfsAcquireExclusiveVcb((__int64)a1, v9, 1);
        v12 = 1;
        v10 = NtfsLockVolumeInternal(a1, (__int64)v6);
        v18 = v10;
LABEL_21:
        if ( v17 )
          NtfsReleaseCheckpointSynchronization((__int64)a1, v9, 18);
        if ( v10 >= 0 )
        {
          v13 = Resource;
        }
        else
        {
          if ( !v12 )
            NtfsAcquireExclusiveVcb((__int64)a1, v9, 0);
          NtfsUpdateDeleteNotificationVolumeSetting(a1, v9, 0LL);
          ExAcquireFastMutexUnsafe((PFAST_MUTEX)(v7 + 6320));
          *(_DWORD *)(v7 + 6500) &= ~v19;
          ExReleaseFastMutexUnsafe((PFAST_MUTEX)(v7 + 6320));
          if ( (*(_DWORD *)(v9 + 4) & 0x8000823) == 1 && v16 )
          {
            if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
              && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
              && (a1[3] & 0x100000) == 0 )
            {
              WPP_SF_sq_guid_(
                *((_QWORD *)WPP_GLOBAL_Control + 3),
                0xAu,
                (__int64)&WPP_86f5e148bd80aae66827ce0666b11444_Traceguids,
                "NtfsLockVolume",
                *(_QWORD *)(v7 + 6312),
                *(_QWORD *)(v7 + 6312) + 672LL);
            }
            TxfQueueRmRestartWorkItem(v9, *(_QWORD *)(v7 + 6312), 1);
          }
          v13 = Resource;
          ExReleaseResourceLite(Resource);
          v12 = 0;
          FsRtlNotifyVolumeEvent(FileObject, 4u);
        }
        if ( v12 )
          ExReleaseResourceLite(v13);
        if ( (_BYTE)NtfsStatusDebugFlags && v18 )
          NtfsStatusTraceAndDebugInternal((__int64)a1, v18, 1187593);
        v14 = v18;
        LOBYTE(v4) = v18 >= 0;
        NtfsExtendedCompleteRequestInternal((__int64)a1, a2, v18, 1u, v4);
        return v14;
      }
      v10 = -1072103366;
      if ( (_BYTE)NtfsStatusDebugFlags )
      {
        v11 = 1187493;
LABEL_19:
        NtfsStatusTraceAndDebugInternal(0LL, v10, v11);
      }
    }
    v18 = v10;
    v9 = v27;
    v12 = 0;
    goto LABEL_21;
  }
  v14 = -1073741790;
  if ( (_BYTE)NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal((__int64)a1, -1073741790, 1187391);
  NtfsExtendedCompleteRequestInternal((__int64)a1, a2, -1073741790, 1u, 0);
  if ( (_BYTE)NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, -1073741790, 1187392);
  return v14;
}
