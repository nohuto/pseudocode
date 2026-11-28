/*
 * XREFs of TxfShutdownVolume @ 0x140220150
 * Callers:
 *     TxfSurpriseShutdownVolume @ 0x14005358C (TxfSurpriseShutdownVolume.c)
 *     TxfShutdownVolumeNoRaise @ 0x14021FF58 (TxfShutdownVolumeNoRaise.c)
 *     NtfsCommonPnp @ 0x1402491D4 (NtfsCommonPnp.c)
 *     NtfsDismountVolume @ 0x140275780 (NtfsDismountVolume.c)
 *     NtfsLockVolume @ 0x14027FDF4 (NtfsLockVolume.c)
 * Callees:
 *     NtfsCleanupIrpContext @ 0x140005300 (NtfsCleanupIrpContext.c)
 *     NtfsReleaseVcb @ 0x14000CFB0 (NtfsReleaseVcb.c)
 *     NtfsReleaseFcbEx @ 0x14000D580 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveFcb @ 0x14000F8A0 (NtfsAcquireExclusiveFcb.c)
 *     NtfsDecrementCloseCounts @ 0x14001E280 (NtfsDecrementCloseCounts.c)
 *     NtfsAcquireExclusiveVcb @ 0x1401BFCFC (NtfsAcquireExclusiveVcb.c)
 *     TxfSeekFirstRM @ 0x1401C1B20 (TxfSeekFirstRM.c)
 *     TxfSeekNextRm @ 0x1401C1D40 (TxfSeekNextRm.c)
 *     TxfShutdownRm @ 0x1401E4F1C (TxfShutdownRm.c)
 *     TxfDeleteTxfRmcb @ 0x14025D4E8 (TxfDeleteTxfRmcb.c)
 */

void __fastcall TxfShutdownVolume(__int64 a1, __int64 a2, char a3, __int64 a4, _BYTE *a5)
{
  volatile signed __int32 *v7; // rdi
  __int64 v8; // r13
  __int64 v9; // r15
  int v10; // ebx
  __int64 v11; // rbx
  __int64 v12; // r12
  _BYTE *v13; // rcx
  char v14; // [rsp+40h] [rbp-68h] BYREF
  char v15; // [rsp+41h] [rbp-67h]
  volatile signed __int32 *v16; // [rsp+48h] [rbp-60h] BYREF
  __int64 v17; // [rsp+50h] [rbp-58h]
  __int64 v18; // [rsp+58h] [rbp-50h]
  __int64 v19; // [rsp+60h] [rbp-48h]
  __int64 v20; // [rsp+68h] [rbp-40h]
  char v22; // [rsp+C8h] [rbp+20h] BYREF

  v7 = 0LL;
  v16 = 0LL;
  v18 = 0LL;
  v8 = 0LL;
  v19 = 0LL;
  v14 = 1;
  v9 = 0LL;
  v17 = 0LL;
  v22 = 1;
  v15 = 0;
  if ( (*(_DWORD *)(a2 + 6436) & 2) != 0 )
  {
    NtfsAcquireExclusiveVcb(a1, a2, 1);
    v15 = 1;
    ExAcquireFastMutexUnsafe((PFAST_MUTEX)(a2 + 6256));
    *(_DWORD *)(a2 + 6436) |= 1u;
    v10 = *(_DWORD *)(a2 + 6432);
    ExReleaseFastMutexUnsafe((PFAST_MUTEX)(a2 + 6256));
    NtfsReleaseVcb(a1, a2);
    v15 = 0;
    if ( v10 )
    {
      TxfSeekFirstRM(a2, &v16);
      while ( 1 )
      {
        v7 = v16;
        if ( !v16 )
          break;
        v13 = 0LL;
        if ( v16 == *(volatile signed __int32 **)(*((_QWORD *)v16 + 2) + 6248LL) )
          v13 = a5;
        TxfShutdownRm(a1, (__int64)v16, 0, a3, 1, v13);
        *(_DWORD *)(a1 + 4) |= 0x400u;
        NtfsCleanupIrpContext(a1, 0);
        TxfSeekNextRm(&v16);
      }
    }
    KeWaitForSingleObject((PVOID)(a2 + 6440), Executive, 0, 0, 0LL);
    ExAcquireFastMutexUnsafe((PFAST_MUTEX)(a2 + 6256));
    ExReleaseFastMutexUnsafe((PFAST_MUTEX)(a2 + 6256));
    NtfsAcquireExclusiveVcb(a1, a2, 1);
    v15 = 1;
    ExAcquireFastMutexUnsafe((PFAST_MUTEX)(a2 + 6256));
    v18 = *(_QWORD *)(a2 + 6240);
    v11 = v18;
    *(_QWORD *)(a2 + 6240) = 0LL;
    v20 = *(_QWORD *)(a2 + 6232);
    *(_QWORD *)(a2 + 6232) = 0LL;
    ExReleaseFastMutexUnsafe((PFAST_MUTEX)(a2 + 6256));
    if ( v11 )
    {
      v8 = *(_QWORD *)(v11 + 184);
      v19 = v8;
      NtfsAcquireExclusiveFcb(a1, v8, v11, 1);
      v14 = 0;
      NtfsDecrementCloseCounts(a1, v11, 0LL, 1, 0, 0, &v14);
      if ( !v14 )
      {
        NtfsReleaseFcbEx(a1, v8, 0);
        v14 = 1;
      }
    }
    v12 = v20;
    if ( v20 )
    {
      v9 = *(_QWORD *)(v20 + 184);
      v17 = v9;
      NtfsAcquireExclusiveFcb(a1, v9, v20, 1);
      v22 = 0;
      NtfsDecrementCloseCounts(a1, v12, 0LL, 1, 0, 0, &v22);
      if ( !v22 )
      {
        NtfsReleaseFcbEx(a1, v9, 0);
        v22 = 1;
      }
    }
    if ( !v22 && v9 )
      NtfsReleaseFcbEx(a1, v9, 0);
    if ( !v14 && v11 )
      NtfsReleaseFcbEx(a1, v8, 0);
    NtfsReleaseVcb(a1, a2);
    if ( v7 )
    {
      _InterlockedDecrement(v7 + 13);
      if ( _InterlockedExchangeAdd(v7 + 16, 0xFFFFFFFF) == 1 )
        TxfDeleteTxfRmcb((PVOID)v7);
    }
  }
}
