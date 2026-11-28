/*
 * XREFs of NtfsLockVolume @ 0x14027FDF4
 * Callers:
 *     NtfsUserFsRequest @ 0x1401DA400 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x140004D80 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireCheckpointSynchronization @ 0x14000B5D0 (NtfsAcquireCheckpointSynchronization.c)
 *     NtfsReleaseCheckpointSynchronization @ 0x14000B72C (NtfsReleaseCheckpointSynchronization.c)
 *     NtfsReleaseVcb @ 0x14000CFB0 (NtfsReleaseVcb.c)
 *     NtfsRaiseStatusInternal @ 0x140011510 (NtfsRaiseStatusInternal.c)
 *     McTemplateU0ppwwd_EtwWriteTransfer @ 0x14003F758 (McTemplateU0ppwwd_EtwWriteTransfer.c)
 *     McTemplateU0ppwwdd_EtwWriteTransfer @ 0x140044780 (McTemplateU0ppwwdd_EtwWriteTransfer.c)
 *     McTemplateU0spj_EtwWriteTransfer @ 0x140049C2C (McTemplateU0spj_EtwWriteTransfer.c)
 *     TxfQueueRmRestartWorkItem @ 0x14004A2A4 (TxfQueueRmRestartWorkItem.c)
 *     NtfsLockVolumeInternal @ 0x1400D552C (NtfsLockVolumeInternal.c)
 *     NtfsUpdateDeleteNotificationVolumeSetting @ 0x1400E15E0 (NtfsUpdateDeleteNotificationVolumeSetting.c)
 *     NtfsAcquireExclusiveVcb @ 0x1401BFCFC (NtfsAcquireExclusiveVcb.c)
 *     TxfShutdownVolume @ 0x140220150 (TxfShutdownVolume.c)
 */

__int64 __fastcall NtfsLockVolume(_DWORD *a1, __int64 a2)
{
  char v3; // r15
  __int64 v4; // r13
  _FILE_OBJECT *v5; // rbx
  __int64 v6; // rdi
  __int64 v7; // rcx
  __int64 v8; // rdi
  int v9; // eax
  __int64 v10; // rcx
  bool v11; // bl
  __int64 v12; // rcx
  unsigned int v13; // r9d
  int v14; // ebx
  unsigned int v15; // r8d
  __int64 v16; // r9
  __int64 v17; // rdx
  unsigned int v18; // eax
  __int64 v19; // rdx
  int v20; // r9d
  __int64 v21; // rcx
  unsigned __int16 v22; // ax
  PLARGE_INTEGER Timeout; // [rsp+68h] [rbp-B8h]
  int v25; // [rsp+98h] [rbp-88h]
  __int64 v26; // [rsp+A0h] [rbp-80h]
  __int64 v27; // [rsp+A8h] [rbp-78h]
  _FILE_OBJECT *FileObject; // [rsp+C8h] [rbp-58h]
  char v30; // [rsp+138h] [rbp+18h] BYREF
  unsigned int v31; // [rsp+140h] [rbp+20h]

  v30 = 0;
  BYTE2(v25) = 0;
  v3 = 0;
  LOWORD(v25) = 0;
  v4 = *(_QWORD *)(a2 + 184);
  v5 = *(_FILE_OBJECT **)(v4 + 48);
  FileObject = v5;
  v6 = *((_QWORD *)v5 + 3);
  if ( v6 )
  {
    v7 = *((_QWORD *)v5 + 4);
    v8 = *(_QWORD *)(v6 + 192);
    v27 = v8;
    v9 = *(_DWORD *)(v8 + 4);
    if ( (v9 & 1) == 0 && (!v7 || *(_BYTE *)(v7 + 88) != 4 || (v9 & 2) == 0) )
      NtfsRaiseStatusInternal((__int64)a1, 3221226094LL, 0LL, 0LL, 0LL);
  }
  else
  {
    v8 = 0LL;
    v27 = 0LL;
    v7 = 0LL;
  }
  if ( v7 && _bittest16((const signed __int16 *)(v7 + 104), 9u) )
  {
    if ( *(_DWORD *)(v4 - 48) )
    {
      CcWaitForCurrentLazyWriterActivity();
    }
    else
    {
      KeWaitForSingleObject((PVOID)(v8 + 6632), Executive, 0, 0, 0LL);
      FsRtlNotifyVolumeEvent(v5, 3u);
    }
    if ( (a1[3] & 1) == 0 )
      NtfsRaiseStatusInternal((__int64)a1, 3221225688LL, 0LL, 0LL, 1182873LL);
    NtfsAcquireExclusiveVcb((__int64)a1, v8, 1);
    ExAcquireFastMutexUnsafe((PFAST_MUTEX)(v8 + 6256));
    *(_BYTE *)(v8 + 5521) = 1;
    HIDWORD(v26) = (*(_DWORD *)(v8 + 6436) & 1) == 0;
    LODWORD(v26) = HIDWORD(v26);
    *(_DWORD *)(v8 + 6436) |= 1u;
    v31 = *(_DWORD *)(v8 + 6432);
    v10 = *(_QWORD *)(v8 + 6248);
    v11 = v10 && _InterlockedCompareExchange((volatile signed __int32 *)(v10 + 132), 4, 4) == 2;
    ExReleaseFastMutexUnsafe((PFAST_MUTEX)(v8 + 6256));
    NtfsReleaseVcb((__int64)a1, v8);
    v13 = v31;
    if ( v31 <= 1 && (v31 != 1 || v11) )
    {
      TxfShutdownVolume((__int64)a1, v8, 0, v31, &v30);
      BYTE2(v25) = 1;
      if ( v30 )
      {
        v14 = -1072103366;
        if ( NtfsStatusDebugFlags )
        {
          v15 = 1182943;
LABEL_33:
          NtfsStatusTraceAndDebugInternal(0LL, v14, v15);
        }
      }
      else
      {
        NtfsAcquireCheckpointSynchronization((__int64)a1, v8, 82);
        BYTE1(v25) = 1;
        NtfsAcquireExclusiveVcb((__int64)a1, v8, 1);
        v3 = 1;
        LOBYTE(v16) = 1;
        v14 = NtfsLockVolumeInternal(a1, v8, *(_QWORD *)(v4 + 48), v16, (_DWORD *)(v4 - 48));
      }
LABEL_34:
      if ( BYTE1(v25) )
        NtfsReleaseCheckpointSynchronization(v12, v8, 18);
      if ( v14 < 0 )
      {
        if ( !v3 )
          NtfsAcquireExclusiveVcb((__int64)a1, v8, 0);
        NtfsUpdateDeleteNotificationVolumeSetting((__int64)a1, v8);
        ExAcquireFastMutexUnsafe((PFAST_MUTEX)(v8 + 6256));
        *(_DWORD *)(v8 + 6436) &= ~HIDWORD(v26);
        ExReleaseFastMutexUnsafe((PFAST_MUTEX)(v8 + 6256));
        if ( (*(_DWORD *)(v8 + 4) & 0x8000823) == 1 && BYTE2(v25) )
        {
          if ( (a1[4] & 0x100000) == 0
            && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x8000000) != 0 )
          {
            McTemplateU0spj_EtwWriteTransfer(
              (*(_QWORD *)(v8 + 6248) + 672LL) & -(__int64)(*(_QWORD *)(v8 + 6248) != 0LL),
              &fsctrl_c3365,
              "NtfsLockVolume");
          }
          v19 = *(_QWORD *)(v8 + 6248);
          if ( v19 )
            TxfQueueRmRestartWorkItem(v8, v19, 1);
        }
        NtfsReleaseVcb((__int64)a1, v8);
        v3 = 0;
        FsRtlNotifyVolumeEvent(FileObject, 4u);
      }
      if ( v3 )
        NtfsReleaseVcb((__int64)a1, v8);
      if ( NtfsStatusDebugFlags
        && v14
        && v14 != 294
        && (unsigned int)(v14 - 298) > 1
        && (unsigned int)v14 < 0xFFFFFFED
        && v14 != -1073741802
        && (unsigned int)(v14 + 2147483643) > 1
        && v14 != -1073741807
        && v14 != 259
        && v14 != -1073741608 )
      {
        NtfsStatusTraceAndDebugInternal((__int64)a1, v14, 0x120D44u);
      }
      NtfsExtendedCompleteRequestInternal((__int64)a1, a2, v14, a2 != 0, v14 >= 0);
      return (unsigned int)v14;
    }
    if ( (a1[4] & 0x100000) == 0 && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x20) != 0 )
    {
      v17 = *(_QWORD *)(v8 + 248);
      v18 = *(unsigned __int16 *)(v17 + 6);
      if ( v18 > 0x40 || (v18 & 1) != 0 )
        v18 = 0;
      v31 = v18;
      LODWORD(Timeout) = *(unsigned __int16 *)(v8 + 7872) >> 1;
      McTemplateU0ppwwdd_EtwWriteTransfer(
        (unsigned int)Timeout,
        &fsctrl_c3252,
        KeGetCurrentThread(),
        v8,
        Timeout,
        *(_QWORD *)(v8 + 7880),
        (unsigned __int16)v18 >> 1,
        v17 + 32,
        v13,
        v11,
        v25,
        v26,
        v27);
    }
    v14 = -1073741790;
    if ( !NtfsStatusDebugFlags )
      goto LABEL_34;
    v15 = 1182912;
    goto LABEL_33;
  }
  if ( (!a1 || (a1[4] & 0x100000) == 0)
    && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x20) != 0 )
  {
    if ( v7 )
      v20 = *(unsigned __int16 *)(v7 + 104);
    else
      v20 = 0;
    v21 = *(_QWORD *)(v8 + 248);
    v22 = *(_WORD *)(v21 + 6);
    if ( v22 > 0x40u || (v22 & 1) != 0 )
      v22 = 0;
    McTemplateU0ppwwd_EtwWriteTransfer(
      v21 + 32,
      &fsctrl_c3170,
      KeGetCurrentThread(),
      v8,
      *(unsigned __int16 *)(v8 + 7872) >> 1,
      *(_QWORD *)(v8 + 7880),
      v22 >> 1,
      v21 + 32,
      v20);
  }
  v14 = -1073741790;
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0000022, 0x120C6Du);
  NtfsExtendedCompleteRequestInternal((__int64)a1, a2, -1073741790, a2 != 0, 0);
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 0x120C6Eu);
  return (unsigned int)v14;
}
