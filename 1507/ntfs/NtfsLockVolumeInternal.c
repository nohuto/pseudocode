/*
 * XREFs of NtfsLockVolumeInternal @ 0x1C017DB98
 * Callers:
 *     NtfsCommonPnp @ 0x1C0125D20 (NtfsCommonPnp.c)
 *     NtfsLockVolume @ 0x1C017D5A8 (NtfsLockVolume.c)
 * Callees:
 *     NtfsReleaseCheckpointSynchronization @ 0x1C0003974 (NtfsReleaseCheckpointSynchronization.c)
 *     NtfsPurgeFileRecordCache @ 0x1C001508C (NtfsPurgeFileRecordCache.c)
 *     NtfsRaiseStatusInternal @ 0x1C001B020 (NtfsRaiseStatusInternal.c)
 *     NtfsAcquireCheckpointSynchronization @ 0x1C00214F0 (NtfsAcquireCheckpointSynchronization.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsSetDirectWritesAllowed @ 0x1C00383D4 (NtfsSetDirectWritesAllowed.c)
 *     NtfsWakeAndWaitForRepairThreadToTerminate @ 0x1C003F510 (NtfsWakeAndWaitForRepairThreadToTerminate.c)
 *     NtfsFlushVolume @ 0x1C00DF320 (NtfsFlushVolume.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C0102008 (NtfsAcquireExclusiveVcb.c)
 *     NtfsUpdateDeleteNotificationVolumeSetting @ 0x1C018FBB0 (NtfsUpdateDeleteNotificationVolumeSetting.c)
 *     NtfsPerformDismountOnVcb @ 0x1C01E185C (NtfsPerformDismountOnVcb.c)
 */

__int64 __fastcall NtfsLockVolumeInternal(_DWORD *Context1, __int64 a2, __int64 a3, __int64 a4, _DWORD *a5)
{
  unsigned int v8; // r15d
  int i; // r14d
  int v10; // ecx
  __int64 v11; // rax
  int v12; // edx
  int v13; // ebx
  int v14; // r8d

  v8 = a3 != 0;
  *(_BYTE *)(a2 + 5569) = 1;
  for ( i = 1; ; i = 2 )
  {
    NtfsPurgeFileRecordCache((__int64)Context1);
    v10 = 0;
    v11 = *(_QWORD *)(a2 + 5704);
    if ( v11 )
      v10 = *(_DWORD *)(v11 + 192);
    v12 = *(_DWORD *)(a2 + 4);
    if ( (v12 & 1) == 0 || *(_DWORD *)(a2 + 260) || *(_DWORD *)(a2 + 240) > v8 + v10 + *(_DWORD *)(a2 + 256) )
    {
      v13 = -1073741790;
      if ( !(_BYTE)NtfsStatusDebugFlags )
        goto LABEL_33;
      v14 = 1187126;
      goto LABEL_32;
    }
    if ( (v12 & 2) != 0 )
    {
      if ( (v12 & 0x8000) != 0 )
      {
        v13 = -1073741790;
        if ( !(_BYTE)NtfsStatusDebugFlags )
          goto LABEL_33;
        v14 = 1187137;
        goto LABEL_32;
      }
      NtfsPerformDismountOnVcb(Context1, 0LL);
      *(_DWORD *)(a2 + 4) |= 0x8000u;
      *(_QWORD *)(a2 + 1480) = a3 + 1;
LABEL_12:
      v13 = 0;
      goto LABEL_33;
    }
    if ( *(_DWORD *)(a2 + 244) - *(_DWORD *)(a2 + 252) <= v8 )
    {
      if ( (int)NtfsFlushVolume(Context1, a2, 7LL) < 0 )
      {
        v13 = -1073741790;
        if ( (_BYTE)NtfsStatusDebugFlags )
        {
          v14 = 1187178;
          goto LABEL_32;
        }
        goto LABEL_33;
      }
      NtfsFlushVolume(Context1, a2, 15LL);
      *(_DWORD *)(a2 + 4) |= 0x1000000u;
      NtfsPerformDismountOnVcb(Context1, 0LL);
      *(_DWORD *)(a2 + 4) |= 0x8002u;
      *(_QWORD *)(a2 + 1480) = a3 + 1;
      NtfsSetDirectWritesAllowed(*(_QWORD *)(a2 + 232));
      goto LABEL_12;
    }
    if ( i != 1 )
    {
      if ( a5 && !*a5 )
      {
        *a5 = 1;
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal((__int64)Context1, -1073741608, 1187290);
        NtfsRaiseStatusInternal((__int64)Context1, -1073741608, 0, 0, 1187290LL);
      }
      v13 = -1073741790;
      if ( !(_BYTE)NtfsStatusDebugFlags )
        goto LABEL_33;
      v14 = 1187285;
LABEL_32:
      NtfsStatusTraceAndDebugInternal(0LL, -1073741790, v14);
      goto LABEL_33;
    }
    if ( (int)NtfsFlushVolume(Context1, a2, 7LL) < 0 )
      break;
    _InterlockedAdd((volatile signed __int32 *)(a2 + 244), 1u);
    ExReleaseResourceLite((PERESOURCE)(a2 + 2176));
    NtfsReleaseCheckpointSynchronization((__int64)Context1, a2, 18);
    CcWaitForCurrentLazyWriterActivity();
    NtfsAcquireCheckpointSynchronization((__int64)Context1, a2, 18);
    NtfsAcquireExclusiveVcb((__int64)Context1, a2, 1);
    _InterlockedDecrement((volatile signed __int32 *)(a2 + 244));
    NtfsWakeAndWaitForRepairThreadToTerminate(a2);
  }
  v13 = -1073741790;
  if ( (_BYTE)NtfsStatusDebugFlags )
  {
    v14 = 1187233;
    goto LABEL_32;
  }
LABEL_33:
  *(_DWORD *)(a2 + 4) &= ~0x1000000u;
  if ( v13 < 0 )
    NtfsUpdateDeleteNotificationVolumeSetting(Context1, a2, 0LL);
  return (unsigned int)v13;
}
