/*
 * XREFs of NtfsAcquireAllFiles
 * Callers:
 *     NtfsChangeVolumeSize
 *     NtfsCheckpointForVolumeSnapshot
 *     NtfsCheckpointVolume
 *     NtfsCheckpointVolumeForShutdown
 *     NtfsDefragFileInternal
 *     NtfsFlushAllTrimHintsSynchronous
 *     NtfsFlushVolume
 *     NtfsGlobalSdUpdate
 *     NtfsPerformHotFix
 * Callees:
 *     NtfsAcquireExclusiveFcb
 *     NtfsAcquireExclusiveVcb
 *     NtfsAcquirePagingResourceExclusive
 *     NtfsAcquireSharedFcb
 *     NtfsAcquireSystemFile
 *     NtfsGetNextChildScb
 *     NtfsReleaseFcbEx
 *     TxfSeekFirstRM
 *     TxfSeekNextRm
 */

void __fastcall NtfsAcquireAllFiles(__int64 a1, __int64 a2, char a3)
{
  char v3; // si
  __int64 v6; // r14
  char v7; // r15
  int v8; // r12d
  unsigned __int64 v9; // r13
  __int64 v10; // rbx
  unsigned __int64 v11; // rcx
  unsigned __int64 v12; // rax
  __int64 i; // rcx
  __int64 v14; // rcx
  char v15; // dl
  _QWORD *v16; // rdx
  _QWORD *v17; // rax
  volatile signed __int32 *v18; // rbx
  __int64 *v19; // rbx
  __int64 v20; // rdx
  __int64 v21; // rdx
  __int64 v22; // rdx
  __int64 v23; // rax
  __int64 j; // rcx
  int v25; // eax
  __int64 v26; // rsi
  _ERESOURCE *v27; // rcx
  _QWORD *NextChildScb; // rax
  bool v29; // zf
  volatile signed __int32 *v30[11]; // [rsp+20h] [rbp-58h] BYREF
  char v31; // [rsp+80h] [rbp+8h]
  int v32; // [rsp+88h] [rbp+10h]
  char v33; // [rsp+90h] [rbp+18h]
  char v34; // [rsp+98h] [rbp+20h]

  *(_DWORD *)(a1 + 12) |= 1u;
  v30[0] = 0LL;
  v34 = a3 & 1;
  v3 = 0;
  v33 = 0;
  v31 = (a3 & 8) != 0;
  v6 = 0LL;
  v32 = a3 & 0x20;
  v7 = 0;
  v8 = a3 & 0x10;
  NtfsAcquireExclusiveVcb((GUID *)a1, a2, 1);
  v9 = 0LL;
  while ( !v3 )
  {
    ExAcquirePushLockSharedEx((PULONG_PTR)(a2 + 656), 0);
    v10 = 0LL;
    if ( v9 )
    {
      v11 = *(_QWORD *)(v9 + 8);
      v12 = v9;
      if ( v11 )
      {
        v16 = *(_QWORD **)v11;
        if ( *(_QWORD *)v11 )
        {
          do
          {
            v11 = (unsigned __int64)v16;
            v16 = (_QWORD *)*v16;
          }
          while ( v16 );
        }
      }
      else
      {
        for ( i = *(_QWORD *)(v9 + 16); ; i = *(_QWORD *)(v11 + 16) )
        {
          v11 = i & 0xFFFFFFFFFFFFFFFCuLL;
          if ( !v11 || *(_QWORD *)v11 == v12 )
          {
            break;
          }
          v12 = v11;
        }
      }
    }
    else
    {
      v17 = *(_QWORD **)(a2 + 1344);
      v11 = 0LL;
      while ( v17 )
      {
        v11 = (unsigned __int64)v17;
        v17 = (_QWORD *)*v17;
      }
    }
    if ( v11 )
    {
      v10 = *(_QWORD *)(v11 - 8);
      v9 = v11;
    }
    ExReleasePushLockEx(a2 + 656, 0LL);
    if ( v10 )
    {
      v14 = *(_QWORD *)(v10 + 328);
      v15 = 0;
      if ( v14 )
      {
        for ( j = *(_QWORD *)(v14 + 32); j; j = *(_QWORD *)(j + 72) )
        {
          if ( (*(_DWORD *)(j + 24) & 0x4000) != 0 )
          {
            v15 = 1;
            break;
          }
        }
      }
      if ( (*(_DWORD *)(v10 + 4) & 0x40000000) != 0 || v15 )
      {
        if ( !v7 )
        {
          goto LABEL_21;
        }
        v3 = v33;
LABEL_49:
        v25 = *(_DWORD *)(v10 + 4);
        if ( (v25 & 0x100) == 0 )
        {
          if ( (v25 & 0x60000) == 0x20000 )
          {
            if ( !v8 )
            {
              if ( v3 )
              {
                goto LABEL_51;
              }
              *(_QWORD *)(v10 + 312) = v6;
              v6 = v10;
            }
          }
          else
          {
LABEL_51:
            if ( *(_QWORD *)(v10 + 112) && (v8 && *(_QWORD *)(v10 + 328) || v32 && (*(_DWORD *)(v10 + 16) & 1) != 0) )
            {
              NtfsAcquirePagingResourceExclusive(a1, v10, 1u);
            }
            if ( v34 || (*(_DWORD *)(v10 + 176) & 0x10000000) != 0 )
            {
              NtfsAcquireExclusiveFcb(a1, v10, 0LL, 1);
            }
            else
            {
              NtfsAcquireSharedFcb((GUID *)a1, v10, 0LL, 1);
              ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(v10 + 104) + 8LL));
              v26 = 0LL;
              do
              {
                NextChildScb = NtfsGetNextChildScb(v10, v26, 0);
                v26 = (__int64)NextChildScb;
              }
              while ( NextChildScb && *((_DWORD *)NextChildScb + 64) == 128 );
              ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(v10 + 104) + 8LL));
              v29 = v26 == 0;
              v3 = v33;
              if ( !v29 )
              {
                NtfsReleaseFcbEx(a1, v10, 0);
                NtfsAcquireExclusiveFcb(a1, v10, 0LL, 1);
              }
            }
          }
        }
      }
      else
      {
        v3 = v33;
        if ( !v7 )
        {
          goto LABEL_49;
        }
      }
    }
    else if ( v7 )
    {
      v3 = 1;
      v7 = 0;
      v33 = 1;
    }
    else
    {
      v7 = 1;
      v9 = 0LL;
LABEL_21:
      v3 = v33;
    }
  }
  if ( v6 )
  {
    v10 = v6;
    v6 = *(_QWORD *)(v6 + 312);
    goto LABEL_49;
  }
  TxfSeekFirstRM(a2, v30);
  while ( 1 )
  {
    v18 = v30[0];
    if ( !v30[0] )
    {
      break;
    }
    v23 = *((_QWORD *)v30[0] + 10);
    if ( v23 )
    {
      if ( v8 )
      {
        v27 = *(_ERESOURCE **)(*(_QWORD *)(v23 + 184) + 112LL);
        if ( v27 )
        {
          ExAcquireResourceExclusiveLite(v27, 1u);
        }
      }
      NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(*((_QWORD *)v18 + 10) + 184LL), 0LL, 1);
    }
    TxfSeekNextRm(v30);
  }
  v19 = (__int64 *)(a2 + 208);
  while ( v19 != (__int64 *)(a2 + 40) )
  {
    v22 = *--v19;
    if ( *v19 && v22 != *(_QWORD *)(a2 + 72) && v22 != *(_QWORD *)(a2 + 48) )
    {
      NtfsAcquireSystemFile(a1, v22, v31);
    }
  }
  v20 = *(_QWORD *)(a2 + 48);
  if ( v20 )
  {
    NtfsAcquireSystemFile(a1, v20, v31);
  }
  v21 = *(_QWORD *)(a2 + 72);
  if ( v21 )
  {
    NtfsAcquireSystemFile(a1, v21, v31);
  }
  ++*(_DWORD *)(a2 + 4848);
}
