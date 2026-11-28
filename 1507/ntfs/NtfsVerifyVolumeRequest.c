/*
 * XREFs of NtfsVerifyVolumeRequest @ 0x1C003850C
 * Callers:
 *     NtfsFsdFileSystemControl @ 0x1C00BD860 (NtfsFsdFileSystemControl.c)
 * Callees:
 *     NtfsReleaseCheckpointSynchronization @ 0x1C0003974 (NtfsReleaseCheckpointSynchronization.c)
 *     NtfsSetIrpContextVcb @ 0x1C000485C (NtfsSetIrpContextVcb.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000EA60 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsAcquireCheckpointSynchronization @ 0x1C00214F0 (NtfsAcquireCheckpointSynchronization.c)
 *     NtfsReleaseVcbCheckDelete @ 0x1C0021EE8 (NtfsReleaseVcbCheckDelete.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     TxfSurpriseShutdownVolume @ 0x1C00420DC (TxfSurpriseShutdownVolume.c)
 *     NtfsFlushVolume @ 0x1C00DF320 (NtfsFlushVolume.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C0102008 (NtfsAcquireExclusiveVcb.c)
 *     NtfsDeviceIoControlAsync @ 0x1C01E1414 (NtfsDeviceIoControlAsync.c)
 *     NtfsPerformDismountOnVcb @ 0x1C01E185C (NtfsPerformDismountOnVcb.c)
 *     NtfsPerformVerifyOperation @ 0x1C01E2B10 (NtfsPerformVerifyOperation.c)
 */

__int64 __fastcall NtfsVerifyVolumeRequest(_DWORD *Context1, __int64 a2)
{
  __int64 v4; // rbx
  __int64 v5; // r8
  __int64 v6; // r8
  NTSTATUS v8; // [rsp+68h] [rbp+10h]
  int v9; // [rsp+70h] [rbp+18h] BYREF
  __int64 v10; // [rsp+78h] [rbp+20h]

  v4 = *(_QWORD *)(*(_QWORD *)(a2 + 184) + 16LL) + 336LL;
  v10 = v4;
  NtfsAcquireCheckpointSynchronization((__int64)Context1, v4, 18);
  LOBYTE(v5) = 1;
  NtfsAcquireExclusiveVcb(Context1, v4, v5);
  if ( (*(_DWORD *)(v4 + 4) & 1) != 0 && (int)NtfsPerformVerifyOperation((int)Context1) >= 0 )
  {
    v9 = *(_DWORD *)(v4 + 2396);
    if ( (int)NtfsDeviceIoControlAsync(Context1, *(_QWORD *)(v4 + 208), 477184LL, &v9, 4) >= 0 )
      *(_DWORD *)(v4 + 2396) = v9;
    *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v4 + 232) + 16LL) + 48LL) &= ~2u;
    *(_DWORD *)(*(_QWORD *)(v4 + 208) + 48LL) &= ~2u;
    ++NtfsVerifySuccess;
    v8 = 0;
  }
  else
  {
    NtfsSetIrpContextVcb((__int64)Context1, v4);
    if ( (*(_DWORD *)(v4 + 6500) & 2) != 0 )
    {
      ExReleaseResourceLite((PERESOURCE)(v4 + 2176));
      NtfsReleaseCheckpointSynchronization((__int64)Context1, v4, 18);
      TxfSurpriseShutdownVolume((_DWORD)Context1);
      NtfsAcquireCheckpointSynchronization((__int64)Context1, v4, 18);
      LOBYTE(v6) = 1;
      NtfsAcquireExclusiveVcb(Context1, v4, v6);
    }
    NtfsFlushVolume(Context1, v4, 14LL);
    *(_DWORD *)(v4 + 4) |= 0x8000000u;
    *(_DWORD *)(v4 + 4) &= ~0x10000u;
    NtfsPerformDismountOnVcb(Context1, 0LL);
    *(_DWORD *)(v4 + 4) &= ~1u;
    v8 = -1073741806;
    ++NtfsVerifyFail;
  }
  NtfsReleaseCheckpointSynchronization((__int64)Context1, v4, 18);
  NtfsReleaseVcbCheckDelete(Context1, (_DWORD *)v4);
  if ( (_BYTE)NtfsStatusDebugFlags && v8 )
    NtfsStatusTraceAndDebugInternal((__int64)Context1, v8, 1181289);
  NtfsExtendedCompleteRequestInternal((__int64)Context1, a2, v8, 1u, v8 >= 0);
  if ( (_BYTE)NtfsStatusDebugFlags && v8 )
    NtfsStatusTraceAndDebugInternal(0LL, v8, 1181290);
  return (unsigned int)v8;
}
