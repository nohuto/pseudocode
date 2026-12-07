/*
 * XREFs of TxfSurpriseShutdownVolume
 * Callers:
 *     NtfsCommonPnp
 *     NtfsPreRequestProcessingExtend
 *     NtfsVerifyVolumeRequest
 * Callees:
 *     TxfSeekFirstRM
 *     TxfSeekNextRm
 *     TxfShutdownVolume
 */

void __fastcall TxfSurpriseShutdownVolume(__int64 a1, __int64 a2)
{
  __int64 v4; // r9
  volatile signed __int32 *i; // rbx
  __int64 v6; // rcx
  volatile signed __int32 *v7; // [rsp+60h] [rbp+18h] BYREF

  v7 = 0LL;
  TxfSeekFirstRM(a2, &v7);
  for ( i = v7; v7; i = v7 )
  {
    ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*((_QWORD *)i + 3) + 208LL));
    _InterlockedOr(i + 34, 0x2000u);
    if ( (*(_DWORD *)(*(_QWORD *)(a1 + 144) + 436LL) & 0x800000) != 0 )
    {
      *((_WORD *)i + 60) = 0;
      *(_DWORD *)(*(_QWORD *)(a1 + 144) + 436LL) &= ~0x800000u;
    }
    v6 = *((_QWORD *)i + 3);
    if ( *((_WORD *)i + 60) )
    {
      KeClearEvent((PRKEVENT)v6);
      ExReleaseFastMutexUnsafe((PFAST_MUTEX)(*((_QWORD *)i + 3) + 208LL));
      KeWaitForSingleObject(*((PVOID *)i + 3), Executive, 0, 0, 0LL);
    }
    else
    {
      ExReleaseFastMutexUnsafe((PFAST_MUTEX)(v6 + 208));
    }
    TxfSeekNextRm(&v7);
  }
  TxfShutdownVolume(a1, a2, 1, v4, 0LL);
}
