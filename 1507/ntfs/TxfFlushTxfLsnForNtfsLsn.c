/*
 * XREFs of TxfFlushTxfLsnForNtfsLsn @ 0x1C00EAF10
 * Callers:
 *     <none>
 * Callees:
 *     TxfLeaveFlushSyncRegion @ 0x1C001AE04 (TxfLeaveFlushSyncRegion.c)
 *     TxfTryEnterFlushSyncRegion @ 0x1C001AE50 (TxfTryEnterFlushSyncRegion.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     TxfUpdateHighestFlushedLsnWithHint @ 0x1C0042990 (TxfUpdateHighestFlushedLsnWithHint.c)
 *     TxfSeekNextRm @ 0x1C00EB194 (TxfSeekNextRm.c)
 *     TxfSeekFirstRM @ 0x1C00EB210 (TxfSeekFirstRM.c)
 *     TxfFlushToLsn @ 0x1C011B344 (TxfFlushToLsn.c)
 *     TxfDeleteTxfRmcb @ 0x1C01AEEC0 (TxfDeleteTxfRmcb.c)
 */

void __fastcall TxfFlushTxfLsnForNtfsLsn(__int64 a1, __int64 a2)
{
  struct _FAST_MUTEX *v3; // rbx
  __int64 v4; // r14
  __int64 v5; // rdi
  __int16 v6; // r8
  int v7; // esi
  unsigned int v8; // edx
  int v9; // ecx
  unsigned int v10; // r8d
  int v11; // r8d
  int v12; // eax
  int v13; // ebx
  CLFS_LSN plsn1; // [rsp+28h] [rbp-40h] BYREF
  __int64 v15; // [rsp+30h] [rbp-38h]
  __int64 v17; // [rsp+88h] [rbp+20h] BYREF

  v3 = (struct _FAST_MUTEX *)(a1 + 6320);
  ExAcquireFastMutexUnsafe((PFAST_MUTEX)(a1 + 6320));
  if ( *(_DWORD *)(a1 + 6496) )
  {
    ExReleaseFastMutexUnsafe(v3);
    TxfSeekFirstRM(a1, &v17);
    while ( 1 )
    {
      v4 = v17;
      if ( !v17 )
        break;
      if ( TxfTryEnterFlushSyncRegion(v17) )
      {
        v5 = v4 + 712;
        v15 = v4 + 712;
        ExAcquireFastMutex(*(PFAST_MUTEX *)(v4 + 8912));
        v6 = *(_WORD *)(v4 + 8904);
        LOWORD(v7) = *(_WORD *)(v4 + 8906);
        if ( v6 == (_WORD)v7 )
        {
          plsn1.ullOffset = CLFS_LSN_NULL_EXT;
          LOWORD(v7) = *(_WORD *)(v4 + 8906);
        }
        else
        {
          while ( *(_QWORD *)(v5 + 16LL * (unsigned __int16)v7) < a2 )
          {
            if ( (_WORD)v7 == v6 )
              goto LABEL_14;
            v7 = ((unsigned __int16)v7 + 513) % 512;
          }
          if ( (_WORD)v7 != v6 )
            goto LABEL_15;
LABEL_14:
          LOWORD(v7) = ((unsigned __int16)v7 + 511) % 512;
LABEL_15:
          plsn1 = *(CLFS_LSN *)(v5 + 16LL * (unsigned __int16)v7 + 8);
        }
        if ( ClfsLsnGreater(&plsn1, (const CLFS_LSN *)(v4 + 8920)) )
        {
          v8 = *(_DWORD *)(v4 + 8936) / 0xAu;
          *(_DWORD *)(v4 + 8936) = v8;
          *(_DWORD *)(v4 + 8936) = 9 * v8;
          *(_DWORD *)(v4 + 8936) = 9 * v8
                                 + 1000000
                                 * ((*(unsigned __int16 *)(v4 + 8904) - *(unsigned __int16 *)(v4 + 8906) + 512) % 512)
                                 / 0xAu;
          v9 = *(_DWORD *)(v4 + 8928);
          if ( v9 )
          {
            v10 = *(_DWORD *)(v4 + 8940) / (unsigned int)(v9 + 1);
            *(_DWORD *)(v4 + 8940) = v10;
            v11 = *(_DWORD *)(v4 + 8928) * v10;
            *(_DWORD *)(v4 + 8940) = v11;
            v12 = v11
                + (unsigned int)(1000000
                               * ((*(unsigned __int16 *)(v4 + 8904) - *(unsigned __int16 *)(v4 + 8906) + 512) % 512))
                / *(_DWORD *)(v4 + 8928);
          }
          else
          {
            v12 = 1000000 * ((*(unsigned __int16 *)(v4 + 8904) - *(unsigned __int16 *)(v4 + 8906) + 512) % 512);
          }
          *(_DWORD *)(v4 + 8940) = v12;
          ++*(_DWORD *)(v4 + 8928);
          ExReleaseFastMutex(*(PFAST_MUTEX *)(v4 + 8912));
          v13 = ((__int64 (__fastcall *)(_QWORD, _QWORD))TxfFlushToLsn)(v4, (CLFS_LSN)plsn1.ullOffset);
          ExAcquireFastMutex(*(PFAST_MUTEX *)(v4 + 8912));
          if ( v13 >= 0 )
            TxfUpdateHighestFlushedLsnWithHint(v4, &plsn1, v7);
        }
        ExReleaseFastMutex(*(PFAST_MUTEX *)(v4 + 8912));
        TxfLeaveFlushSyncRegion(v4);
      }
      TxfSeekNextRm(&v17);
    }
  }
  else
  {
    ExReleaseFastMutexUnsafe(v3);
  }
}
