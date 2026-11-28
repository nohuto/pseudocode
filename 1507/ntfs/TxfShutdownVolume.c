/*
 * XREFs of TxfShutdownVolume @ 0x1C01B7110
 * Callers:
 *     TxfSurpriseShutdownVolume @ 0x1C00420DC (TxfSurpriseShutdownVolume.c)
 *     NtfsCommonPnp @ 0x1C0125D20 (NtfsCommonPnp.c)
 *     NtfsDismountVolume @ 0x1C017A384 (NtfsDismountVolume.c)
 *     NtfsLockVolume @ 0x1C017D5A8 (NtfsLockVolume.c)
 *     TxfShutdownVolumeNoRaise @ 0x1C01A7C08 (TxfShutdownVolumeNoRaise.c)
 * Callees:
 *     NtfsDecrementCloseCounts @ 0x1C000D540 (NtfsDecrementCloseCounts.c)
 *     NtfsCleanupIrpContext @ 0x1C000ECC0 (NtfsCleanupIrpContext.c)
 *     NtfsReleaseFcb @ 0x1C000F4D0 (NtfsReleaseFcb.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000F930 (NtfsAcquireExclusiveFcb.c)
 *     TxfQueueDelayedRmWorkItem @ 0x1C0023DF0 (TxfQueueDelayedRmWorkItem.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     TxfMarkRmForShutdown @ 0x1C0041760 (TxfMarkRmForShutdown.c)
 *     TxfSeekNextRm @ 0x1C00EB194 (TxfSeekNextRm.c)
 *     TxfSeekFirstRM @ 0x1C00EB210 (TxfSeekFirstRM.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C0102008 (NtfsAcquireExclusiveVcb.c)
 *     TxfDeleteTxfRmcb @ 0x1C01AEEC0 (TxfDeleteTxfRmcb.c)
 *     TxfShutdownRm @ 0x1C01B605C (TxfShutdownRm.c)
 */

void __fastcall TxfShutdownVolume(__int64 a1, __int64 a2, char a3, __int64 a4, _BYTE *a5)
{
  volatile signed __int32 *v7; // rsi
  __int64 v8; // r13
  __int64 v9; // r12
  _BYTE *v10; // rcx
  __int64 v11; // rdi
  __int64 v12; // rbx
  char v13; // [rsp+40h] [rbp-88h] BYREF
  char v14; // [rsp+41h] [rbp-87h]
  PVOID P[2]; // [rsp+48h] [rbp-80h] BYREF
  __int64 v16; // [rsp+58h] [rbp-70h]
  __int64 v17; // [rsp+60h] [rbp-68h]
  __int64 v18; // [rsp+68h] [rbp-60h]
  __int64 v19; // [rsp+70h] [rbp-58h]
  int v20; // [rsp+78h] [rbp-50h]
  __int64 v21; // [rsp+80h] [rbp-48h]
  char v23; // [rsp+E8h] [rbp+20h] BYREF

  v7 = 0LL;
  P[0] = 0LL;
  v18 = 0LL;
  v8 = 0LL;
  v17 = 0LL;
  v13 = 1;
  v9 = 0LL;
  v16 = 0LL;
  v23 = 1;
  v14 = 0;
  if ( (*(_DWORD *)(a2 + 6500) & 2) != 0 )
  {
    NtfsAcquireExclusiveVcb(a1, a2, 1);
    v14 = 1;
    ExAcquireFastMutexUnsafe((PFAST_MUTEX)(a2 + 6320));
    *(_DWORD *)(a2 + 6500) |= 1u;
    v20 = *(_DWORD *)(a2 + 6496);
    ExReleaseFastMutexUnsafe((PFAST_MUTEX)(a2 + 6320));
    ExReleaseResourceLite((PERESOURCE)(a2 + 2176));
    v14 = 0;
    if ( v20 )
    {
      TxfSeekFirstRM(a2, (volatile signed __int32 **)P);
      while ( 1 )
      {
        v7 = (volatile signed __int32 *)P[0];
        if ( !P[0] )
          break;
        v10 = 0LL;
        if ( P[0] == *(PVOID *)(*((_QWORD *)P[0] + 2) + 6312LL) )
          v10 = a5;
        TxfShutdownRm(a1, (__int64)P[0], 0, a3, 1, v10);
        *(_DWORD *)(a1 + 4) |= 0x400u;
        NtfsCleanupIrpContext(a1, 0LL);
        TxfSeekNextRm((volatile signed __int32 **)P);
      }
    }
    KeWaitForSingleObject((PVOID)(a2 + 6504), Executive, 0, 0, 0LL);
    ExAcquireFastMutexUnsafe((PFAST_MUTEX)(a2 + 6320));
    ExReleaseFastMutexUnsafe((PFAST_MUTEX)(a2 + 6320));
    NtfsAcquireExclusiveVcb(a1, a2, 1);
    v14 = 1;
    ExAcquireFastMutexUnsafe((PFAST_MUTEX)(a2 + 6320));
    v18 = *(_QWORD *)(a2 + 6304);
    v11 = v18;
    *(_QWORD *)(a2 + 6304) = 0LL;
    v19 = *(_QWORD *)(a2 + 6296);
    v21 = v19;
    *(_QWORD *)(a2 + 6296) = 0LL;
    ExReleaseFastMutexUnsafe((PFAST_MUTEX)(a2 + 6320));
    if ( v11 )
    {
      v8 = *(_QWORD *)(v11 + 168);
      v17 = v8;
      NtfsAcquireExclusiveFcb(a1, v8, v11, 1);
      v13 = 0;
      NtfsDecrementCloseCounts(a1, v11, 0, 1, 0, 0, &v13);
      if ( !v13 )
      {
        NtfsReleaseFcb(a1, v8);
        v13 = 1;
      }
    }
    v12 = v19;
    if ( v19 )
    {
      v9 = *(_QWORD *)(v19 + 168);
      v16 = v9;
      NtfsAcquireExclusiveFcb(a1, v9, v19, 1);
      v23 = 0;
      NtfsDecrementCloseCounts(a1, v12, 0, 1, 0, 0, &v23);
      LOBYTE(v12) = 0;
      if ( !v23 )
      {
        NtfsReleaseFcb(a1, v9);
        v23 = 1;
      }
    }
    if ( v23 == (_BYTE)v12 && v9 )
      NtfsReleaseFcb(a1, v9);
    if ( v13 == (_BYTE)v12 && v11 )
      NtfsReleaseFcb(a1, v8);
    ExReleaseResourceLite((PERESOURCE)(a2 + 2176));
    if ( v7 )
    {
      _InterlockedDecrement(v7 + 13);
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)P[0] + 16, 0xFFFFFFFF) == 1 )
        TxfDeleteTxfRmcb((char *)P[0]);
    }
  }
}
