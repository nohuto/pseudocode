/*
 * XREFs of NtfsForEachVcb @ 0x1C009E3B0
 * Callers:
 *     NtfsCheckpointAllVolumes @ 0x1C009C640 (NtfsCheckpointAllVolumes.c)
 *     NtfsCheckUsnTimeOut @ 0x1C0103020 (NtfsCheckUsnTimeOut.c)
 *     NtfsMountVolume @ 0x1C010A078 (NtfsMountVolume.c)
 *     NtfsUpdateDynamicRegistrySettings @ 0x1C011C6F0 (NtfsUpdateDynamicRegistrySettings.c)
 *     NtfsDetermineVirtualDisk @ 0x1C0124464 (NtfsDetermineVirtualDisk.c)
 *     NtfsSpotVerifyExpiry @ 0x1C016FEA0 (NtfsSpotVerifyExpiry.c)
 *     NtfsQueryGlobalCorruptionState @ 0x1C0180678 (NtfsQueryGlobalCorruptionState.c)
 *     NtfsFsdShutdown @ 0x1C01A77F0 (NtfsFsdShutdown.c)
 * Callees:
 *     NtfsReleaseCheckpointSynchronization @ 0x1C0003974 (NtfsReleaseCheckpointSynchronization.c)
 *     NtfsReleaseAllResources @ 0x1C00039E8 (NtfsReleaseAllResources.c)
 *     NtfsSetIrpContextVcb @ 0x1C000485C (NtfsSetIrpContextVcb.c)
 *     NtfsCleanupIrpContext @ 0x1C000ECC0 (NtfsCleanupIrpContext.c)
 *     NtfsPurgeFileRecordCache @ 0x1C001508C (NtfsPurgeFileRecordCache.c)
 *     NtfsAcquireCheckpointSynchronization @ 0x1C00214F0 (NtfsAcquireCheckpointSynchronization.c)
 *     NtfsReleaseVcbCheckDelete @ 0x1C0021EE8 (NtfsReleaseVcbCheckDelete.c)
 *     _guard_dispatch_icall_nop @ 0x1C0025F20 (_guard_dispatch_icall_nop.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireSharedVcb @ 0x1C00A13E0 (NtfsAcquireSharedVcb.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C0102008 (NtfsAcquireExclusiveVcb.c)
 *     NtfsProcessAttachedCorruptions @ 0x1C016F404 (NtfsProcessAttachedCorruptions.c)
 */

void __fastcall NtfsForEachVcb(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5, char a6, char a7)
{
  __int64 v8; // rsi
  int v9; // r13d
  char v10; // r14
  char v11; // bl
  __int64 *i; // r14
  _DWORD *v13; // r15
  __int64 v14; // r14
  __int64 v15; // rcx
  char v16; // bl
  char v17; // bl
  char v18; // bl
  __int64 v19; // rax
  char v20; // [rsp+20h] [rbp-98h]
  char v21; // [rsp+20h] [rbp-98h]
  _BYTE v22[7]; // [rsp+21h] [rbp-97h] BYREF
  __int64 *v23; // [rsp+28h] [rbp-90h]
  _QWORD v24[4]; // [rsp+30h] [rbp-88h] BYREF
  __int64 *v25; // [rsp+50h] [rbp-68h]
  int v26; // [rsp+58h] [rbp-60h]
  __int64 v27; // [rsp+60h] [rbp-58h]
  __int64 v28; // [rsp+68h] [rbp-50h]

  v8 = 0LL;
  v23 = 0LL;
  v28 = *(_QWORD *)(a1 + 64);
  v27 = v28;
  memset(v24, 0, 24);
  v9 = *(_DWORD *)(a1 + 8);
  v26 = v9;
  do
  {
    v10 = 0;
    v22[0] = 0;
    NtfsReleaseAllResources(a1);
    if ( (*(_DWORD *)(a1 + 336) & 1) != 0 || (*(_DWORD *)(a1 + 12) & 0x3000) != 0 )
    {
      NtfsProcessAttachedCorruptions(a1, v22);
      v10 = v22[0];
    }
  }
  while ( v10 );
  v24[0] = 1574688LL;
  v24[2] = &v24[1];
  v24[1] = &v24[1];
  *(_DWORD *)(a1 + 8) |= 0x10000u;
  NtfsPurgeFileRecordCache(a1);
  ExAcquireResourceExclusiveLite(&Resource, 1u);
  v11 = v20 & 0xF9 | 4;
  v21 = v11;
  for ( i = (__int64 *)qword_1C0070BF8; ; i = (__int64 *)*i )
  {
    v25 = i;
    if ( i == &qword_1C0070BF8 )
      break;
    v8 = (__int64)(i - 1);
    v23 = i - 1;
    if ( *((_WORD *)i - 4) != 1824 )
    {
      v13 = (_DWORD *)(v8 + 4);
      if ( (*(_DWORD *)(v8 + 4) & 0x2000) == 0 && (!a2 || (unsigned __int8)_guard_dispatch_icall_fptr()) )
      {
        _InterlockedIncrement((volatile signed __int32 *)(v8 + 264));
        v14 = (__int64)v23;
        NtfsSetIrpContextVcb(a1, (__int64)v23);
        v15 = *(_QWORD *)(v14 + 8);
        v24[1] = v15;
        v24[2] = v14 + 8;
        if ( *(_QWORD *)(v15 + 8) != v14 + 8 )
          __fastfail(3u);
        *(_QWORD *)(v15 + 8) = &v24[1];
        *(_QWORD *)(v14 + 8) = &v24[1];
        ExReleaseResourceLite(&Resource);
        if ( a7 )
          NtfsAcquireCheckpointSynchronization(a1, v14, 18);
        if ( a6 && *(_DWORD *)(v14 + 244) )
        {
          NtfsAcquireSharedVcb(a1, v14, 0LL);
          v16 = v21 & 0xF8 | 3;
        }
        else
        {
          NtfsAcquireExclusiveVcb(a1, v14, 0LL);
          v16 = v21 & 0xF8 | 2;
        }
        _InterlockedDecrement((volatile signed __int32 *)(v8 + 264));
        v17 = v16 & 0xFD;
        if ( (*v13 & 0x2000) != 0 )
        {
          v18 = v17 | 8;
          v8 = (__int64)v23;
        }
        else
        {
          v18 = v17 & 0xF7;
          v8 = (__int64)v23;
          _guard_dispatch_icall_fptr();
        }
        if ( a7 )
          NtfsReleaseCheckpointSynchronization(a1, v8, 19);
        if ( ((unsigned __int8)~v18 & ((*v13 & 0x2000) == 0)) != 0 )
          NtfsReleaseVcbCheckDelete((_DWORD *)a1, (_DWORD *)v8);
        else
          ExReleaseResourceLite((PERESOURCE)(v8 + 2176));
        if ( (v18 & 8) == 0 )
          NtfsCleanupIrpContext(a1, 1LL);
        ExAcquireResourceExclusiveLite(&Resource, 1u);
        v11 = v18 | 4;
        v21 = v11;
        i = (__int64 *)v24[2];
        v25 = (__int64 *)v24[2];
        v19 = v24[1];
        if ( *(_QWORD **)(v24[1] + 8LL) != &v24[1] || *(_QWORD **)v24[2] != &v24[1] )
          __fastfail(3u);
        *(_QWORD *)v24[2] = v24[1];
        *(_QWORD *)(v19 + 8) = i;
      }
    }
  }
  if ( (v11 & 2) != 0 )
  {
    _InterlockedDecrement((volatile signed __int32 *)(v8 + 264));
    v11 = v21;
  }
  if ( (v9 & 0x10000) == 0 )
    *(_DWORD *)(a1 + 8) &= ~0x10000u;
  NtfsSetIrpContextVcb(a1, v28);
  if ( (v11 & 4) != 0 )
    ExReleaseResourceLite(&Resource);
}
