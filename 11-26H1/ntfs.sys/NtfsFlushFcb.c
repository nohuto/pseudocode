/*
 * XREFs of NtfsFlushFcb
 * Callers:
 *     NtfsHandlePagingFile
 *     TxfCreateBackupAttr
 *     TxfRedoMoveAttr
 *     TxfRedoRenameStream
 *     TxfSetAttrSize
 *     TxfTransSetAttrSizes
 *     TxfUndoMoveAttr
 *     TxfUndoRenameStream
 * Callees:
 *     ClearFlagInterlocked
 *     NtfsDeleteInternalAttributeStream
 *     NtfsFlushFcbFileRecords
 *     NtfsFlushUserStream
 *     NtfsGetNextChildScb
 *     NtfsNormalizeAndCleanupTransaction
 *     NtfsPurgeCacheSection
 *     NtfsSnapshotScb
 *     NtfsUnloadNtfsMcbRange
 *     NtfsWriteFileSizes
 */

char __fastcall NtfsFlushFcb(_QWORD *a1, __int64 a2, char a3)
{
  _QWORD *v3; // rsi
  __int64 v4; // rbx
  char v8; // r14
  __int64 v9; // rbx
  _QWORD *v10; // rax
  __int64 v11; // r8
  _QWORD *NextChildScb; // rcx
  __int64 v13; // rax
  _QWORD *v14; // rax
  _QWORD *v15; // rax
  _QWORD *v16; // rbx
  _QWORD *v17; // rcx
  _QWORD *v18; // rax
  _QWORD *v19; // rdx
  _QWORD *v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // rax
  __int128 v24; // [rsp+30h] [rbp-38h] BYREF

  v3 = (_QWORD *)(a2 + 64);
  v4 = *(_QWORD *)(a2 + 64);
  v8 = 0;
  v24 = 0LL;
  if ( v4 != a2 + 64 && (v9 = v4 - 168) != 0
    || (NtfsFlushFcbFileRecords((__int64)a1, a2, 1), v15 = NtfsGetNextChildScb(a2, 0LL, 1), (v9 = (__int64)v15) != 0) )
  {
    do
    {
      while ( 1 )
      {
        v10 = (_QWORD *)(v9 + 168);
        v11 = *(_QWORD *)(v9 + 168);
        NextChildScb = (_QWORD *)(v11 - 168);
        if ( (_QWORD *)v11 == v3 )
        {
          NextChildScb = 0LL;
        }
        if ( *(_DWORD *)(v9 + 256) != 32 || !NextChildScb )
        {
          break;
        }
        if ( *(_QWORD **)(v11 + 8) != v10
          || (v19 = *(_QWORD **)(v9 + 176), (_QWORD *)*v19 != v10)
          || (*v19 = v11, *(_QWORD *)(v11 + 8) = v19, v20 = (_QWORD *)v3[1], (_QWORD *)*v20 != v3) )
        {
          __fastfail(3u);
        }
        *v10 = v3;
        v9 = (__int64)NextChildScb;
        v10[1] = v20;
        *v20 = v10;
        v3[1] = v10;
      }
      if ( (*(_DWORD *)(v9 + 512) & 0x1000040) == 0 )
      {
        v13 = *(_QWORD *)(v9 + 528);
        if ( !v13 || (*(_DWORD *)(v13 + 24) & 6) == 0 )
        {
          LODWORD(v24) = NtfsFlushUserStream((__int64)a1, v9, 0LL, 0, 0);
          NtfsNormalizeAndCleanupTransaction((__int64)a1, (NTSTATUS *)&v24);
          if ( (*(_DWORD *)(v9 + 200) & 0x200) != 0 )
          {
            NtfsWriteFileSizes((__int64)a1, v9, 0LL, 1, 1, 1);
          }
          v14 = *(_QWORD **)(v9 + 168);
          NextChildScb = v14 - 21;
          if ( v14 == v3 )
          {
            NextChildScb = 0LL;
          }
        }
      }
      if ( !NextChildScb )
      {
        NtfsFlushFcbFileRecords((__int64)a1, a2, 1);
        v18 = *(_QWORD **)(v9 + 168);
        NextChildScb = v18 - 21;
        if ( v18 == v3 )
        {
          NextChildScb = 0LL;
        }
      }
      if ( (a3 & 1) != 0 )
      {
        _InterlockedAdd((volatile signed __int32 *)(v9 + 212), 1u);
        v21 = *(_QWORD *)(v9 + 288);
        if ( v21 && *(_QWORD *)(v21 + 32) )
        {
          MmFlushImageSection((PSECTION_OBJECT_POINTERS)(v21 + 16), MmFlushForWrite);
        }
        if ( *(_QWORD *)(v9 + 280)
          && !*(_DWORD *)(v9 + 208)
          && (*(_DWORD *)(v9 + 512) & 0x100000) == 0
          && (*(_DWORD *)(v9 + 200) & 0x400) == 0
          && (*(_DWORD *)(*(_QWORD *)(v9 + 184) + 4LL) & 0x20100) == 0 )
        {
          NtfsDeleteInternalAttributeStream((__int64)a1, v9, 1, 0);
        }
        v22 = *(_QWORD *)(v9 + 288);
        if ( v22 && *(_QWORD *)(v22 + 16) )
        {
          NtfsPurgeCacheSection((__int64)a1, (__int64 *)v9, 0LL, 0, 0);
        }
        if ( (a3 & 2) != 0 )
        {
          NtfsUnloadNtfsMcbRange((_QWORD *)(v9 + 400), 0LL, 0x7FFFFFFFFFFFFFFFLL, 0, 0);
          if ( (*(_DWORD *)(a2 + 4) & 0x100) == 0 && *(_DWORD *)(a2 + 8) >= 0x10u && *(_DWORD *)(v9 + 256) == 128 )
          {
            if ( !*(_WORD *)(v9 + 264) )
            {
              v8 = 1;
            }
            ClearFlagInterlocked((unsigned int *)(v9 + 200), 544);
          }
        }
        _InterlockedDecrement((volatile signed __int32 *)(v9 + 212));
        NextChildScb = NtfsGetNextChildScb(a2, v9, 1);
      }
      LOBYTE(v15) = v8;
      v9 = (__int64)NextChildScb;
    }
    while ( NextChildScb );
    if ( v8 )
    {
      *(_DWORD *)(a2 + 4) &= ~8u;
      LODWORD(v15) = *(_DWORD *)(a2 + 4);
    }
  }
  v16 = 0LL;
LABEL_18:
  if ( v16 )
  {
    v17 = (_QWORD *)v16[21];
  }
  else
  {
    v17 = *(_QWORD **)(a2 + 64);
  }
  while ( v17 != v3 )
  {
    v16 = v17 - 21;
    v15 = (_QWORD *)v17[45];
    if ( !v15 || (LODWORD(v15) = *((_DWORD *)v15 + 6), ((unsigned __int8)v15 & 6) == 0) )
    {
      if ( v17 == (_QWORD *)168 )
      {
        return (char)v15;
      }
      if ( (v16[25] & 0x200) != 0 )
      {
        LOBYTE(v15) = (unsigned __int8)NtfsSnapshotScb(a1, (__int64)(v17 - 21));
      }
      goto LABEL_18;
    }
    v17 = (_QWORD *)*v17;
  }
  return (char)v15;
}
