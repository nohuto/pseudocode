/*
 * XREFs of NtfsDismountVolume @ 0x1C017A384
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00BDBF0 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsReleaseCheckpointSynchronization @ 0x1C0003974 (NtfsReleaseCheckpointSynchronization.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000EA60 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsPurgeFileRecordCache @ 0x1C001508C (NtfsPurgeFileRecordCache.c)
 *     NtfsDecodeFileObject @ 0x1C00150E4 (NtfsDecodeFileObject.c)
 *     NtfsTelemetryGuard @ 0x1C0015154 (NtfsTelemetryGuard.c)
 *     NtfsRaiseStatusInternal @ 0x1C001B020 (NtfsRaiseStatusInternal.c)
 *     NtfsAcquireCheckpointSynchronization @ 0x1C00214F0 (NtfsAcquireCheckpointSynchronization.c)
 *     __security_check_cookie @ 0x1C0025BE0 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsSetDirectWritesAllowed @ 0x1C00383D4 (NtfsSetDirectWritesAllowed.c)
 *     TemplateEventDescriptor @ 0x1C00387B0 (TemplateEventDescriptor.c)
 *     Template_phzr1jhzr4hzr6 @ 0x1C00387D0 (Template_phzr1jhzr4hzr6.c)
 *     NtfsFlushVolume @ 0x1C00DF320 (NtfsFlushVolume.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C0102008 (NtfsAcquireExclusiveVcb.c)
 *     NtfsRepairGetVolumeId @ 0x1C0109820 (NtfsRepairGetVolumeId.c)
 *     NtfsFillVcbVolumeGuid @ 0x1C01099D8 (NtfsFillVcbVolumeGuid.c)
 *     NtfsUpdateDeleteNotificationVolumeSetting @ 0x1C018FBB0 (NtfsUpdateDeleteNotificationVolumeSetting.c)
 *     NtfsTelemetryDismountBegin @ 0x1C01A8CB8 (NtfsTelemetryDismountBegin.c)
 *     NtfsTelemetryDismountEnd @ 0x1C01A8D94 (NtfsTelemetryDismountEnd.c)
 *     TxfShutdownVolume @ 0x1C01B7110 (TxfShutdownVolume.c)
 *     NtfsPerformDismountOnVcb @ 0x1C01E185C (NtfsPerformDismountOnVcb.c)
 */

__int64 __fastcall NtfsDismountVolume(_QWORD *Context1, __int64 a2)
{
  unsigned __int64 v2; // rbp
  char v4; // r15
  char v5; // bl
  _FILE_OBJECT *v6; // r13
  __int64 v7; // rcx
  _OWORD *ActivityIdThread; // rax
  __int64 v9; // rsi
  __int64 v10; // rcx
  _OWORD *v11; // rax
  __int64 v12; // rcx
  unsigned __int16 v13; // ax
  unsigned __int64 v14; // r9
  __int64 v15; // rax
  __int64 v16; // rcx
  __int64 v17; // rcx
  int v18; // ebx
  int v19; // r8d
  int v20; // eax
  int v21; // edx
  __int64 v22; // rbx
  ULONG TimeIncrement; // eax
  NTSTATUS v24; // ebx
  unsigned int v25; // ebx
  char v27; // [rsp+A0h] [rbp+0h] BYREF

  v2 = (unsigned __int64)&v27 & 0xFFFFFFFFFFFFFFC0uLL;
  *(_QWORD *)(v2 + 40) = a2;
  *(_QWORD *)(v2 + 24) = Context1;
  *(_DWORD *)(v2 + 8) = -1073741823;
  *(_BYTE *)v2 = 0;
  *(_BYTE *)(v2 + 4) = 0;
  *(_BYTE *)(v2 + 1) = 0;
  v4 = 1;
  v5 = 1;
  *(_BYTE *)(v2 + 12) = 1;
  *(_BYTE *)(v2 + 2) = 0;
  v6 = *(_FILE_OBJECT **)(*(_QWORD *)(a2 + 184) + 48LL);
  *(_QWORD *)(v2 + 56) = v6;
  NtfsDecodeFileObject(
    (int)Context1,
    (__int64)v6,
    ((unsigned __int64)&v27 & 0xFFFFFFFFFFFFFFC0uLL) + 16,
    (_QWORD *)(((unsigned __int64)&v27 & 0xFFFFFFFFFFFFFFC0uLL) + 96),
    ((unsigned __int64)&v27 & 0xFFFFFFFFFFFFFFC0uLL) + 88,
    ((unsigned __int64)&v27 & 0xFFFFFFFFFFFFFFC0uLL) + 80,
    1);
  if ( Context1 && (ActivityIdThread = (_OWORD *)Context1[10]) != 0LL
    || (ActivityIdThread = (_OWORD *)IoGetActivityIdThread(v7)) != 0LL )
  {
    *(_OWORD *)(((unsigned __int64)&v27 & 0xFFFFFFFFFFFFFFC0uLL) + 0x70) = *ActivityIdThread;
    *(_QWORD *)(((unsigned __int64)&v27 & 0xFFFFFFFFFFFFFFC0uLL) + 0x68) = ((unsigned __int64)&v27 & 0xFFFFFFFFFFFFFFC0uLL)
                                                                         + 112;
  }
  else
  {
    *(_QWORD *)(((unsigned __int64)&v27 & 0xFFFFFFFFFFFFFFC0uLL) + 0x68) = 0LL;
  }
  v9 = *(_QWORD *)(((unsigned __int64)&v27 & 0xFFFFFFFFFFFFFFC0uLL) + 0x10);
  *(_QWORD *)(((unsigned __int64)&v27 & 0xFFFFFFFFFFFFFFC0uLL) + 0x20) = *(_QWORD *)(v9 + 8456);
  if ( (*(_DWORD *)(v9 + 24) & 4) != 0 )
  {
    *(_OWORD *)(((unsigned __int64)&v27 & 0xFFFFFFFFFFFFFFC0uLL) + 0x80) = *(_OWORD *)(v9 + 7800);
  }
  else
  {
    *(_QWORD *)(((unsigned __int64)&v27 & 0xFFFFFFFFFFFFFFC0uLL) + 0x80) = 0LL;
    *(_QWORD *)(((unsigned __int64)&v27 & 0xFFFFFFFFFFFFFFC0uLL) + 0x88) = 0LL;
  }
  if ( (Context1[1] & 0x40000) == 0 )
  {
    *(_QWORD *)(((unsigned __int64)&v27 & 0xFFFFFFFFFFFFFFC0uLL) + 0x30) = MEMORY[0xFFFFF78000000320];
    if ( NtfsTelemetryGuard(0x200u) )
      NtfsTelemetryDismountBegin(v2 + 104, v2 + 128, v2 + 32, (Context1[1] & 1) == 0);
    *(_BYTE *)(((unsigned __int64)&v27 & 0xFFFFFFFFFFFFFFC0uLL) + 2) = 1;
    v5 = *(_BYTE *)(((unsigned __int64)&v27 & 0xFFFFFFFFFFFFFFC0uLL) + 0xC);
    v9 = *(_QWORD *)(((unsigned __int64)&v27 & 0xFFFFFFFFFFFFFFC0uLL) + 0x10);
  }
  if ( (dword_1C0070F70 & 0x4000000) != 0
    && (Context1[1] & 0x40000) == 0
    && (Microsoft_Windows_NtfsEnableBits & 0x80u) != 0 )
  {
    *(_BYTE *)(((unsigned __int64)&v27 & 0xFFFFFFFFFFFFFFC0uLL) + 3) = 0;
    NtfsFillVcbVolumeGuid((__int64)Context1);
    v11 = (_OWORD *)Context1[10];
    if ( v11 || (v11 = (_OWORD *)IoGetActivityIdThread(v10)) != 0LL )
    {
      *(_OWORD *)(((unsigned __int64)&v27 & 0xFFFFFFFFFFFFFFC0uLL) + 0x70) = *v11;
      *(_QWORD *)(((unsigned __int64)&v27 & 0xFFFFFFFFFFFFFFC0uLL) + 0x68) = ((unsigned __int64)&v27 & 0xFFFFFFFFFFFFFFC0uLL)
                                                                           + 112;
    }
    else
    {
      *(_QWORD *)(((unsigned __int64)&v27 & 0xFFFFFFFFFFFFFFC0uLL) + 0x68) = 0LL;
    }
    NtfsRepairGetVolumeId((__int64)Context1, Context1[8], 1, v2 + 64, (_BYTE *)(v2 + 3));
    if ( (Microsoft_Windows_NtfsEnableBits & 0x80u) != 0 )
    {
      v12 = *(_QWORD *)(v9 + 232);
      v13 = *(_WORD *)(v12 + 6);
      if ( v13 > 0x40u || (v14 = v13, (v13 & 1) != 0) )
        v14 = 0LL;
      Template_phzr1jhzr4hzr6(
        v9 + 7800,
        &DISMOUNT_BEGIN,
        *(const GUID **)(((unsigned __int64)&v27 & 0xFFFFFFFFFFFFFFC0uLL) + 0x68),
        v14 >> 1,
        *(_WORD *)(v9 + 7816) >> 1,
        *(_QWORD *)(v9 + 7824),
        v9 + 7800,
        *(_WORD *)(((unsigned __int64)&v27 & 0xFFFFFFFFFFFFFFC0uLL) + 0x40) >> 1,
        *(_QWORD *)(((unsigned __int64)&v27 & 0xFFFFFFFFFFFFFFC0uLL) + 0x48),
        v14 >> 1,
        v12 + 32);
    }
    if ( *(_BYTE *)(((unsigned __int64)&v27 & 0xFFFFFFFFFFFFFFC0uLL) + 3) )
      ExFreePoolWithTag(*(PVOID *)(((unsigned __int64)&v27 & 0xFFFFFFFFFFFFFFC0uLL) + 0x48), 0);
  }
  v15 = *(_QWORD *)(((unsigned __int64)&v27 & 0xFFFFFFFFFFFFFFC0uLL) + 0x50);
  if ( !v15 || (*(_WORD *)(v15 + 104) & 0x200) == 0 )
  {
    v25 = -1073741790;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context1, -1073741790, 1187889);
    NtfsExtendedCompleteRequestInternal(
      (__int64)Context1,
      *(_QWORD *)(((unsigned __int64)&v27 & 0xFFFFFFFFFFFFFFC0uLL) + 0x28),
      -1073741790,
      1u,
      0);
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, -1073741790, 1187890);
    return v25;
  }
  if ( (Context1[1] & 0x40000) == 0 )
  {
    KeWaitForSingleObject((PVOID)(v9 + 6696), Executive, 0, 0, 0LL);
    if ( (dword_1C0070F70 & 0x4000000) != 0 && (Microsoft_Windows_NtfsEnableBits & 0x80u) != 0 )
      TemplateEventDescriptor(
        v16,
        &DISMOUNT_NOTIFICATION_SENT,
        *(const GUID **)(((unsigned __int64)&v27 & 0xFFFFFFFFFFFFFFC0uLL) + 0x68));
    FsRtlNotifyVolumeEvent(v6, 1u);
    if ( (dword_1C0070F70 & 0x4000000) != 0 && (Microsoft_Windows_NtfsEnableBits & 0x80u) != 0 )
      TemplateEventDescriptor(
        v17,
        &DISMOUNT_NOTIFICATION_COMPLETE,
        *(const GUID **)(((unsigned __int64)&v27 & 0xFFFFFFFFFFFFFFC0uLL) + 0x68));
  }
  while ( 1 )
  {
    NtfsPurgeFileRecordCache((__int64)Context1);
    NtfsAcquireCheckpointSynchronization((__int64)Context1, v9, 16);
    *(_BYTE *)(((unsigned __int64)&v27 & 0xFFFFFFFFFFFFFFC0uLL) + 1) = 1;
    NtfsAcquireExclusiveVcb((__int64)Context1, v9, 1);
    *(_BYTE *)v2 = 1;
    *(_BYTE *)(v9 + 5569) = 1;
    if ( *(_DWORD *)(v9 + 260) )
    {
      if ( (*(_DWORD *)(v9 + 4) & 2) != 0 )
      {
        if ( *(_DWORD *)(v9 + 248) == *(_DWORD *)(v9 + 244) - *(_DWORD *)(v9 + 252) - 1 )
        {
          v18 = 0;
          *(_DWORD *)(((unsigned __int64)&v27 & 0xFFFFFFFFFFFFFFC0uLL) + 8) = 0;
          v4 = *(_BYTE *)(((unsigned __int64)&v27 & 0xFFFFFFFFFFFFFFC0uLL) + 4);
          v9 = *(_QWORD *)(((unsigned __int64)&v27 & 0xFFFFFFFFFFFFFFC0uLL) + 0x10);
          goto LABEL_59;
        }
        v18 = -1073741790;
        if ( (_BYTE)NtfsStatusDebugFlags )
        {
          v19 = 1187979;
          goto LABEL_40;
        }
      }
      else
      {
        v18 = -1073741790;
        if ( (_BYTE)NtfsStatusDebugFlags )
        {
          v19 = 1187962;
LABEL_40:
          NtfsStatusTraceAndDebugInternal(0LL, -1073741790, v19);
        }
      }
LABEL_41:
      *(_DWORD *)(((unsigned __int64)&v27 & 0xFFFFFFFFFFFFFFC0uLL) + 8) = v18;
      v9 = *(_QWORD *)(((unsigned __int64)&v27 & 0xFFFFFFFFFFFFFFC0uLL) + 0x10);
      goto LABEL_61;
    }
    *(_BYTE *)(((unsigned __int64)&v27 & 0xFFFFFFFFFFFFFFC0uLL) + 4) = 1;
    v20 = *(_DWORD *)(v9 + 4);
    if ( (v20 & 1) == 0 )
    {
      if ( (v20 & 0x800000) == 0 )
        goto LABEL_58;
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, -1073741202, 1188005);
      v18 = -1073741202;
      goto LABEL_41;
    }
    if ( !v5 )
      break;
    ExReleaseResourceLite((PERESOURCE)(v9 + 2176));
    *(_BYTE *)v2 = 0;
    NtfsReleaseCheckpointSynchronization((__int64)Context1, v9, 16);
    *(_BYTE *)(((unsigned __int64)&v27 & 0xFFFFFFFFFFFFFFC0uLL) + 1) = 0;
    TxfShutdownVolume((int)Context1, 0LL);
    v5 = 0;
  }
  v21 = *((_DWORD *)Context1 + 2);
  if ( (v21 & 0x40000) == 0 && (v20 & 0x2000000) == 0 )
  {
    *((_DWORD *)Context1 + 88) = 8;
    *((_DWORD *)Context1 + 2) = v21 | 0x40000;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context1, -1073741432, 1188058);
    NtfsRaiseStatusInternal((__int64)Context1, -1073741432, 0, 0, 1188058LL);
  }
  NtfsFlushVolume(Context1, v9, 15LL);
  NtfsPerformDismountOnVcb(Context1, 0LL);
  *(_DWORD *)(v9 + 4) |= 2u;
  *(_QWORD *)(v9 + 1480) = (char *)v6 + 1;
  NtfsSetDirectWritesAllowed(*(_QWORD *)(v9 + 232));
LABEL_58:
  v18 = 0;
  *(_DWORD *)(((unsigned __int64)&v27 & 0xFFFFFFFFFFFFFFC0uLL) + 8) = 0;
LABEL_59:
  if ( v4 )
    *(_DWORD *)(v9 + 4) |= 0x800000u;
LABEL_61:
  FsRtlDismountComplete(*(_QWORD *)(v9 + 208), (unsigned int)v18);
  NtfsReleaseCheckpointSynchronization((__int64)Context1, v9, 16);
  if ( v18 < 0 )
    NtfsUpdateDeleteNotificationVolumeSetting(Context1, v9, 0LL);
  ExReleaseResourceLite((PERESOURCE)(v9 + 2176));
  if ( (int)(v18 + 0x80000000) >= 0 && v18 != -1073741202 )
    FsRtlNotifyVolumeEvent(v6, 2u);
  if ( *(_BYTE *)(((unsigned __int64)&v27 & 0xFFFFFFFFFFFFFFC0uLL) + 2) )
  {
    v22 = MEMORY[0xFFFFF78000000320];
    if ( NtfsTelemetryGuard(0x200u) )
    {
      TimeIncrement = KeQueryTimeIncrement();
      NtfsTelemetryDismountEnd(
        v2 + 104,
        v2 + 128,
        v2 + 32,
        *(_DWORD *)(((unsigned __int64)&v27 & 0xFFFFFFFFFFFFFFC0uLL) + 8),
        (v22 - *(_QWORD *)(((unsigned __int64)&v27 & 0xFFFFFFFFFFFFFFC0uLL) + 0x30)) * TimeIncrement);
    }
  }
  if ( (_BYTE)NtfsStatusDebugFlags )
  {
    v24 = *(_DWORD *)(((unsigned __int64)&v27 & 0xFFFFFFFFFFFFFFC0uLL) + 8);
    if ( v24 )
      NtfsStatusTraceAndDebugInternal((__int64)Context1, v24, 1188185);
  }
  v25 = *(_DWORD *)(((unsigned __int64)&v27 & 0xFFFFFFFFFFFFFFC0uLL) + 8);
  NtfsExtendedCompleteRequestInternal(
    (__int64)Context1,
    *(_QWORD *)(((unsigned __int64)&v27 & 0xFFFFFFFFFFFFFFC0uLL) + 0x28),
    v25,
    *(_QWORD *)(((unsigned __int64)&v27 & 0xFFFFFFFFFFFFFFC0uLL) + 0x28) != 0LL,
    (v25 & 0x80000000) == 0);
  return v25;
}
