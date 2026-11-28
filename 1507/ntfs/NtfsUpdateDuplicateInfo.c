/*
 * XREFs of NtfsUpdateDuplicateInfo @ 0x1C00B3368
 * Callers:
 *     NtfsUpdateFileDupInfo @ 0x1C0005850 (NtfsUpdateFileDupInfo.c)
 *     NtfsCommonCleanup @ 0x1C00D2CB0 (NtfsCommonCleanup.c)
 *     NtfsUpdateAllInformation @ 0x1C00F0410 (NtfsUpdateAllInformation.c)
 *     NtfsCommonFlushBuffers @ 0x1C00F1C20 (NtfsCommonFlushBuffers.c)
 *     NtfsSetupUsnJournal @ 0x1C0104DA4 (NtfsSetupUsnJournal.c)
 *     NtfsInitializeSecurity @ 0x1C01075F8 (NtfsInitializeSecurity.c)
 *     NtfsSetEncryption @ 0x1C01861AC (NtfsSetEncryption.c)
 * Callees:
 *     NtfsAcquireExclusiveScbEx @ 0x1C0006E3C (NtfsAcquireExclusiveScbEx.c)
 *     NtfsRaiseStatusInternal @ 0x1C001B020 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C0025BE0 (__security_check_cookie.c)
 *     memmove @ 0x1C0025F40 (memmove.c)
 *     memset @ 0x1C0026280 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireExclusiveFcbHoldingFcbTable @ 0x1C003BA34 (NtfsAcquireExclusiveFcbHoldingFcbTable.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C003BF88 (NtfsAttachRepairInfoPriv.c)
 *     NtfsTeardownStructures @ 0x1C00A4D90 (NtfsTeardownStructures.c)
 *     NtfsCreateFcb @ 0x1C00A5EB0 (NtfsCreateFcb.c)
 *     NtfsUpdateFileNameInParent @ 0x1C00B395C (NtfsUpdateFileNameInParent.c)
 *     NtfsUpdateFcbInfoFromDisk @ 0x1C00C2DD0 (NtfsUpdateFcbInfoFromDisk.c)
 *     NtfsLookupInFileRecord @ 0x1C00C4CC0 (NtfsLookupInFileRecord.c)
 *     NtfsCreateScb @ 0x1C00CB030 (NtfsCreateScb.c)
 *     NtfsCleanupAttributeContext @ 0x1C00E48A0 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupExternalAttribute @ 0x1C00F8F90 (NtfsLookupExternalAttribute.c)
 *     NtfsAcquireSharedScbForTransaction @ 0x1C012E304 (NtfsAcquireSharedScbForTransaction.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C016940C (NtfsAttachCorruption_BadFRS.c)
 */

char __fastcall NtfsUpdateDuplicateInfo(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 Scb; // rdi
  __int64 v8; // r13
  _DWORD *Fcb; // r15
  char v10; // r12
  __int64 *v11; // r12
  char v12; // r13
  ULONG v13; // r8d
  char updated; // di
  int v15; // r9d
  __int64 v16; // rdx
  __int64 v17; // rcx
  int v18; // eax
  __int64 v19; // r8
  unsigned __int8 v20; // al
  size_t Size; // [rsp+70h] [rbp-160h]
  int v23; // [rsp+8Ch] [rbp-144h] BYREF
  int v24; // [rsp+90h] [rbp-140h]
  int v25; // [rsp+94h] [rbp-13Ch]
  __int64 v26; // [rsp+98h] [rbp-138h]
  BOOL v27; // [rsp+A0h] [rbp-130h]
  _DWORD *v28; // [rsp+A8h] [rbp-128h]
  __int64 v29; // [rsp+B0h] [rbp-120h]
  __int64 v30; // [rsp+B8h] [rbp-118h]
  __int64 v31; // [rsp+C0h] [rbp-110h]
  __int64 v32[12]; // [rsp+C8h] [rbp-108h] BYREF
  _QWORD v33[12]; // [rsp+128h] [rbp-A8h] BYREF

  Scb = a4;
  v30 = a1;
  v26 = 0LL;
  v8 = *(_QWORD *)(a2 + 88);
  v31 = v8;
  Fcb = 0LL;
  v28 = 0LL;
  LOBYTE(v24) = 0;
  v10 = 1;
  v23 = 1;
  if ( (*(_DWORD *)(v8 + 4) & 0x2000002) != 0 )
    return 0;
  v27 = a4 != 0;
  memset(v32, 0, 0x58uLL);
  if ( a2 == *(_QWORD *)(*(_QWORD *)(v8 + 32) + 168LL) )
  {
    a3 = *(_QWORD *)(v8 + 224);
    Scb = *(_QWORD *)(v8 + 32);
    v29 = Scb;
    v26 = a3 + 168;
    v11 = v33;
    memset(v33, 0, 0x44uLL);
    v33[0] = *(_QWORD *)(a2 + 8);
    LOWORD(v33[8]) = 769;
    memmove((char *)&v33[8] + 2, L".", 2uLL);
    v12 = v24;
    goto LABEL_9;
  }
  if ( Scb && *(int *)(*(_QWORD *)(Scb + 168) + 160LL) < 0 || (*(_DWORD *)(a2 + 4) & 0x20000) != 0 )
  {
    updated = 1;
    goto LABEL_55;
  }
  if ( a3 )
  {
    if ( (*(_DWORD *)(a3 + 4) & 2) != 0 )
      goto LABEL_54;
    v26 = a3 + 168;
    v11 = *(__int64 **)(a3 + 208);
    v12 = v24;
    goto LABEL_9;
  }
  v24 = NtfsLookupInFileRecord(a1, a2, 0LL, 0LL, 0, 0LL, 0, (__int64)v32);
  if ( !(_BYTE)v24 )
  {
    NtfsAttachCorruption_BadFRS(a1, 2, 206945, v15, a2 + 8, a2);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x3D00032861LL);
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741566, 206945);
    NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 206945LL);
  }
  while ( 1 )
  {
    v11 = (__int64 *)(v32[0] + *(unsigned __int16 *)(v32[0] + 20));
    if ( v27 )
    {
      if ( *(_DWORD *)v11 == *(_DWORD *)(*(_QWORD *)(Scb + 168) + 8LL) )
        goto LABEL_26;
      goto LABEL_41;
    }
    if ( *(_DWORD *)v11 == *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v8 + 32) + 168LL) + 8LL) )
    {
      Scb = *(_QWORD *)(v8 + 32);
      v29 = Scb;
      v16 = Scb;
      v17 = a1;
LABEL_25:
      NtfsAcquireSharedScbForTransaction(v17, v16);
      goto LABEL_26;
    }
    KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v8 + 616));
    v18 = *(_DWORD *)(a2 + 8);
    if ( v18 == 5 || (v19 = *(_QWORD *)(a2 + 280), *(_DWORD *)(v19 + 88) == v18) )
      v19 = *(_QWORD *)(*(_QWORD *)(a2 + 88) + 6312LL);
    Fcb = NtfsCreateFcb(a1, v8, (volatile signed __int32 *)v19, *v11, 2, (char *)&v23);
    v28 = Fcb;
    if ( (int)Fcb[40] >= 0 )
      break;
    KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v8 + 616));
    if ( (v23 & 1) == 0 )
    {
      NtfsTeardownStructures(a1, (__int64)Fcb, 0LL, 1u, 0LL);
      Fcb = 0LL;
      v28 = 0LL;
    }
LABEL_41:
    if ( v32[5] )
    {
      LODWORD(Size) = 0;
      v20 = NtfsLookupExternalAttribute(a1, a2, 48, 0LL, 0, 0LL, Size, (__int64)v32);
    }
    else
    {
      v20 = NtfsLookupInFileRecord(a1, a2, 0LL, 0LL, 0, 0LL, 0, (__int64)v32);
    }
    v24 = v20;
    if ( !v20 )
      goto LABEL_26;
  }
  NtfsAcquireExclusiveFcbHoldingFcbTable(a1, (__int64)Fcb);
  KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v8 + 616));
  if ( (Fcb[1] & 8) == 0 )
    NtfsUpdateFcbInfoFromDisk(a1, 0LL, 0LL);
  Scb = NtfsCreateScb(a1, (_DWORD)Fcb, 160, (unsigned int)&NtfsFileNameIndex, 0, 0LL, 0LL);
  v29 = Scb;
  v16 = Scb;
  v17 = a1;
  if ( (v23 & 1) != 0 )
    goto LABEL_25;
  NtfsAcquireExclusiveScbEx(a1, Scb);
LABEL_26:
  v12 = v24;
  if ( (_BYTE)v24 )
  {
LABEL_9:
    if ( !Scb )
      goto LABEL_53;
    if ( *(_QWORD *)(Scb + 168) != a2 && (*(_DWORD *)(a2 + 168) & 0xD000003C) != 0
      || a3 && (*(_DWORD *)(a3 + 196) & 0x10000000) != 0 )
    {
      v13 = 16;
      v25 = 16;
      if ( (*(_DWORD *)(a2 + 168) & 0x10000000) != 0 || a3 && (*(_DWORD *)(a3 + 196) & 0x10000000) != 0 )
      {
        v13 = 24;
        v25 = 24;
      }
      if ( FsRtlCheckOplockEx((POPLOCK)(Scb + 88), *(PIRP *)(a1 + 72), v13, 0LL, 0LL, 0LL) == -1073741670 )
      {
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, -1073741670, 207141);
        NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 207141LL);
      }
    }
    updated = NtfsUpdateFileNameInParent(a1, a2, (__int64)v11, v12, 0);
    v10 = v23;
    goto LABEL_55;
  }
LABEL_53:
  v10 = v23;
LABEL_54:
  updated = 0;
LABEL_55:
  if ( v32[2] )
  {
    CcUnpinData((PVOID)v32[2]);
    v32[2] = 0LL;
  }
  if ( v32[5] )
  {
    CcUnpinData((PVOID)v32[5]);
    v32[5] = 0LL;
  }
  if ( v32[9] )
  {
    CcUnpinData((PVOID)v32[9]);
    v32[9] = 0LL;
  }
  if ( (v10 & 1) == 0 )
  {
    if ( Fcb )
      NtfsTeardownStructures(a1, (__int64)Fcb, 0LL, 1u, 0LL);
  }
  return updated;
}
