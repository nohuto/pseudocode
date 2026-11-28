/*
 * XREFs of NtfsUpdateDefaultDataScb @ 0x1400C1C28
 * Callers:
 *     NtfsStreamRename @ 0x1400D341C (NtfsStreamRename.c)
 *     TxfRedoRenameStream @ 0x14010EFEC (TxfRedoRenameStream.c)
 *     TxfUndoRenameStream @ 0x1401EB200 (TxfUndoRenameStream.c)
 * Callees:
 *     ClearFlagInterlocked @ 0x14000C9C0 (ClearFlagInterlocked.c)
 *     SetFlagInterlocked @ 0x140015190 (SetFlagInterlocked.c)
 */

void __fastcall NtfsUpdateDefaultDataScb(__int64 a1, __int64 a2)
{
  __int64 v2; // rdi
  __int64 v3; // rbx
  unsigned int *v5; // r14
  unsigned int *v6; // r9
  int v7; // r10d
  __int64 v8; // r10
  __int64 v9; // r9
  __int64 v10; // r9
  unsigned int *v11; // rcx
  __int64 v12; // rcx
  __int64 v13; // rcx
  __int64 v14; // rax
  __int64 v15; // r10
  __int64 v16; // r9
  __int64 v17; // r9
  __int64 v18; // rcx

  v2 = a1 + 184;
  v3 = *(_QWORD *)(a1 + 184);
  v5 = (unsigned int *)(a1 + 200);
  if ( (*(_DWORD *)(a2 + 200) & 0x10) != 0 )
  {
    SetFlagInterlocked((unsigned int *)(a1 + 200), 0x10u);
    ClearFlagInterlocked(v6, v7);
    ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)v2 + 104LL) + 8LL));
    v8 = a1 + 480;
    v9 = *(_QWORD *)(a1 + 480);
    if ( v9 != a1 + 480 )
    {
      v10 = v9 - 40;
      while ( v10 )
      {
        if ( (*(_DWORD *)(v10 + 4) & 0x8000) == 0 )
        {
          SetFlagInterlocked((unsigned int *)(v10 + 4), 2u);
          ClearFlagInterlocked(v11, 0x40000);
        }
        v12 = *(_QWORD *)(v10 + 40);
        v10 = 0LL;
        if ( v8 != v12 )
          v10 = v12 - 40;
      }
    }
    ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)v2 + 104LL) + 8LL));
    ClearFlagInterlocked(v5, 2);
    v13 = *(_QWORD *)(a1 + 32);
    if ( *(_QWORD *)(v3 + 168) != v13 )
    {
      *(_DWORD *)(v3 + 184) |= 8u;
      *(_QWORD *)(v3 + 168) = v13;
    }
    v14 = *(_QWORD *)(a1 + 472);
    if ( *(_QWORD *)(v3 + 160) != v14 )
    {
      *(_QWORD *)(v3 + 160) = v14;
LABEL_26:
      *(_DWORD *)(v3 + 184) |= 0x40000000u;
    }
  }
  else if ( (*v5 & 0x10) != 0 )
  {
    ClearFlagInterlocked((unsigned int *)(a1 + 200), 16);
    ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)v2 + 104LL) + 8LL));
    v15 = a1 + 480;
    v16 = *(_QWORD *)(a1 + 480);
    if ( v16 != a1 + 480 )
    {
      v17 = v16 - 40;
      if ( v17 )
      {
        do
        {
          if ( (*(_DWORD *)(v17 + 4) & 0x8000) == 0 )
            ClearFlagInterlocked((unsigned int *)(v17 + 4), 2);
          v18 = *(_QWORD *)(v17 + 40);
          v17 = 0LL;
          if ( v15 != v18 )
            v17 = v18 - 40;
        }
        while ( v17 );
        v2 = a1 + 184;
      }
    }
    ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)v2 + 104LL) + 8LL));
    if ( *(_QWORD *)(v3 + 168) )
    {
      *(_DWORD *)(v3 + 184) |= 8u;
      *(_QWORD *)(v3 + 168) = 0LL;
    }
    if ( *(_QWORD *)(v3 + 160) )
    {
      *(_QWORD *)(v3 + 160) = 0LL;
      goto LABEL_26;
    }
  }
}
