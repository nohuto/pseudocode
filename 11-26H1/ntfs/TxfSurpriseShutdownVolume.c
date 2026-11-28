/*
 * XREFs of TxfSurpriseShutdownVolume @ 0x14005358C
 * Callers:
 *     NtfsVerifyVolumeRequest @ 0x14000B308 (NtfsVerifyVolumeRequest.c)
 *     NtfsPreRequestProcessingExtend @ 0x140019110 (NtfsPreRequestProcessingExtend.c)
 *     NtfsCommonPnp @ 0x1402491D4 (NtfsCommonPnp.c)
 * Callees:
 *     TxfSeekFirstRM @ 0x1401C1B20 (TxfSeekFirstRM.c)
 *     TxfSeekNextRm @ 0x1401C1D40 (TxfSeekNextRm.c)
 *     TxfShutdownVolume @ 0x140220150 (TxfShutdownVolume.c)
 */

__int64 __fastcall TxfSurpriseShutdownVolume(__int64 a1, __int64 a2)
{
  int v2; // esi
  int v4; // r8d
  int v5; // r9d
  __int64 i; // rbx
  __int64 v7; // rcx
  __int64 v9; // [rsp+60h] [rbp+18h] BYREF

  v2 = a2;
  v9 = 0LL;
  TxfSeekFirstRM(a2, &v9);
  for ( i = v9; v9; i = v9 )
  {
    ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(i + 24) + 208LL));
    _InterlockedOr((volatile signed __int32 *)(i + 136), 0x2000u);
    if ( (*(_DWORD *)(*(_QWORD *)(a1 + 144) + 436LL) & 0x800000) != 0 )
    {
      *(_WORD *)(i + 120) = 0;
      *(_DWORD *)(*(_QWORD *)(a1 + 144) + 436LL) &= ~0x800000u;
    }
    v7 = *(_QWORD *)(i + 24);
    if ( *(_WORD *)(i + 120) )
    {
      KeClearEvent((PRKEVENT)v7);
      ExReleaseFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(i + 24) + 208LL));
      KeWaitForSingleObject(*(PVOID *)(i + 24), Executive, 0, 0, 0LL);
    }
    else
    {
      ExReleaseFastMutexUnsafe((PFAST_MUTEX)(v7 + 208));
    }
    TxfSeekNextRm(&v9);
  }
  LOBYTE(v4) = 1;
  return TxfShutdownVolume(a1, v2, v4, v5, 0LL);
}
