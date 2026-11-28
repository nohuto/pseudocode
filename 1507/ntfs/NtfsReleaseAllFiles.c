/*
 * XREFs of NtfsReleaseAllFiles @ 0x1C0195B10
 * Callers:
 *     NtfsPerformHotFix @ 0x1C0035FF0 (NtfsPerformHotFix.c)
 *     NtfsCheckpointForVolumeSnapshot @ 0x1C0039514 (NtfsCheckpointForVolumeSnapshot.c)
 *     NtfsDefragFileInternal @ 0x1C008E3E4 (NtfsDefragFileInternal.c)
 *     NtfsCheckpointVolume @ 0x1C00B954C (NtfsCheckpointVolume.c)
 *     NtfsFlushVolume @ 0x1C00DF320 (NtfsFlushVolume.c)
 *     NtfsCommonDeviceControl @ 0x1C0171F2C (NtfsCommonDeviceControl.c)
 *     NtfsChangeVolumeSize @ 0x1C0176E64 (NtfsChangeVolumeSize.c)
 *     NtfsGlobalSdUpdate @ 0x1C0197860 (NtfsGlobalSdUpdate.c)
 *     NtfsCheckpointVolumeForShutdown @ 0x1C01A766C (NtfsCheckpointVolumeForShutdown.c)
 * Callees:
 *     NtfsReleaseFcb @ 0x1C000F4D0 (NtfsReleaseFcb.c)
 *     NtfsReleasePagingResourcePriv @ 0x1C00145B8 (NtfsReleasePagingResourcePriv.c)
 *     TxfSeekNextRm @ 0x1C00EB194 (TxfSeekNextRm.c)
 *     TxfSeekFirstRM @ 0x1C00EB210 (TxfSeekFirstRM.c)
 *     NtfsGetNextFcbTableEntry @ 0x1C0104980 (NtfsGetNextFcbTableEntry.c)
 */

void __fastcall NtfsReleaseAllFiles(__int64 a1, __int64 a2, char a3)
{
  bool v5; // bp
  bool v6; // r13
  bool v7; // r14
  bool v8; // si
  struct _FAST_MUTEX *v9; // r15
  _QWORD *NextFcbTableEntry; // rbx
  __int64 v11; // rcx
  int v12; // eax
  __int64 v13; // rdx
  __int64 v14; // rdx
  volatile signed __int32 *v15; // rbx
  __int64 v16; // rbx
  __int64 v17; // rdx
  volatile signed __int32 *v18; // [rsp+68h] [rbp+10h] BYREF
  PVOID v19; // [rsp+78h] [rbp+20h] BYREF

  v5 = (a3 & 6) == 6;
  v6 = (a3 & 8) != 0;
  v7 = (a3 & 0x20) != 0;
  v8 = (a3 & 6) == 6 && (a3 & 0x10) != 0;
  if ( (a3 & 6) == 6 )
  {
    --*(_DWORD *)(a2 + 4792);
    v9 = (struct _FAST_MUTEX *)(a2 + 616);
    v19 = 0LL;
    while ( 1 )
    {
      KeAcquireGuardedMutex(v9);
      NextFcbTableEntry = NtfsGetNextFcbTableEntry((_RTL_AVL_TABLE *)a2, &v19);
      KeReleaseGuardedMutex(v9);
      if ( !NextFcbTableEntry )
        break;
      v12 = *((_DWORD *)NextFcbTableEntry + 1);
      if ( (v12 & 0x100) == 0 && (!v8 || (v12 & 0x20000) == 0) )
      {
        if ( NextFcbTableEntry[13] && (v8 && NextFcbTableEntry[37] || v7 && (NextFcbTableEntry[2] & 1) != 0) )
          NtfsReleasePagingResourcePriv(v11, (__int64)NextFcbTableEntry);
        NtfsReleaseFcb(a1, (__int64)NextFcbTableEntry);
      }
    }
    TxfSeekFirstRM(a2, &v18);
    while ( 1 )
    {
      v15 = v18;
      if ( !v18 )
        break;
      v13 = *((_QWORD *)v18 + 10);
      if ( v13 )
      {
        if ( v8 )
        {
          v14 = *(_QWORD *)(v13 + 168);
          if ( *(_QWORD *)(v14 + 104) )
            NtfsReleasePagingResourcePriv(a1, v14);
        }
        NtfsReleaseFcb(a1, *(_QWORD *)(*((_QWORD *)v15 + 10) + 168LL));
      }
      TxfSeekNextRm(&v18);
    }
  }
  v16 = a2 + 40;
  do
  {
    if ( *(_QWORD *)v16 )
    {
      if ( v5 )
        NtfsReleaseFcb(a1, *(_QWORD *)(*(_QWORD *)v16 + 168LL));
      v17 = *(_QWORD *)(*(_QWORD *)v16 + 168LL);
      if ( *(_QWORD *)(v17 + 104) && v6 )
        NtfsReleasePagingResourcePriv(a1, v17);
    }
    v16 += 8LL;
  }
  while ( v16 != a2 + 192 );
  if ( v5 )
    ExReleaseResourceLite((PERESOURCE)(a2 + 2176));
}
