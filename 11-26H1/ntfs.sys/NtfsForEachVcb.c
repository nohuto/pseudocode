/*
 * XREFs of NtfsForEachVcb
 * Callers:
 *     NtfsCheckpointAllVolumes
 *     NtfsCheckUsnTimeOut
 *     NtfsDetermineVirtualDisk
 *     NtfsEdpKeysStateWnfCallback
 *     NtfsEncryptionKeyCtl
 *     NtfsFsdShutdown
 *     NtfsMountVolume
 *     NtfsQueryGlobalCorruptionState
 *     NtfsSpotVerifyExpiry
 *     NtfsUpdateDynamicRegistrySettings
 * Callees:
 *     _guard_dispatch_icall
 *     NtfsAcquireCheckpointSynchronization
 *     NtfsAcquireExclusiveVcb
 *     NtfsAcquireSharedVcb
 *     NtfsCleanupIrpContext
 *     NtfsFspCloseInternal
 *     NtfsProcessAttachedCorruptions
 *     NtfsPurgeFileRecordCache
 *     NtfsReleaseAllResources
 *     NtfsReleaseCheckpointSynchronization
 *     NtfsReleaseVcb
 *     NtfsReleaseVcbCheckDelete
 *     NtfsSetIrpContextVcb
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
  int v18; // r8d
  unsigned __int8 v19; // di
  __int64 v20; // rcx
  char v21; // di
  char v22; // di
  char v23; // di
  __int64 v24; // rax
  char v25[3]; // [rsp+31h] [rbp-77h] BYREF
  int v26; // [rsp+34h] [rbp-74h]
  __int64 *v27; // [rsp+38h] [rbp-70h]
  __int64 *v28; // [rsp+40h] [rbp-68h]
  __int64 v29; // [rsp+48h] [rbp-60h]
  __int64 v30; // [rsp+50h] [rbp-58h]
  __int64 v31; // [rsp+58h] [rbp-50h] BYREF
  __int64 *v32; // [rsp+60h] [rbp-48h]

  v8 = 0LL;
  v27 = 0LL;
  v9 = *(_QWORD *)(a1 + 104);
  v29 = v9;
  HIDWORD(v30) = 0;
  v10 = *(_DWORD *)(a1 + 12);
  v26 = v10;
  do
  {
    v11 = 0;
    v25[0] = 0;
    NtfsReleaseAllResources(a1);
    if ( (*(_DWORD *)(a1 + 376) & 1) != 0 || (*(_DWORD *)(a1 + 16) & 0x3000LL) != 0 )
    {
      NtfsProcessAttachedCorruptions(a1, v25);
      v11 = v25[0];
    }
  }
  while ( v11 );
  v30 = 1574688LL;
  v32 = &v31;
  v31 = (__int64)&v31;
  *(_DWORD *)(a1 + 12) |= 0x10000u;
  NtfsPurgeFileRecordCache(a1);
  ExAcquireResourceExclusiveLite(&Resource, 1u);
  v12 = (16 * (a6 & 7)) | 4;
  for ( i = (__int64 *)qword_140099538; ; i = (__int64 *)*i )
  {
    v28 = i;
    if ( i == &qword_140099538 )
    {
      break;
    }
    v8 = (__int64)(i - 1);
    v27 = i - 1;
    if ( *((_WORD *)i - 4) != 1824 && (*(_DWORD *)(v8 + 4) & 0x2000) == 0 && (!a2 || a2(a1, i - 1, a3)) )
    {
      _InterlockedAdd((volatile signed __int32 *)(v8 + 284), 1u);
      v14 = v12 | 2;
      *(_QWORD *)(a1 + 104) = v8;
      v15 = *(_QWORD *)(a1 + 16);
      if ( (*(_DWORD *)(v8 + 24) & 0x20000) != 0 )
      {
        v16 = v15 | 0x100000;
      }
      else
      {
        v16 = v15 & 0xFFFFFFFFFFEFFFFFuLL;
      }
      *(_QWORD *)(a1 + 16) = v16;
      v17 = *i;
      if ( *(__int64 **)(*i + 8) != i )
      {
        goto LABEL_13;
      }
      v31 = *i;
      v32 = i;
      *(_QWORD *)(v17 + 8) = &v31;
      *i = (__int64)&v31;
      ExReleaseResourceLite(&Resource);
      v19 = v14 & 0xFB;
      if ( (v19 & 0x40) != 0 )
      {
        LOBYTE(v18) = 1;
        NtfsFspCloseInternal(0, v8, v18, 0, 0);
      }
      if ( (v19 & 0x20) != 0 )
      {
        NtfsAcquireCheckpointSynchronization(a1, v8, 18LL);
      }
      if ( ((v19 >> 4) & ((*(_DWORD *)(v8 + 4) & 0x800) == 0)) != 0 && *(_DWORD *)(v8 + 260) )
      {
        NtfsAcquireSharedVcb(a1, v8, 0);
        v21 = v19 | 1;
      }
      else
      {
        NtfsAcquireExclusiveVcb(a1, v8, 0);
        v21 = v19 & 0xFE;
      }
      _InterlockedDecrement((volatile signed __int32 *)(v8 + 284));
      v22 = v21 & 0xFD;
      if ( (*(_DWORD *)(v8 + 4) & 0x2000) != 0 )
      {
        v23 = v22 | 8;
      }
      else
      {
        v23 = v22 & 0xF7;
        a4(a1, v8, a5);
      }
      if ( (v23 & 0x20) != 0 )
      {
        NtfsReleaseCheckpointSynchronization(v20, v8, 19);
      }
      if ( ((unsigned __int8)~v23 & ((*(_DWORD *)(v8 + 4) & 0x2000) == 0)) != 0 )
      {
        NtfsReleaseVcbCheckDelete(a1, v8);
      }
      else
      {
        NtfsReleaseVcb(a1, v8);
      }
      if ( (v23 & 8) == 0 )
      {
        NtfsCleanupIrpContext(a1, 1);
      }
      ExAcquireResourceExclusiveLite(&Resource, 1u);
      v12 = v23 | 4;
      i = v32;
      v28 = v32;
      v24 = v31;
      if ( *(__int64 **)(v31 + 8) != &v31 || (__int64 *)*v32 != &v31 )
      {
LABEL_13:
        __fastfail(3u);
      }
      *v32 = v31;
      *(_QWORD *)(v24 + 8) = i;
    }
  }
  if ( (v12 & 2) != 0 )
  {
    _InterlockedDecrement((volatile signed __int32 *)(v8 + 284));
  }
  if ( (v10 & 0x10000) == 0 )
  {
    *(_DWORD *)(a1 + 12) &= ~0x10000u;
  }
  *(_QWORD *)(a1 + 104) = v9;
  if ( v9 && (*(_DWORD *)(v9 + 24) & 0x20000) != 0 )
  {
    *(_QWORD *)(a1 + 16) |= 0x100000uLL;
  }
  else
  {
    *(_QWORD *)(a1 + 16) &= ~0x100000uLL;
  }
  if ( (v12 & 4) != 0 )
  {
    ExReleaseResourceLite(&Resource);
  }
}
