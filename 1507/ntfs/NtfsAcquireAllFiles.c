/*
 * XREFs of NtfsAcquireAllFiles @ 0x1C0195750
 * Callers:
 *     NtfsPerformHotFix @ 0x1C0035FF0 (NtfsPerformHotFix.c)
 *     NtfsCheckpointForVolumeSnapshot @ 0x1C0039514 (NtfsCheckpointForVolumeSnapshot.c)
 *     NtfsDefragFileInternal @ 0x1C008E3E4 (NtfsDefragFileInternal.c)
 *     NtfsCheckpointVolume @ 0x1C00B954C (NtfsCheckpointVolume.c)
 *     NtfsFlushVolume @ 0x1C00DF320 (NtfsFlushVolume.c)
 *     NtfsChangeVolumeSize @ 0x1C0176E64 (NtfsChangeVolumeSize.c)
 *     NtfsGlobalSdUpdate @ 0x1C0197860 (NtfsGlobalSdUpdate.c)
 *     NtfsCheckpointVolumeForShutdown @ 0x1C01A766C (NtfsCheckpointVolumeForShutdown.c)
 * Callees:
 *     NtfsAcquireSharedFcb @ 0x1C0006AD0 (NtfsAcquireSharedFcb.c)
 *     NtfsReleaseFcb @ 0x1C000F4D0 (NtfsReleaseFcb.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000F930 (NtfsAcquireExclusiveFcb.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C00145D4 (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsGetNextChildScb @ 0x1C0014650 (NtfsGetNextChildScb.c)
 *     TxfSeekNextRm @ 0x1C00EB194 (TxfSeekNextRm.c)
 *     TxfSeekFirstRM @ 0x1C00EB210 (TxfSeekFirstRM.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C0102008 (NtfsAcquireExclusiveVcb.c)
 *     NtfsGetNextFcbTableEntry @ 0x1C0104980 (NtfsGetNextFcbTableEntry.c)
 *     NtfsAcquireSystemFile @ 0x1C0195AC0 (NtfsAcquireSystemFile.c)
 */

void __fastcall NtfsAcquireAllFiles(__int64 a1, __int64 a2, char a3)
{
  _QWORD *v3; // r14
  char v6; // r13
  char v7; // r15
  bool v8; // bl
  bool v9; // r12
  _QWORD *NextFcbTableEntry; // rdi
  __int64 v11; // rcx
  char v12; // dl
  __int64 i; // rcx
  char v14; // cl
  int v15; // eax
  __int64 v16; // rbx
  _QWORD *NextChildScb; // rax
  bool v18; // zf
  __int64 v19; // r8
  __int64 v20; // rax
  struct _ERESOURCE *v21; // rcx
  volatile signed __int32 *v22; // rbx
  _QWORD *v23; // rbx
  __int64 v24; // rdx
  __int64 v25; // rdx
  __int64 v26; // rdx
  bool v27; // [rsp+70h] [rbp+8h]
  volatile signed __int32 *v28; // [rsp+78h] [rbp+10h] BYREF
  bool v29; // [rsp+80h] [rbp+18h]
  PVOID v30; // [rsp+88h] [rbp+20h] BYREF

  v3 = 0LL;
  v6 = 0;
  v7 = 0;
  *(_DWORD *)(a1 + 8) |= 1u;
  LOBYTE(v28) = a3 & 1;
  v8 = (a3 & 0x20) != 0;
  v29 = v8;
  v9 = (a3 & 0x10) != 0;
  v27 = (a3 & 8) != 0;
  NtfsAcquireExclusiveVcb(a1, a2, 1);
  v30 = 0LL;
  while ( !v6 )
  {
    KeAcquireGuardedMutex((PKGUARDED_MUTEX)(a2 + 616));
    NextFcbTableEntry = NtfsGetNextFcbTableEntry((_RTL_AVL_TABLE *)a2, &v30);
    KeReleaseGuardedMutex((PKGUARDED_MUTEX)(a2 + 616));
    if ( v7 )
    {
      if ( NextFcbTableEntry )
        goto LABEL_9;
      v7 = 0;
      v6 = 1;
LABEL_6:
      v8 = v29;
    }
    else
    {
      if ( !NextFcbTableEntry )
      {
        v30 = 0LL;
        v7 = 1;
        goto LABEL_6;
      }
LABEL_9:
      v11 = NextFcbTableEntry[37];
      v12 = 0;
      if ( v11 )
      {
        for ( i = *(_QWORD *)(v11 + 32); i; i = *(_QWORD *)(i + 72) )
        {
          if ( (*(_DWORD *)(i + 24) & 0x4000) != 0 )
          {
            v12 = 1;
            break;
          }
        }
      }
      v14 = v12;
      if ( (*((_DWORD *)NextFcbTableEntry + 1) & 0x40000000) != 0 )
        v14 = 1;
      if ( v14 )
      {
        if ( !v7 )
          goto LABEL_26;
        goto LABEL_18;
      }
      v8 = v29;
      if ( !v7 )
      {
LABEL_18:
        v8 = v29;
LABEL_19:
        v15 = *((_DWORD *)NextFcbTableEntry + 1);
        if ( (v15 & 0x100) == 0 )
        {
          if ( (v15 & 0x60000) != 0x20000 )
            goto LABEL_29;
          if ( !v9 )
          {
            if ( v6 )
            {
LABEL_29:
              if ( NextFcbTableEntry[13] && (v9 && NextFcbTableEntry[37] || v8 && (NextFcbTableEntry[2] & 1) != 0) )
                NtfsAcquirePagingResourceExclusive(1LL, (__int64)NextFcbTableEntry, 1u);
              if ( (_BYTE)v28 || (NextFcbTableEntry[20] & 0x10000000) != 0 )
              {
                NtfsAcquireExclusiveFcb(a1, (__int64)NextFcbTableEntry, 0LL, 1);
              }
              else
              {
                NtfsAcquireSharedFcb(a1, (__int64)NextFcbTableEntry, 0LL, 1);
                ExAcquireFastMutex((PFAST_MUTEX)(NextFcbTableEntry[12] + 8LL));
                v16 = 0LL;
                do
                {
                  NextChildScb = NtfsGetNextChildScb((__int64)NextFcbTableEntry, v16, 0);
                  v16 = (__int64)NextChildScb;
                }
                while ( NextChildScb && *((_DWORD *)NextChildScb + 60) == 128 );
                ExReleaseFastMutex((PFAST_MUTEX)(NextFcbTableEntry[12] + 8LL));
                v18 = v16 == 0;
                v8 = v29;
                if ( !v18 )
                {
                  NtfsReleaseFcb(a1, (__int64)NextFcbTableEntry);
                  NtfsAcquireExclusiveFcb(a1, (__int64)NextFcbTableEntry, 0LL, 1);
LABEL_26:
                  v8 = v29;
                }
              }
            }
            else
            {
              NextFcbTableEntry[36] = v3;
              v3 = NextFcbTableEntry;
            }
          }
        }
      }
    }
  }
  if ( v3 )
  {
    NextFcbTableEntry = v3;
    v3 = (_QWORD *)v3[36];
    goto LABEL_19;
  }
  TxfSeekFirstRM(a2, &v28);
  while ( 1 )
  {
    v22 = v28;
    if ( !v28 )
      break;
    v20 = *((_QWORD *)v28 + 10);
    if ( v20 )
    {
      if ( v9 )
      {
        v21 = *(struct _ERESOURCE **)(*(_QWORD *)(v20 + 168) + 104LL);
        if ( v21 )
          ExAcquireResourceExclusiveLite(v21, 1u);
      }
      NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(*((_QWORD *)v22 + 10) + 168LL), 0LL, 1);
    }
    TxfSeekNextRm(&v28);
  }
  v23 = (_QWORD *)(a2 + 192);
  while ( v23 != (_QWORD *)(a2 + 40) )
  {
    v24 = *--v23;
    if ( *v23 && v24 != *(_QWORD *)(a2 + 72) && v24 != *(_QWORD *)(a2 + 48) )
    {
      LOBYTE(v19) = v27;
      NtfsAcquireSystemFile(a1, v24, v19);
    }
  }
  v25 = *(_QWORD *)(a2 + 48);
  if ( v25 )
  {
    LOBYTE(v19) = v27;
    NtfsAcquireSystemFile(a1, v25, v19);
  }
  v26 = *(_QWORD *)(a2 + 72);
  if ( v26 )
  {
    LOBYTE(v19) = v27;
    NtfsAcquireSystemFile(a1, v26, v19);
  }
  ++*(_DWORD *)(a2 + 4792);
}
