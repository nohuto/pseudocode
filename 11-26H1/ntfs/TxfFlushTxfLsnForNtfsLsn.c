/*
 * XREFs of TxfFlushTxfLsnForNtfsLsn @ 0x14020ED70
 * Callers:
 *     <none>
 * Callees:
 *     TxfLeaveFlushSyncRegion @ 0x14002FE7C (TxfLeaveFlushSyncRegion.c)
 *     TxfUpdateHighestFlushedLsnWithHint @ 0x1400367FC (TxfUpdateHighestFlushedLsnWithHint.c)
 *     TxfFlushToLsn @ 0x14020F1C8 (TxfFlushToLsn.c)
 *     TxfDeleteTxfRmcb @ 0x14025D4E8 (TxfDeleteTxfRmcb.c)
 */

void __fastcall TxfFlushTxfLsnForNtfsLsn(__int64 a1, __int64 a2)
{
  struct _FAST_MUTEX *v4; // rdi
  __int64 *v5; // r14
  __int64 i; // rax
  __int64 v7; // rsi
  char v8; // di
  unsigned __int16 v9; // r14
  __int16 v10; // cx
  bool v11; // zf
  __int64 v12; // rdi
  volatile signed __int32 *v13; // r14
  __int64 v14; // r15
  __int64 j; // rcx
  unsigned int v16; // edx
  unsigned int v17; // r10d
  unsigned int v18; // r9d
  unsigned int v19; // r8d
  int v20; // ecx
  int v21; // ecx
  int v22; // edi
  CLFS_LSN plsn1; // [rsp+70h] [rbp+18h] BYREF

  plsn1.ullOffset = 0LL;
  v4 = (struct _FAST_MUTEX *)(a1 + 6256);
  ExAcquireFastMutexUnsafe((PFAST_MUTEX)(a1 + 6256));
  if ( *(_DWORD *)(a1 + 6432) )
  {
    ExReleaseFastMutexUnsafe(v4);
    ExAcquireFastMutexUnsafe(v4);
    v5 = (__int64 *)(a1 + 5744);
    for ( i = *v5; (__int64 *)i != v5; i = *(_QWORD *)i )
    {
      v7 = i;
      if ( _InterlockedIncrement((volatile signed __int32 *)(i + 64)) > 1 )
      {
        _InterlockedIncrement((volatile signed __int32 *)(i + 64));
        _InterlockedIncrement((volatile signed __int32 *)(i + 52));
        _InterlockedDecrement((volatile signed __int32 *)(i + 64));
        if ( (__int64 *)i != v5 )
          goto LABEL_6;
        break;
      }
      _InterlockedDecrement((volatile signed __int32 *)(i + 64));
    }
    v7 = 0LL;
LABEL_6:
    ExReleaseFastMutexUnsafe(v4);
    while ( v7 )
    {
      v8 = 0;
      ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(v7 + 24) + 264LL));
      if ( (*(_DWORD *)(v7 + 136) & 0x40000) == 0 )
      {
        ++*(_WORD *)(v7 + 122);
        v8 = 1;
      }
      ExReleaseFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(v7 + 24) + 264LL));
      if ( v8 )
      {
        ExAcquireFastMutex(*(PFAST_MUTEX *)(v7 + 8912));
        v9 = *(_WORD *)(v7 + 8906);
        v10 = *(_WORD *)(v7 + 8904);
        if ( v10 == v9 )
        {
          plsn1.ullOffset = CLFS_LSN_NULL_EXT;
          v9 = *(_WORD *)(v7 + 8906);
        }
        else
        {
          while ( *(_QWORD *)(v7 + 16LL * v9 + 712) < a2 )
          {
            if ( v9 == v10 )
              goto LABEL_31;
            v9 = (v9 + 1) & 0x1FF;
          }
          if ( v9 != v10 )
            goto LABEL_32;
LABEL_31:
          v9 = (v9 - 1) & 0x1FF;
LABEL_32:
          plsn1 = *(CLFS_LSN *)(v7 + 16LL * v9 + 720);
        }
        if ( ClfsLsnGreater(&plsn1, (const CLFS_LSN *)(v7 + 8920)) )
        {
          v16 = *(_DWORD *)(v7 + 8936) / 0xAu;
          *(_DWORD *)(v7 + 8936) = v16;
          *(_DWORD *)(v7 + 8936) = 9 * v16;
          v17 = 1000000 * ((*(unsigned __int16 *)(v7 + 8904) - *(unsigned __int16 *)(v7 + 8906) + 512) % 512);
          *(_DWORD *)(v7 + 8936) = 9 * v16 + v17 / 0xA;
          v18 = *(_DWORD *)(v7 + 8928);
          v19 = v18 + 1;
          if ( v18 )
          {
            v20 = *(_DWORD *)(v7 + 8940) / v19;
            *(_DWORD *)(v7 + 8940) = v20;
            v21 = v18 * v20;
            *(_DWORD *)(v7 + 8940) = v21;
            *(_DWORD *)(v7 + 8940) = v21 + v17 / v18;
          }
          else
          {
            *(_DWORD *)(v7 + 8940) = v17;
          }
          *(_DWORD *)(v7 + 8928) = v19;
          ExReleaseFastMutex(*(PFAST_MUTEX *)(v7 + 8912));
          v22 = ((__int64 (__fastcall *)(_QWORD, _QWORD))TxfFlushToLsn)(v7, (CLFS_LSN)plsn1.ullOffset);
          ExAcquireFastMutex(*(PFAST_MUTEX *)(v7 + 8912));
          if ( v22 >= 0 )
            TxfUpdateHighestFlushedLsnWithHint(v7, &plsn1, v9);
        }
        ExReleaseFastMutex(*(PFAST_MUTEX *)(v7 + 8912));
        ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(v7 + 24) + 264LL));
        v11 = (*(_WORD *)(v7 + 122))-- == 1;
        if ( v11 && (*(_DWORD *)(v7 + 136) & 0x40000) != 0 )
          KeSetEvent((PRKEVENT)(*(_QWORD *)(v7 + 24) + 48LL), 0, 0);
        ExReleaseFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(v7 + 24) + 264LL));
      }
      v12 = *(_QWORD *)(v7 + 16);
      v13 = (volatile signed __int32 *)v7;
      v14 = v7;
      ExAcquireFastMutexUnsafe((PFAST_MUTEX)(v12 + 6256));
      for ( j = *(_QWORD *)v7; ; j = *(_QWORD *)j )
      {
        if ( j == v12 + 5744 )
          goto LABEL_20;
        v7 = j;
        if ( _InterlockedIncrement((volatile signed __int32 *)(j + 64)) > 1 )
          break;
        _InterlockedDecrement((volatile signed __int32 *)(j + 64));
      }
      _InterlockedIncrement((volatile signed __int32 *)(j + 64));
      _InterlockedIncrement((volatile signed __int32 *)(j + 52));
      _InterlockedDecrement((volatile signed __int32 *)(j + 64));
      if ( j == v12 + 5744 )
LABEL_20:
        v7 = 0LL;
      ExReleaseFastMutexUnsafe((PFAST_MUTEX)(v12 + 6256));
      _InterlockedDecrement((volatile signed __int32 *)(v14 + 52));
      if ( _InterlockedExchangeAdd(v13 + 16, 0xFFFFFFFF) == 1 )
        TxfDeleteTxfRmcb((PVOID)v13);
    }
  }
  else
  {
    ExReleaseFastMutexUnsafe(v4);
  }
}
