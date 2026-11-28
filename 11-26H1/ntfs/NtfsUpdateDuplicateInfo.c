/*
 * XREFs of NtfsUpdateDuplicateInfo @ 0x14012D3A0
 * Callers:
 *     NtfsUpdateAllInformation @ 0x14012BB38 (NtfsUpdateAllInformation.c)
 *     NtfsUpdateFileDupInfo @ 0x14012CAC0 (NtfsUpdateFileDupInfo.c)
 *     NtfsInitializeSecurity @ 0x140175310 (NtfsInitializeSecurity.c)
 *     NtfsCommonCleanup @ 0x1401C7D80 (NtfsCommonCleanup.c)
 *     NtfsCommonFlushBuffers @ 0x1402101D4 (NtfsCommonFlushBuffers.c)
 *     NtfsCreateNewFile @ 0x14024C620 (NtfsCreateNewFile.c)
 *     NtfsSetEncryption @ 0x1402721C8 (NtfsSetEncryption.c)
 *     NtfsSetupUsnJournal @ 0x1402A4D34 (NtfsSetupUsnJournal.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x14000D580 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveScbEx @ 0x14000F1E0 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsRaiseStatusInternal @ 0x140011510 (NtfsRaiseStatusInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x140040EEC (NtfsAttachRepairInfoPriv.c)
 *     __security_check_cookie @ 0x14005A1B0 (__security_check_cookie.c)
 *     memset @ 0x14005A640 (memset.c)
 *     NtfsUpdateFileNameInParent @ 0x14012D990 (NtfsUpdateFileNameInParent.c)
 *     NtfsLookupInFileRecord @ 0x140132040 (NtfsLookupInFileRecord.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x14014D2B0 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsLookupExternalAttribute @ 0x14014E230 (NtfsLookupExternalAttribute.c)
 *     NtfsCreateScb @ 0x14015F330 (NtfsCreateScb.c)
 *     NtfsCleanupAttributeContext @ 0x140172D90 (NtfsCleanupAttributeContext.c)
 *     NtfsUpdateFcbInfoFromDisk @ 0x1401737D0 (NtfsUpdateFcbInfoFromDisk.c)
 *     NtfsTeardownStructures @ 0x14017D030 (NtfsTeardownStructures.c)
 *     NtfsCreateFcb @ 0x1401B3170 (NtfsCreateFcb.c)
 *     NtfsAcquireSharedScbForTransaction @ 0x140202000 (NtfsAcquireSharedScbForTransaction.c)
 */

char __fastcall NtfsUpdateDuplicateInfo(__int64 a1, __int64 a2, __int64 a3, __int64 Scb)
{
  __int64 v8; // r15
  __int64 v9; // r12
  char updated; // r14
  _DWORD *v11; // r12
  ULONG v12; // r8d
  int v13; // r9d
  char v14; // al
  int v15; // eax
  __int64 v16; // r8
  __int64 Fcb; // rax
  int v18; // ecx
  size_t v20; // [rsp+70h] [rbp-150h]
  char v21; // [rsp+88h] [rbp-138h]
  int v22; // [rsp+8Ch] [rbp-134h] BYREF
  int v23[2]; // [rsp+90h] [rbp-130h]
  int v24; // [rsp+98h] [rbp-128h]
  __int64 v25; // [rsp+A0h] [rbp-120h]
  __int64 v26; // [rsp+A8h] [rbp-118h]
  __int64 v27; // [rsp+B0h] [rbp-110h]
  _QWORD v28[12]; // [rsp+B8h] [rbp-108h] BYREF
  _QWORD v29[12]; // [rsp+118h] [rbp-A8h] BYREF

  v27 = a1;
  v26 = 0LL;
  v8 = *(_QWORD *)(a2 + 96);
  v9 = 0LL;
  *(_QWORD *)v23 = 0LL;
  memset(v29, 0, 0x5CuLL);
  updated = 0;
  v21 = 0;
  v22 = 1;
  if ( (*(_DWORD *)(v8 + 4) & 0x2000002) != 0 )
    return 0;
  memset(v28, 0, 0x58uLL);
  if ( a2 == *(_QWORD *)(*(_QWORD *)(v8 + 32) + 184LL) )
  {
    a3 = *(_QWORD *)(v8 + 240);
    Scb = *(_QWORD *)(v8 + 32);
    v25 = Scb;
    v11 = v29;
    v29[0] = *(_QWORD *)(a2 + 8);
    LOWORD(v29[8]) = 769;
    WORD1(v29[8]) = asc_140065880[0];
    goto LABEL_9;
  }
  if ( Scb && *(int *)(*(_QWORD *)(Scb + 184) + 176LL) < 0 || (*(_DWORD *)(a2 + 4) & 0x20000) != 0 )
  {
    updated = 1;
    goto LABEL_57;
  }
  if ( a3 )
  {
    if ( (*(_DWORD *)(a3 + 4) & 2) == 0 )
    {
      v11 = *(_DWORD **)(a3 + 192);
      goto LABEL_9;
    }
    goto LABEL_57;
  }
  v21 = NtfsLookupInFileRecord(a1, a2, 0LL, 0LL, 0, 0LL, 0, (__int64)v28);
  if ( !v21 )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 207776, v13, a2 + 8, a2, 0);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x3D00032BA0LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x32BA0u);
    NtfsRaiseStatusInternal(a1, 3221225730LL, (__int64 *)(a2 + 8), a2, 207776LL);
  }
  while ( 1 )
  {
    v11 = (_DWORD *)(v28[0] + *(unsigned __int16 *)(v28[0] + 20LL));
    if ( Scb )
    {
      if ( *v11 == *(_DWORD *)(*(_QWORD *)(Scb + 184) + 8LL) )
        goto LABEL_51;
      if ( v28[5] )
      {
        LODWORD(v20) = 0;
        v14 = NtfsLookupExternalAttribute(a1, a2, 48, 0LL, 0LL, 0, 0LL, v20, (__int64)v28);
      }
      else
      {
        v14 = NtfsLookupInFileRecord(a1, a2, 0LL, 0LL, 0, 0LL, 0, (__int64)v28);
      }
      v21 = v14;
      goto LABEL_43;
    }
    if ( *v11 == *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v8 + 32) + 184LL) + 8LL) )
    {
      Scb = *(_QWORD *)(v8 + 32);
      v25 = Scb;
      NtfsAcquireSharedScbForTransaction(a1);
      goto LABEL_51;
    }
    v15 = *(_DWORD *)(a2 + 8);
    if ( v15 == 5 || (v16 = *(_QWORD *)(a2 + 320), *(_DWORD *)(v16 + 88) == v15) )
      v16 = *(_QWORD *)(*(_QWORD *)(a2 + 96) + 6248LL);
    Fcb = NtfsCreateFcb(a1, v8, v16, *(_QWORD *)v11, 66, (__int64)&v22);
    v18 = Fcb;
    *(_QWORD *)v23 = Fcb;
    if ( *(int *)(Fcb + 176) >= 0 )
      break;
    NtfsReleaseFcbEx(a1, Fcb, 0);
    if ( (v22 & 1) == 0 )
    {
      NtfsTeardownStructures(a1, v23[0], 0LL);
      *(_QWORD *)v23 = 0LL;
    }
    v14 = v21;
LABEL_43:
    if ( !v14 )
      goto LABEL_51;
  }
  if ( (*(_DWORD *)(Fcb + 4) & 8) == 0 )
  {
    NtfsUpdateFcbInfoFromDisk(a1, 0LL, 0LL);
    v18 = v23[0];
  }
  Scb = NtfsCreateScb(a1, v18, 160, (unsigned int)&NtfsFileNameIndex, 0, 0LL, 0LL);
  v25 = Scb;
  if ( (v22 & 1) != 0 )
    NtfsAcquireSharedScbForTransaction(a1);
  else
    NtfsAcquireExclusiveScbEx(a1, Scb, 0);
LABEL_51:
  if ( v21 )
  {
LABEL_9:
    if ( Scb )
    {
      if ( *(_QWORD *)(Scb + 184) != a2 && (*(_DWORD *)(a2 + 184) & 0xD000003C) != 0
        || a3 && (*(_DWORD *)(a3 + 180) & 0x10000000) != 0 )
      {
        v12 = 16;
        v24 = 16;
        if ( (*(_DWORD *)(a2 + 184) & 0x10000000) != 0 || a3 && (*(_DWORD *)(a3 + 180) & 0x10000000) != 0 )
        {
          v12 = 24;
          v24 = 24;
        }
        if ( FsRtlCheckOplockEx((POPLOCK)(Scb + 88), *(PIRP *)(a1 + 112), v12, 0LL, 0LL, 0LL) == -1073741670 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 0xC000009A, 0x32C63u);
          NtfsRaiseStatusInternal(a1, 3221225626LL, 0LL, 0LL, 207971LL);
        }
      }
      updated = NtfsUpdateFileNameInParent(a1, (__int64)v11, v21, 0);
    }
    v9 = *(_QWORD *)v23;
  }
  else
  {
    v9 = *(_QWORD *)v23;
  }
LABEL_57:
  if ( v28[2] )
  {
    CcUnpinData((PVOID)v28[2]);
    v28[2] = 0LL;
  }
  if ( v28[5] )
  {
    CcUnpinData((PVOID)v28[5]);
    v28[5] = 0LL;
  }
  if ( v28[9] )
  {
    CcUnpinData((PVOID)v28[9]);
    v28[9] = 0LL;
  }
  if ( (v22 & 1) == 0 )
  {
    if ( v9 )
      NtfsTeardownStructures(a1, v9, 0LL);
  }
  return updated;
}
