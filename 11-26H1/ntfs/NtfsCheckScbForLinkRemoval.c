/*
 * XREFs of NtfsCheckScbForLinkRemoval @ 0x140188124
 * Callers:
 *     NtfsProcessTreeForRename @ 0x14018806C (NtfsProcessTreeForRename.c)
 *     NtfsSetRenameInfo @ 0x1401FB090 (NtfsSetRenameInfo.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x14000D580 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveScbEx @ 0x14000F1E0 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsRaiseStatusInternal @ 0x140011510 (NtfsRaiseStatusInternal.c)
 *     McTemplateU0ppwwpidd_EtwWriteTransfer @ 0x14003F024 (McTemplateU0ppwwpidd_EtwWriteTransfer.c)
 *     McTemplateU0ppwwpid_EtwWriteTransfer @ 0x14003F1B4 (McTemplateU0ppwwpid_EtwWriteTransfer.c)
 *     TxfCheckIfIsoNamesForOtherTransaction @ 0x1401035BC (TxfCheckIfIsoNamesForOtherTransaction.c)
 *     NtfsGetNextScb @ 0x140188544 (NtfsGetNextScb.c)
 *     TxfSearchAddTxfFcbCleanupList @ 0x14018D808 (TxfSearchAddTxfFcbCleanupList.c)
 *     TxfActOnFile @ 0x140256238 (TxfActOnFile.c)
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
  CLFS_LSN *v8; // r15
  __int64 v9; // rcx
  unsigned int v11; // edi
  _QWORD *v12; // rbx
  __int64 v13; // r13
  __int64 v14; // rax
  __int64 v15; // r15
  __int64 v16; // rsi
  _QWORD *v17; // rdx
  _QWORD *v18; // rcx
  _QWORD *v19; // rbx
  int v20; // eax
  __int64 v21; // r8
  __int64 v23; // rbx
  bool v24; // al
  __int64 NextScb; // rax
  __int64 v26; // rsi
  int v27; // eax
  int v28; // esi
  __int64 v29; // rdx
  __int64 v30; // rdx
  __int64 *v31; // rsi
  __int64 v32; // rax
  __int64 v33; // rdx
  int v34; // eax
  __int64 v35; // rax
  __int64 v36; // rcx
  __int64 v37; // rsi
  __int64 v38; // rax
  __int64 v39; // rcx
  unsigned int v40; // eax
  void *v41; // rcx
  __int64 v42; // rax
  __int64 v43; // rcx
  CLFS_LSN plsn1; // [rsp+B8h] [rbp+10h] BYREF
  char v45; // [rsp+C0h] [rbp+18h]
  __int64 *v46; // [rsp+C8h] [rbp+20h]

  v46 = a4;
  v45 = a3;
  v6 = a5;
  v8 = plsn2;
  v9 = 0LL;
  *a4 = 0LL;
  v11 = 0;
  v12 = 0LL;
  *v6 = 0;
  v13 = 0LL;
  v8->ullOffset = CLFS_LSN_NULL_EXT;
  v14 = *(_QWORD *)(a2 + 528);
  if ( v14 )
    v13 = *(_QWORD *)(*(_QWORD *)(v14 + 64) + 24LL);
  if ( (*(_DWORD *)(a1 + 12) & 0x100) != 0 )
  {
    v23 = a2;
    v24 = v13 == 0;
    while ( 1 )
    {
      LOBYTE(a4) = v24;
      NextScb = NtfsGetNextScb(v9, v23, a2, a4);
      v23 = NextScb;
      if ( !NextScb )
        return v11;
      if ( !*(_DWORD *)(NextScb + 208) )
        goto LABEL_23;
      v27 = *(_DWORD *)(NextScb + 256);
      if ( v27 == 128 )
      {
        if ( *(_WORD *)v23 != 1797 )
          goto LABEL_33;
      }
      else if ( v27 != 160
             || *(_WORD *)(v23 + 264) != 8
             || **(_QWORD **)(v23 + 272) != 0x30003300490024LL
             || *(_WORD *)v23 != 1796 && *(_WORD *)v23 != 1795 )
      {
LABEL_33:
        if ( !v45
          || (v32 = *(_QWORD *)(v23 + 184), *(_DWORD *)(v32 + 284))
          || (v9 = *(_QWORD *)(v32 + 328)) != 0 && *(_WORD *)(v9 + 144) )
        {
          if ( v13 )
          {
            if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
              && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x20) != 0 )
            {
              McTemplateU0ppwwpid_EtwWriteTransfer(*(_QWORD *)(v23 + 184), &fileinfo_c18207, KeGetCurrentThread());
            }
            v11 = -1073741790;
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 0xF472Cu);
            return v11;
          }
          v28 = 0;
          NtfsAcquireExclusiveScbEx(a1, v23, 0);
          ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(v23 + 184) + 104LL) + 8LL));
          v29 = *(_QWORD *)(v23 + 480);
          if ( v29 != v23 + 480 )
          {
            v33 = v29 - 40;
            while ( v33 )
            {
              v34 = *(_DWORD *)(v33 + 4);
              if ( (v34 & 0x8000) == 0
                && ((v34 & 8) != 0 || (v35 = *(_QWORD *)(v33 + 72)) != 0 && (*(_DWORD *)(v35 + 4) & 2) != 0) )
              {
                ++v28;
              }
              v36 = *(_QWORD *)(v33 + 40);
              v33 = 0LL;
              if ( v23 + 480 != v36 )
                v33 = v36 - 40;
            }
          }
          ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(v23 + 184) + 104LL) + 8LL));
          v30 = *(_QWORD *)(v23 + 184);
          if ( v28 != *(_DWORD *)(v23 + 208) )
          {
            NtfsReleaseFcbEx(a1, v30, 0);
            v11 = -1073741790;
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 0xF4795u);
            if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
              && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x20) != 0 )
            {
              McTemplateU0ppwwpidd_EtwWriteTransfer(*(_QWORD *)(v23 + 184), &fileinfo_c18327, KeGetCurrentThread());
            }
            return v11;
          }
          NtfsReleaseFcbEx(a1, v30, 0);
        }
        goto LABEL_23;
      }
      if ( !FsRtlCurrentBatchOplock((POPLOCK)(v23 + 88)) && !FsRtlCurrentOplockH((POPLOCK)(v23 + 88)) )
        goto LABEL_33;
      v31 = v46;
      ++*a5;
      if ( !*v31 )
      {
        v11 = 259;
        *v31 = v23;
      }
LABEL_23:
      if ( v11 == 259 )
      {
        v8->ullOffset = CLFS_LSN_NULL_EXT;
        goto LABEL_40;
      }
      v26 = *(_QWORD *)(v23 + 528);
      v24 = v13 == 0;
      if ( v26 )
      {
        v37 = *(_QWORD *)(v26 + 64);
        ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v37 + 136), 1u);
        if ( !MmCanFileBeTruncated((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(v23 + 288) + 16LL), 0LL)
          || (v38 = *(_QWORD *)(v37 + 24)) != 0 && v38 != v13
          || *(_DWORD *)(*(_QWORD *)(v23 + 184) + 284LL)
          || *(_DWORD *)(v23 + 256) == 160
          && (unsigned int)TxfCheckIfIsoNamesForOtherTransaction(*(_QWORD *)(v23 + 528), v13) )
        {
          v11 = -1072103369;
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 0xC0190037, 0xF47D9u);
          ExReleaseResourceLite(*(PERESOURCE *)(v37 + 136));
          return v11;
        }
        if ( ClfsLsnInvalid((const CLFS_LSN *)(v37 + 120)) )
          goto LABEL_79;
        if ( (*(_DWORD *)(a1 + 436) & 0x200000) != 0 )
        {
          ExAcquireFastMutex(*(PFAST_MUTEX *)(*(_QWORD *)(v37 + 40) + 8912LL));
          v39 = *(_QWORD *)(v37 + 40);
          plsn1 = *(CLFS_LSN *)(v39 + 8920);
          ExReleaseFastMutex(*(PFAST_MUTEX *)(v39 + 8912));
          ExReleaseResourceLite(*(PERESOURCE *)(v37 + 136));
          v40 = TxfActOnFile(a1, 0, &plsn1, *(_QWORD *)(v37 + 40));
          v11 = v40;
          if ( v40 )
          {
            if ( v40 == -30 )
            {
              v42 = TxfSearchAddTxfFcbCleanupList(*(_QWORD *)(a1 + 144), 0, 5, 0, 1);
              *(_DWORD *)(v42 + 16) |= 0x200u;
              *(_DWORD *)(*(_QWORD *)(a1 + 144) + 436LL) |= 0x20u;
              v43 = *(_QWORD *)(v37 + 40);
              *(_QWORD *)(v42 + 32) = v43;
              _InterlockedAdd((volatile signed __int32 *)(v43 + 64), 1u);
              _InterlockedAdd((volatile signed __int32 *)(*(_QWORD *)(v42 + 32) + 48LL), 1u);
              ExRaiseStatus(-1073741608);
            }
            return v11;
          }
          ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v37 + 136), 1u);
LABEL_79:
          v41 = *(void **)(v37 + 152);
          if ( v41 )
          {
            ExFreePoolWithTag(v41, 0);
            *(_QWORD *)(v37 + 152) = 0LL;
          }
          goto LABEL_81;
        }
        if ( ClfsLsnGreater((const CLFS_LSN *)(v37 + 120), plsn2) )
        {
          v8 = plsn2;
          *plsn2 = *(CLFS_LSN *)(v37 + 120);
          goto LABEL_82;
        }
LABEL_81:
        v8 = plsn2;
LABEL_82:
        ExReleaseResourceLite(*(PERESOURCE *)(v37 + 136));
LABEL_40:
        v24 = v13 == 0;
      }
    }
  }
  v15 = a2 + 120;
  v16 = a2 + 160;
  FsRtlAcquireHeaderMutex(a2 + 120, a2 + 160);
  v17 = (_QWORD *)(a2 + 640);
  while ( (unsigned __int16)(*(_WORD *)a2 - 1797) > 1u )
  {
    v18 = (_QWORD *)*v17;
    if ( (_QWORD *)*v17 == v17 )
      break;
    do
    {
      if ( v12 )
      {
        v19 = (_QWORD *)v12[1];
        if ( v19 == v17 )
          goto LABEL_16;
        v18 = (_QWORD *)*v17;
      }
      else
      {
        v19 = v18;
      }
      v20 = *((_DWORD *)v19 - 1);
      v12 = v19 - 1;
    }
    while ( (v20 & 2) != 0 );
    if ( !v12 )
      break;
    v21 = v12[6];
    if ( (*(_DWORD *)(v21 + 176) & 0x10000000) != 0 || *(_DWORD *)(v21 + 20) || *(_QWORD *)(v21 + 328) )
    {
      LOBYTE(v11) = 1;
      break;
    }
  }
LABEL_16:
  FsRtlReleaseHeaderMutex(v15, v16);
  if ( (_BYTE)v11 )
  {
    *(_DWORD *)(a1 + 12) |= 0x100u;
    NtfsRaiseStatusInternal(a1, 3221225688LL, 0LL, 0LL, 1001194LL);
  }
  return 0LL;
}
