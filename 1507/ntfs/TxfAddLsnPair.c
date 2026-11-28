/*
 * XREFs of TxfAddLsnPair @ 0x1C01AA3FC
 * Callers:
 *     TxfProcessCancelList @ 0x1C0002E54 (TxfProcessCancelList.c)
 *     NtfsWriteLog @ 0x1C00BF560 (NtfsWriteLog.c)
 * Callees:
 *     TxfUpdateHighestFlushedLsnWithHint @ 0x1C0042990 (TxfUpdateHighestFlushedLsnWithHint.c)
 *     LfsQueryLastLsn @ 0x1C00E3344 (LfsQueryLastLsn.c)
 *     TxfFlushToLsn @ 0x1C011B344 (TxfFlushToLsn.c)
 */

void __fastcall TxfAddLsnPair(__int64 a1, __int64 a2)
{
  __int64 v2; // r14
  __int64 LastLsn; // rbx
  struct _FAST_MUTEX *v5; // rcx
  __int64 v6; // rbp
  int v7; // edi
  int v8; // ecx
  __int64 v9; // rcx
  __int64 v10; // rax
  CLFS_LSN *v11; // rdi
  CLFS_LSN v12; // rax
  CLFS_LSN v13; // [rsp+40h] [rbp+8h] BYREF

  v2 = *(_QWORD *)(a2 + 376);
  LastLsn = LfsQueryLastLsn(*(_QWORD *)(*(_QWORD *)(a1 + 16) + 216LL));
  while ( v2 && (*(_BYTE *)(v2 + 30) & 1) == 0 )
    v2 = *(_QWORD *)(v2 + 16);
  ExAcquireFastMutex(*(PFAST_MUTEX *)(a1 + 8912));
  while ( (*(unsigned __int16 *)(a1 + 8904) + 1) % 512 == *(unsigned __int16 *)(a1 + 8906) )
  {
    v5 = *(struct _FAST_MUTEX **)(a1 + 8912);
    v6 = (*(unsigned __int16 *)(a1 + 8904) + 511) % 512;
    v13 = *(CLFS_LSN *)(a1 + 16 * v6 + 720);
    ExReleaseFastMutex(v5);
    v7 = TxfFlushToLsn(a1, v13.ullOffset);
    ExAcquireFastMutex(*(PFAST_MUTEX *)(a1 + 8912));
    if ( v7 >= 0 )
    {
      ++*(_DWORD *)(a1 + 8932);
      TxfUpdateHighestFlushedLsnWithHint(a1, &v13, v6);
    }
  }
  if ( v2 )
  {
    v8 = *(unsigned __int16 *)(a1 + 8904);
    if ( (_WORD)v8 != *(_WORD *)(a1 + 8906) )
    {
      v9 = 16LL * (unsigned __int16)((v8 + 511) % 512);
      v10 = *(_QWORD *)(v9 + a1 + 712);
      if ( v10 > LastLsn )
        LastLsn = *(_QWORD *)(v9 + a1 + 712);
      if ( v10 == LastLsn )
      {
        v11 = (CLFS_LSN *)(v9 + a1);
        if ( ClfsLsnLess((const CLFS_LSN *)(v9 + a1 + 720), (const CLFS_LSN *)v2) )
        {
          v12 = *(CLFS_LSN *)v2;
          v2 = 0LL;
          v11[90] = v12;
        }
      }
      else
      {
        v2 &= -(__int64)(ClfsLsnLess((const CLFS_LSN *)(a1 + v9 + 720), (const CLFS_LSN *)v2) != 0);
      }
    }
    if ( v2 )
    {
      *(_QWORD *)(a1 + 16LL * *(unsigned __int16 *)(a1 + 8904) + 712) = LastLsn;
      *(_QWORD *)(a1 + 16LL * *(unsigned __int16 *)(a1 + 8904) + 720) = *(_QWORD *)v2;
      *(_WORD *)(a1 + 8904) = (*(unsigned __int16 *)(a1 + 8904) + 513) % 512;
    }
  }
  ExReleaseFastMutex(*(PFAST_MUTEX *)(a1 + 8912));
}
