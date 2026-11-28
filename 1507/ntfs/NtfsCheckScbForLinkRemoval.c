/*
 * XREFs of NtfsCheckScbForLinkRemoval @ 0x1C0092034
 * Callers:
 *     NtfsProcessTreeForRename @ 0x1C0091FD8 (NtfsProcessTreeForRename.c)
 * Callees:
 *     NtfsAcquireExclusiveScbEx @ 0x1C0006E3C (NtfsAcquireExclusiveScbEx.c)
 *     NtfsReleaseFcb @ 0x1C000F4D0 (NtfsReleaseFcb.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsGetNextScb @ 0x1C00DA3A4 (NtfsGetNextScb.c)
 *     TxfSearchAddTxfFcbCleanupList @ 0x1C012CA7C (TxfSearchAddTxfFcbCleanupList.c)
 *     TxfCheckIfIsoNamesForOtherTransaction @ 0x1C01C0414 (TxfCheckIfIsoNamesForOtherTransaction.c)
 *     TxfActOnFile @ 0x1C01C2600 (TxfActOnFile.c)
 */

__int64 __fastcall NtfsCheckScbForLinkRemoval(
        __int64 a1,
        __int64 a2,
        char a3,
        __int64 *a4,
        _DWORD *a5,
        CLFS_LSN *plsn2)
{
  _DWORD *v6; // rax
  int v7; // esi
  CLFS_LSN *v8; // r13
  __int64 *v9; // r14
  __int64 v10; // r15
  __int64 v11; // rbp
  unsigned int v12; // edi
  __int64 v13; // r12
  __int64 v14; // rax
  __int64 v15; // r8
  __int64 NextScb; // rax
  __int64 v17; // rbx
  __int64 v18; // rsi
  int v20; // eax
  __int64 v21; // rax
  __int64 v22; // rcx
  _QWORD *v23; // r8
  __int64 v24; // rcx
  int v25; // edx
  __int64 v26; // rax
  _QWORD *v27; // rcx
  __int64 v28; // rdx
  char v29; // al
  __int64 v30; // rsi
  __int64 v31; // rax
  __int64 v32; // rcx
  unsigned int v33; // eax
  void *v34; // rcx
  int v35; // r8d
  __int64 v36; // rax
  __int64 v37; // rcx
  CLFS_LSN plsn1; // [rsp+88h] [rbp+10h] BYREF
  char v39; // [rsp+90h] [rbp+18h]
  __int64 *v40; // [rsp+98h] [rbp+20h]

  v40 = a4;
  v39 = a3;
  v6 = a5;
  v7 = 0;
  v8 = plsn2;
  v9 = a4;
  v10 = a2;
  *a4 = 0LL;
  v11 = a1;
  v12 = 0;
  *v6 = 0;
  v13 = 0LL;
  v8->ullOffset = CLFS_LSN_NULL_EXT;
  v14 = *(_QWORD *)(a2 + 512);
  if ( v14 )
    v13 = *(_QWORD *)(*(_QWORD *)(v14 + 64) + 24LL);
  v15 = a2;
  while ( 1 )
  {
    NextScb = NtfsGetNextScb(a1, a2, v15);
    v17 = NextScb;
    if ( !NextScb )
      return v12;
    a1 = 1LL;
    if ( *(_DWORD *)(NextScb + 192) )
    {
      v20 = *(_DWORD *)(NextScb + 240);
      if ( v20 == 128 && *(_WORD *)v17 == 1797
        || v20 == 160
        && *(_WORD *)(v17 + 248) == 8
        && **(_QWORD **)(v17 + 256) == *(_QWORD *)L"$I30"
        && (unsigned __int16)(*(_WORD *)v17 - 1795) <= 1u )
      {
        if ( FsRtlCurrentBatchOplock((POPLOCK)(v17 + 88)) )
        {
          v7 = 0;
LABEL_38:
          a1 = 1LL;
          ++*a5;
          if ( !*v9 )
          {
            v29 = NtfsStatusDebugFlags;
            *v9 = v17;
            if ( v29 )
            {
              NtfsStatusTraceAndDebugInternal(0LL, 259, 996494);
              a1 = 1LL;
            }
            v12 = 259;
          }
          goto LABEL_6;
        }
        v7 = 0;
        if ( FsRtlCurrentOplockH((POPLOCK)(v17 + 88)) )
          goto LABEL_38;
      }
      if ( !v39
        || (v21 = *(_QWORD *)(v17 + 168), *(_DWORD *)(v21 + 252))
        || (v22 = *(_QWORD *)(v21 + 296)) != 0 && *(_WORD *)(v22 + 144) )
      {
        if ( v13 )
        {
          v12 = -1073741790;
          if ( !(_BYTE)NtfsStatusDebugFlags )
            return v12;
          v35 = 996512;
          goto LABEL_62;
        }
        NtfsAcquireExclusiveScbEx(v11, v17);
        ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(v17 + 168) + 96LL) + 8LL));
        v23 = (_QWORD *)(v17 + 464);
        if ( (_QWORD *)*v23 != v23 )
        {
          v24 = *v23 - 40LL;
          if ( *v23 != 40LL )
          {
            do
            {
              v25 = *(_DWORD *)(v24 + 4);
              if ( (v25 & 0x8000) == 0 )
              {
                v26 = *(_QWORD *)(v24 + 72);
                if ( (v25 & 8) != 0 || v26 && (*(_DWORD *)(v26 + 4) & 2) != 0 )
                  ++v7;
              }
              v27 = *(_QWORD **)(v24 + 40);
              if ( v23 == v27 )
                break;
              v24 = (__int64)(v27 - 5);
            }
            while ( v24 );
            v8 = plsn2;
            v9 = v40;
          }
        }
        ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(v17 + 168) + 96LL) + 8LL));
        v28 = *(_QWORD *)(v17 + 168);
        if ( v7 != *(_DWORD *)(v17 + 192) )
        {
          NtfsReleaseFcb(v11, v28);
          v12 = -1073741790;
          if ( !(_BYTE)NtfsStatusDebugFlags )
            return v12;
          v35 = 996616;
LABEL_62:
          NtfsStatusTraceAndDebugInternal(0LL, -1073741790, v35);
          return v12;
        }
        NtfsReleaseFcb(v11, v28);
        v7 = 0;
      }
      a1 = 1LL;
    }
LABEL_6:
    if ( v12 != 259 )
      break;
    v8->ullOffset = CLFS_LSN_NULL_EXT;
LABEL_9:
    v15 = v10;
    a2 = v17;
  }
  v18 = *(_QWORD *)(v17 + 512);
  if ( !v18 )
  {
LABEL_8:
    v7 = 0;
    goto LABEL_9;
  }
  v30 = *(_QWORD *)(v18 + 64);
  ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v30 + 136), 1u);
  if ( MmCanFileBeTruncated((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(v17 + 272) + 16LL), 0LL) )
  {
    v31 = *(_QWORD *)(v30 + 24);
    if ( (!v31 || v31 == v13)
      && !*(_DWORD *)(*(_QWORD *)(v17 + 168) + 252LL)
      && (*(_DWORD *)(v17 + 240) != 160 || !(unsigned int)TxfCheckIfIsoNamesForOtherTransaction(*(_QWORD *)(v17 + 512))) )
    {
      if ( ClfsLsnInvalid((const CLFS_LSN *)(v30 + 120)) )
        goto LABEL_55;
      if ( (*(_DWORD *)(v11 + 396) & 0x200000) != 0 )
      {
        ExAcquireFastMutex(*(PFAST_MUTEX *)(*(_QWORD *)(v30 + 40) + 8912LL));
        v32 = *(_QWORD *)(v30 + 40);
        plsn1 = *(CLFS_LSN *)(v32 + 8920);
        ExReleaseFastMutex(*(PFAST_MUTEX *)(v32 + 8912));
        ExReleaseResourceLite(*(PERESOURCE *)(v30 + 136));
        v33 = TxfActOnFile(v11, 0, &plsn1, *(_QWORD *)(v30 + 40));
        v12 = v33;
        if ( v33 )
        {
          if ( v33 == -30 )
          {
            v36 = TxfSearchAddTxfFcbCleanupList(*(_QWORD *)(v11 + 104), 0, 5, 0, 1);
            *(_DWORD *)(v36 + 16) |= 0x200u;
            *(_DWORD *)(*(_QWORD *)(v11 + 104) + 396LL) |= 0x20u;
            v37 = *(_QWORD *)(v30 + 40);
            *(_QWORD *)(v36 + 32) = v37;
            _InterlockedAdd((volatile signed __int32 *)(v37 + 64), 1u);
            _InterlockedAdd((volatile signed __int32 *)(*(_QWORD *)(v36 + 32) + 48LL), 1u);
            if ( (_BYTE)NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, -1073741608, 996711);
            if ( (_BYTE)NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(v11, -1073741608, 996712);
            ExRaiseStatus(-1073741608);
          }
          return v12;
        }
        ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v30 + 136), 1u);
LABEL_55:
        v34 = *(void **)(v30 + 152);
        if ( v34 )
        {
          ExFreePoolWithTag(v34, 0);
          *(_QWORD *)(v30 + 152) = 0LL;
        }
      }
      else if ( ClfsLsnGreater((const CLFS_LSN *)(v30 + 120), v8) )
      {
        *v8 = *(CLFS_LSN *)(v30 + 120);
      }
      ExReleaseResourceLite(*(PERESOURCE *)(v30 + 136));
      v9 = v40;
      goto LABEL_8;
    }
  }
  v12 = -1072103369;
  if ( (_BYTE)NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, -1072103369, 996669);
  ExReleaseResourceLite(*(PERESOURCE *)(v30 + 136));
  return v12;
}
