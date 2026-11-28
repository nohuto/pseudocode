/*
 * XREFs of NtfsForEachVcb @ 0x1401BDD70
 * Callers:
 *     NtfsFsdShutdown @ 0x1400B98F0 (NtfsFsdShutdown.c)
 *     NtfsSpotVerifyExpiry @ 0x1400CB430 (NtfsSpotVerifyExpiry.c)
 *     NtfsEncryptionKeyCtl @ 0x1400D4938 (NtfsEncryptionKeyCtl.c)
 *     NtfsQueryGlobalCorruptionState @ 0x1400D7FDC (NtfsQueryGlobalCorruptionState.c)
 *     NtfsUpdateDynamicRegistrySettings @ 0x1400E17F0 (NtfsUpdateDynamicRegistrySettings.c)
 *     NtfsCheckpointAllVolumes @ 0x1401BD440 (NtfsCheckpointAllVolumes.c)
 *     NtfsDetermineVirtualDisk @ 0x1401D6C78 (NtfsDetermineVirtualDisk.c)
 *     NtfsMountVolume @ 0x1401DAEC8 (NtfsMountVolume.c)
 *     NtfsCheckUsnTimeOut @ 0x14025EE30 (NtfsCheckUsnTimeOut.c)
 *     NtfsEdpKeysStateWnfCallback @ 0x140263060 (NtfsEdpKeysStateWnfCallback.c)
 * Callees:
 *     NtfsCleanupIrpContext @ 0x140005300 (NtfsCleanupIrpContext.c)
 *     NtfsAcquireCheckpointSynchronization @ 0x14000B5D0 (NtfsAcquireCheckpointSynchronization.c)
 *     NtfsReleaseCheckpointSynchronization @ 0x14000B72C (NtfsReleaseCheckpointSynchronization.c)
 *     NtfsReleaseVcbCheckDelete @ 0x14000C9E4 (NtfsReleaseVcbCheckDelete.c)
 *     NtfsReleaseVcb @ 0x14000CFB0 (NtfsReleaseVcb.c)
 *     NtfsPurgeFileRecordCache @ 0x14000D860 (NtfsPurgeFileRecordCache.c)
 *     NtfsReleaseAllResources @ 0x14000DE50 (NtfsReleaseAllResources.c)
 *     NtfsSetIrpContextVcb @ 0x140016250 (NtfsSetIrpContextVcb.c)
 *     _guard_dispatch_icall @ 0x14005A2D0 (_guard_dispatch_icall.c)
 *     NtfsFspCloseInternal @ 0x1401665A0 (NtfsFspCloseInternal.c)
 *     NtfsAcquireSharedVcb @ 0x1401BECE0 (NtfsAcquireSharedVcb.c)
 *     NtfsProcessAttachedCorruptions @ 0x1401BFB3C (NtfsProcessAttachedCorruptions.c)
 *     NtfsAcquireExclusiveVcb @ 0x1401BFCFC (NtfsAcquireExclusiveVcb.c)
 */

void __fastcall NtfsForEachVcb(
        __int64 a1,
        unsigned __int8 (__fastcall *a2)(__int64, __int64 *, __int64),
        __int64 a3,
        void (__fastcall *a4)(__int64, __int64, __int64),
        __int64 a5,
        char a6)
{
  __int64 v8; // rsi
  __int64 v9; // r15
  int v10; // r12d
  char v11; // di
  char v12; // di
  __int64 *i; // r14
  char v14; // di
  __int64 v15; // rcx
  unsigned __int64 v16; // rcx
  __int64 v17; // rcx
  unsigned __int8 v18; // di
  __int64 v19; // rcx
  char v20; // di
  char v21; // di
  char v22; // di
  __int64 v23; // rax
  _BYTE v24[3]; // [rsp+31h] [rbp-77h] BYREF
  int v25; // [rsp+34h] [rbp-74h]
  __int64 *v26; // [rsp+38h] [rbp-70h]
  __int64 *v27; // [rsp+40h] [rbp-68h]
  __int64 v28; // [rsp+48h] [rbp-60h]
  __int64 v29; // [rsp+50h] [rbp-58h]
  __int64 v30; // [rsp+58h] [rbp-50h] BYREF
  __int64 *v31; // [rsp+60h] [rbp-48h]

  v8 = 0LL;
  v26 = 0LL;
  v9 = *(_QWORD *)(a1 + 104);
  v28 = v9;
  HIDWORD(v29) = 0;
  v10 = *(_DWORD *)(a1 + 12);
  v25 = v10;
  do
  {
    v11 = 0;
    v24[0] = 0;
    NtfsReleaseAllResources(a1);
    if ( (*(_DWORD *)(a1 + 376) & 1) != 0 || (*(_DWORD *)(a1 + 16) & 0x3000LL) != 0 )
    {
      NtfsProcessAttachedCorruptions(a1, v24);
      v11 = v24[0];
    }
  }
  while ( v11 );
  v29 = 1574688LL;
  v31 = &v30;
  v30 = (__int64)&v30;
  *(_DWORD *)(a1 + 12) |= 0x10000u;
  NtfsPurgeFileRecordCache(a1);
  ExAcquireResourceExclusiveLite(&Resource, 1u);
  v12 = (16 * (a6 & 7)) | 4;
  for ( i = (__int64 *)qword_140099538; ; i = (__int64 *)*i )
  {
    v27 = i;
    if ( i == &qword_140099538 )
      break;
    v8 = (__int64)(i - 1);
    v26 = i - 1;
    if ( *((_WORD *)i - 4) != 1824 && (*(_DWORD *)(v8 + 4) & 0x2000) == 0 && (!a2 || a2(a1, i - 1, a3)) )
    {
      _InterlockedAdd((volatile signed __int32 *)(v8 + 284), 1u);
      v14 = v12 | 2;
      *(_QWORD *)(a1 + 104) = v8;
      v15 = *(_QWORD *)(a1 + 16);
      if ( (*(_DWORD *)(v8 + 24) & 0x20000) != 0 )
        v16 = v15 | 0x100000;
      else
        v16 = v15 & 0xFFFFFFFFFFEFFFFFuLL;
      *(_QWORD *)(a1 + 16) = v16;
      v17 = *i;
      if ( *(__int64 **)(*i + 8) != i )
        goto LABEL_13;
      v30 = *i;
      v31 = i;
      *(_QWORD *)(v17 + 8) = &v30;
      *i = (__int64)&v30;
      ExReleaseResourceLite(&Resource);
      v18 = v14 & 0xFB;
      if ( (v18 & 0x40) != 0 )
        NtfsFspCloseInternal(0LL, v8, 1, 0, 0);
      if ( (v18 & 0x20) != 0 )
        NtfsAcquireCheckpointSynchronization(a1, v8, 18);
      if ( ((v18 >> 4) & ((*(_DWORD *)(v8 + 4) & 0x800) == 0)) != 0 && *(_DWORD *)(v8 + 260) )
      {
        NtfsAcquireSharedVcb(a1, v8, 0LL);
        v20 = v18 | 1;
      }
      else
      {
        NtfsAcquireExclusiveVcb(a1, v8, 0LL);
        v20 = v18 & 0xFE;
      }
      _InterlockedDecrement((volatile signed __int32 *)(v8 + 284));
      v21 = v20 & 0xFD;
      if ( (*(_DWORD *)(v8 + 4) & 0x2000) != 0 )
      {
        v22 = v21 | 8;
      }
      else
      {
        v22 = v21 & 0xF7;
        a4(a1, v8, a5);
      }
      if ( (v22 & 0x20) != 0 )
        NtfsReleaseCheckpointSynchronization(v19, v8, 19);
      if ( ((unsigned __int8)~v22 & ((*(_DWORD *)(v8 + 4) & 0x2000) == 0)) != 0 )
        NtfsReleaseVcbCheckDelete((_DWORD *)a1, v8);
      else
        NtfsReleaseVcb(a1, v8);
      if ( (v22 & 8) == 0 )
        NtfsCleanupIrpContext(a1, 1);
      ExAcquireResourceExclusiveLite(&Resource, 1u);
      v12 = v22 | 4;
      i = v31;
      v27 = v31;
      v23 = v30;
      if ( *(__int64 **)(v30 + 8) != &v30 || (__int64 *)*v31 != &v30 )
LABEL_13:
        __fastfail(3u);
      *v31 = v30;
      *(_QWORD *)(v23 + 8) = i;
    }
  }
  if ( (v12 & 2) != 0 )
    _InterlockedDecrement((volatile signed __int32 *)(v8 + 284));
  if ( (v10 & 0x10000) == 0 )
    *(_DWORD *)(a1 + 12) &= ~0x10000u;
  *(_QWORD *)(a1 + 104) = v9;
  if ( v9 && (*(_DWORD *)(v9 + 24) & 0x20000) != 0 )
    *(_QWORD *)(a1 + 16) |= 0x100000uLL;
  else
    *(_QWORD *)(a1 + 16) &= ~0x100000uLL;
  if ( (v12 & 4) != 0 )
    ExReleaseResourceLite(&Resource);
}
