/*
 * XREFs of NtfsAcquireAllFiles @ 0x1401C172C
 * Callers:
 *     NtfsFlushAllTrimHintsSynchronous @ 0x140045244 (NtfsFlushAllTrimHintsSynchronous.c)
 *     NtfsPerformHotFix @ 0x1400D0130 (NtfsPerformHotFix.c)
 *     NtfsFlushVolume @ 0x140179C1C (NtfsFlushVolume.c)
 *     NtfsCheckpointVolume @ 0x1401C23B0 (NtfsCheckpointVolume.c)
 *     NtfsDefragFileInternal @ 0x1402204A0 (NtfsDefragFileInternal.c)
 *     NtfsCheckpointVolumeForShutdown @ 0x14022D97C (NtfsCheckpointVolumeForShutdown.c)
 *     NtfsCheckpointForVolumeSnapshot @ 0x1402596F4 (NtfsCheckpointForVolumeSnapshot.c)
 *     NtfsChangeVolumeSize @ 0x140278B2C (NtfsChangeVolumeSize.c)
 *     NtfsGlobalSdUpdate @ 0x1402A06E0 (NtfsGlobalSdUpdate.c)
 * Callees:
 *     NtfsReleaseFcbEx @ 0x14000D580 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveFcb @ 0x14000F8A0 (NtfsAcquireExclusiveFcb.c)
 *     NtfsAcquireSharedFcb @ 0x1400108E0 (NtfsAcquireSharedFcb.c)
 *     NtfsGetNextChildScb @ 0x14001D640 (NtfsGetNextChildScb.c)
 *     NtfsAcquireExclusiveVcb @ 0x1401BFCFC (NtfsAcquireExclusiveVcb.c)
 *     NtfsAcquireSystemFile @ 0x1401C1ABC (NtfsAcquireSystemFile.c)
 *     TxfSeekFirstRM @ 0x1401C1B20 (TxfSeekFirstRM.c)
 *     TxfSeekNextRm @ 0x1401C1D40 (TxfSeekNextRm.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1401D17F0 (NtfsAcquirePagingResourceExclusive.c)
 */

__int64 __fastcall NtfsAcquireAllFiles(__int64 a1, __int64 a2, char a3)
{
  char v3; // si
  __int64 v6; // r14
  char v7; // r15
  int v8; // r12d
  __int64 v9; // r8
  unsigned __int64 v10; // r13
  __int64 v11; // rbx
  unsigned __int64 v12; // rcx
  unsigned __int64 v13; // rax
  __int64 i; // rcx
  __int64 v15; // rcx
  char v16; // dl
  _QWORD *v17; // rdx
  _QWORD *v18; // rax
  __int64 result; // rax
  __int64 v20; // r8
  __int64 v21; // rbx
  _QWORD *v22; // rbx
  __int64 v23; // rdx
  __int64 v24; // rdx
  __int64 v25; // rdx
  __int64 v26; // rax
  __int64 j; // rcx
  int v28; // eax
  __int64 v29; // rsi
  struct _ERESOURCE *v30; // rcx
  _QWORD *NextChildScb; // rax
  bool v32; // zf
  _QWORD v33[11]; // [rsp+20h] [rbp-58h] BYREF
  bool v34; // [rsp+80h] [rbp+8h]
  int v35; // [rsp+88h] [rbp+10h]
  char v36; // [rsp+90h] [rbp+18h]
  char v37; // [rsp+98h] [rbp+20h]

  *(_DWORD *)(a1 + 12) |= 1u;
  v33[0] = 0LL;
  v37 = a3 & 1;
  v3 = 0;
  v36 = 0;
  v34 = (a3 & 8) != 0;
  v6 = 0LL;
  v35 = a3 & 0x20;
  v7 = 0;
  v8 = a3 & 0x10;
  NtfsAcquireExclusiveVcb(a1, a2, 1);
  v10 = 0LL;
  while ( !v3 )
  {
    ExAcquirePushLockSharedEx(a2 + 656, 0LL);
    v11 = 0LL;
    if ( v10 )
    {
      v12 = *(_QWORD *)(v10 + 8);
      v13 = v10;
      if ( v12 )
      {
        v17 = *(_QWORD **)v12;
        if ( *(_QWORD *)v12 )
        {
          do
          {
            v12 = (unsigned __int64)v17;
            v17 = (_QWORD *)*v17;
          }
          while ( v17 );
        }
      }
      else
      {
        for ( i = *(_QWORD *)(v10 + 16); ; i = *(_QWORD *)(v12 + 16) )
        {
          v12 = i & 0xFFFFFFFFFFFFFFFCuLL;
          if ( !v12 || *(_QWORD *)v12 == v13 )
            break;
          v13 = v12;
        }
      }
    }
    else
    {
      v18 = *(_QWORD **)(a2 + 1344);
      v12 = 0LL;
      while ( v18 )
      {
        v12 = (unsigned __int64)v18;
        v18 = (_QWORD *)*v18;
      }
    }
    if ( v12 )
    {
      v11 = *(_QWORD *)(v12 - 8);
      v10 = v12;
    }
    ExReleasePushLockEx(a2 + 656, 0LL);
    if ( v11 )
    {
      v15 = *(_QWORD *)(v11 + 328);
      v16 = 0;
      if ( v15 )
      {
        for ( j = *(_QWORD *)(v15 + 32); j; j = *(_QWORD *)(j + 72) )
        {
          if ( (*(_DWORD *)(j + 24) & 0x4000) != 0 )
          {
            v16 = 1;
            break;
          }
        }
      }
      if ( (*(_DWORD *)(v11 + 4) & 0x40000000) != 0 || v16 )
      {
        if ( !v7 )
          goto LABEL_21;
        v3 = v36;
LABEL_49:
        v28 = *(_DWORD *)(v11 + 4);
        if ( (v28 & 0x100) == 0 )
        {
          if ( (v28 & 0x60000) == 0x20000 )
          {
            if ( !v8 )
            {
              if ( v3 )
                goto LABEL_51;
              *(_QWORD *)(v11 + 312) = v6;
              v6 = v11;
            }
          }
          else
          {
LABEL_51:
            if ( *(_QWORD *)(v11 + 112) && (v8 && *(_QWORD *)(v11 + 328) || v35 && (*(_DWORD *)(v11 + 16) & 1) != 0) )
            {
              LOBYTE(v9) = 1;
              NtfsAcquirePagingResourceExclusive(a1, v11, v9);
            }
            if ( v37 || (*(_DWORD *)(v11 + 176) & 0x10000000) != 0 )
            {
              NtfsAcquireExclusiveFcb(a1, v11, 0LL, 1);
            }
            else
            {
              NtfsAcquireSharedFcb(a1, v11, 0LL, 1);
              ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(v11 + 104) + 8LL));
              v29 = 0LL;
              do
              {
                NextChildScb = NtfsGetNextChildScb(v11, v29, 0);
                v29 = (__int64)NextChildScb;
              }
              while ( NextChildScb && *((_DWORD *)NextChildScb + 64) == 128 );
              ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(v11 + 104) + 8LL));
              v32 = v29 == 0;
              v3 = v36;
              if ( !v32 )
              {
                NtfsReleaseFcbEx(a1, v11, 0);
                NtfsAcquireExclusiveFcb(a1, v11, 0LL, 1);
              }
            }
          }
        }
      }
      else
      {
        v3 = v36;
        if ( !v7 )
          goto LABEL_49;
      }
    }
    else if ( v7 )
    {
      v3 = 1;
      v7 = 0;
      v36 = 1;
    }
    else
    {
      v7 = 1;
      v10 = 0LL;
LABEL_21:
      v3 = v36;
    }
  }
  if ( v6 )
  {
    v11 = v6;
    v6 = *(_QWORD *)(v6 + 312);
    goto LABEL_49;
  }
  for ( result = TxfSeekFirstRM(a2, v33); ; result = TxfSeekNextRm(v33) )
  {
    v21 = v33[0];
    if ( !v33[0] )
      break;
    v26 = *(_QWORD *)(v33[0] + 80LL);
    if ( v26 )
    {
      if ( v8 )
      {
        v30 = *(struct _ERESOURCE **)(*(_QWORD *)(v26 + 184) + 112LL);
        if ( v30 )
          ExAcquireResourceExclusiveLite(v30, 1u);
      }
      NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(*(_QWORD *)(v21 + 80) + 184LL), 0LL, 1);
    }
  }
  v22 = (_QWORD *)(a2 + 208);
  while ( v22 != (_QWORD *)(a2 + 40) )
  {
    v25 = *--v22;
    if ( *v22 && v25 != *(_QWORD *)(a2 + 72) && v25 != *(_QWORD *)(a2 + 48) )
    {
      LOBYTE(v20) = v34;
      result = NtfsAcquireSystemFile(a1, v25, v20);
    }
  }
  v23 = *(_QWORD *)(a2 + 48);
  if ( v23 )
  {
    LOBYTE(v20) = v34;
    result = NtfsAcquireSystemFile(a1, v23, v20);
  }
  v24 = *(_QWORD *)(a2 + 72);
  if ( v24 )
  {
    LOBYTE(v20) = v34;
    result = NtfsAcquireSystemFile(a1, v24, v20);
  }
  ++*(_DWORD *)(a2 + 4848);
  return result;
}
