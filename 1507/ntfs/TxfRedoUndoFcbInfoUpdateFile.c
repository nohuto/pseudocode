/*
 * XREFs of TxfRedoUndoFcbInfoUpdateFile @ 0x1C01D2098
 * Callers:
 *     TxfTransDoNextRedo @ 0x1C01D7268 (TxfTransDoNextRedo.c)
 *     TxfTransDoNextUndo @ 0x1C01D7CCC (TxfTransDoNextUndo.c)
 * Callees:
 *     NtfsReleaseFcb @ 0x1C000F4D0 (NtfsReleaseFcb.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000F930 (NtfsAcquireExclusiveFcb.c)
 *     NtfsRaiseStatusInternal @ 0x1C001B020 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C0025BE0 (__security_check_cookie.c)
 *     memmove @ 0x1C0025F40 (memmove.c)
 *     memset @ 0x1C0026280 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireExclusiveFcbHoldingFcbTable @ 0x1C003BA34 (NtfsAcquireExclusiveFcbHoldingFcbTable.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C003BF88 (NtfsAttachRepairInfoPriv.c)
 *     TxfAlreadyWroteClr @ 0x1C0047EE4 (TxfAlreadyWroteClr.c)
 *     NtfsAcquireSharedVcb @ 0x1C00A13E0 (NtfsAcquireSharedVcb.c)
 *     NtfsCreateFcb @ 0x1C00A5EB0 (NtfsCreateFcb.c)
 *     NtfsUpdateFileNameInIndex @ 0x1C00B42E4 (NtfsUpdateFileNameInIndex.c)
 *     NtfsLookupInFileRecord @ 0x1C00C4CC0 (NtfsLookupInFileRecord.c)
 *     NtfsCreateScb @ 0x1C00CB030 (NtfsCreateScb.c)
 *     NtfsUpdateStandardInformation @ 0x1C00E34A4 (NtfsUpdateStandardInformation.c)
 *     NtfsCleanupAttributeContext @ 0x1C00E48A0 (NtfsCleanupAttributeContext.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00E52D4 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsLookupExternalAttribute @ 0x1C00F8F90 (NtfsLookupExternalAttribute.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C0114B78 (TxfUpdateTxfDataAttributeMembers.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C016940C (NtfsAttachCorruption_BadFRS.c)
 *     TxfRaiseBoundsCheckFailure @ 0x1C01B4284 (TxfRaiseBoundsCheckFailure.c)
 *     TxfOpenFileCheckId @ 0x1C01BEDF4 (TxfOpenFileCheckId.c)
 *     TxfRebuildTxfStructuresForRecovery @ 0x1C01CE27C (TxfRebuildTxfStructuresForRecovery.c)
 *     TxfTransWriteLogArray @ 0x1C01DAD88 (TxfTransWriteLogArray.c)
 */

void __fastcall TxfRedoUndoFcbInfoUpdateFile(__int64 a1, const CLFS_LSN *a2, _BYTE *a3, CLFS_LSN *a4)
{
  _DWORD *Fcb; // r12
  int v8; // ebx
  unsigned __int64 v9; // rax
  __int64 v10; // rcx
  unsigned __int64 v11; // rax
  __int64 v12; // rcx
  int v13; // ecx
  int v14; // r8d
  __int64 v15; // rdi
  __int64 v16; // rcx
  __int64 v17; // rdx
  __int16 v18; // ax
  int v19; // edx
  int v20; // ecx
  const char *v21; // rax
  PVOID PoolWithTag; // rbx
  unsigned int v23; // eax
  unsigned __int16 v24; // cx
  unsigned int v25; // edx
  int v26; // r9d
  ULONGLONG ullOffset; // rax
  __int64 v28; // rax
  int v29; // ecx
  int v30; // ecx
  __int64 v31; // r8
  __int64 v32; // r9
  char v33; // r13
  __int64 *v34; // rbx
  int v35; // eax
  __int64 v36; // r8
  char v37; // al
  __int64 v38; // rcx
  __int64 v39; // rcx
  __int64 v40; // rax
  __int64 v41; // rcx
  int v42; // [rsp+20h] [rbp-1B8h]
  size_t Size; // [rsp+38h] [rbp-1A0h]
  char v44; // [rsp+71h] [rbp-167h]
  unsigned __int16 v45; // [rsp+74h] [rbp-164h]
  __int64 v46; // [rsp+88h] [rbp-150h] BYREF
  __int64 v47; // [rsp+90h] [rbp-148h]
  PVOID P; // [rsp+98h] [rbp-140h]
  PSLIST_ENTRY Scb; // [rsp+A0h] [rbp-138h]
  __int64 v50; // [rsp+A8h] [rbp-130h] BYREF
  CLFS_LSN *plsn1; // [rsp+B0h] [rbp-128h]
  __int64 v52; // [rsp+B8h] [rbp-120h] BYREF
  _DWORD *v53; // [rsp+C0h] [rbp-118h]
  PSLIST_ENTRY v54; // [rsp+C8h] [rbp-110h]
  __int64 v55; // [rsp+D0h] [rbp-108h] BYREF
  __int64 *v56; // [rsp+D8h] [rbp-100h]
  PVOID v57; // [rsp+E0h] [rbp-F8h] BYREF
  int v58; // [rsp+E8h] [rbp-F0h]
  _BYTE *v59; // [rsp+F0h] [rbp-E8h]
  unsigned int v60; // [rsp+F8h] [rbp-E0h]
  __int64 v61[12]; // [rsp+100h] [rbp-D8h] BYREF
  _OWORD v62[3]; // [rsp+160h] [rbp-78h] BYREF
  __int64 v63; // [rsp+190h] [rbp-48h]

  plsn1 = a4;
  v55 = 0LL;
  v50 = 0LL;
  v47 = 0LL;
  v46 = 0LL;
  Fcb = 0LL;
  Scb = 0LL;
  v45 = 0;
  v44 = 0;
  P = 0LL;
  if ( *((_DWORD *)a3 + 16) < 0xA8u )
    TxfRaiseBoundsCheckFailure();
  memset(v61, 0, 0x58uLL);
  v8 = TxfOpenFileCheckId(a1, (__int64)a2, (__int64)a3, (__int64)(a3 + 80), 0LL, 2, a3[74] & 8, 0LL, &v55, &v50);
  if ( v8 >= 0 )
  {
    v47 = *(_QWORD *)(v50 + 24);
    v15 = *(_QWORD *)(v47 + 168);
    NtfsAcquireSharedVcb(a1, *(_QWORD *)(v15 + 88), 0);
    v44 = 1;
    NtfsAcquireExclusiveFcb(a1, v15, 0LL, 0);
    if ( (*(_DWORD *)(v47 + 496) & 0x10000) != 0 )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, -1073741202, 3243075);
      ExRaiseStatus(-1073741202);
    }
    if ( (a2[2].offset.idxRecord & 0x1000) != 0 )
    {
      TxfRebuildTxfStructuresForRecovery(a1, v47, (__int64)a2, &v46);
      v16 = v46;
      v17 = *(_QWORD *)(v46 + 88);
      *(_OWORD *)(v17 + 16) = *((_OWORD *)a3 + 6);
      *(_OWORD *)(v17 + 32) = *((_OWORD *)a3 + 7);
      *(_OWORD *)(v17 + 48) = *((_OWORD *)a3 + 8);
      *(_QWORD *)(v17 + 64) = *((_QWORD *)a3 + 18);
      v18 = *(_WORD *)(v17 + 78) & 0xFFFD;
      *(_WORD *)(v17 + 78) = v18;
      *(_WORD *)(v17 + 78) = v18 | 1;
      ExReleaseResourceLite(*(PERESOURCE *)(v16 + 136));
      v46 = 0LL;
      goto LABEL_82;
    }
    if ( (*a3 & 2) != 0 || ClfsLsnGreater(plsn1, (const CLFS_LSN *)(v15 + 216)) )
    {
      v19 = *(_DWORD *)(v15 + 160);
      if ( ((v19 ^ *((_DWORD *)a3 + 36)) & 0x410) != 0 )
      {
        v20 = -1073741566;
        if ( v19 )
          v20 = *(_DWORD *)(v15 + 160);
        v21 = "CCORC";
        if ( !v19 )
          v21 = "Status";
        DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 31880, v21, v20);
        if ( (_BYTE)NtfsStatusDebugFlags )
        {
          v14 = 3243145;
          goto LABEL_22;
        }
      }
      else
      {
        if ( (*a3 & 2) != 0 && !TxfAlreadyWroteClr(a1, a2, *((_DWORD *)a3 + 1), 1) )
        {
          PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)17, 0xA8uLL, 0x31667854u);
          P = PoolWithTag;
          v23 = *((_DWORD *)a3 + 16);
          if ( v23 > 0xA8 )
            v23 = 168;
          memmove(PoolWithTag, a3, v23);
          v57 = PoolWithTag;
          v58 = 168;
          v24 = 1;
          v25 = 2 * *((unsigned __int16 *)a3 + 44) + 168;
          if ( v25 > 0xA8 )
          {
            v59 = a3 + 168;
            v60 = v25 - 168;
            v24 = 2;
          }
          *(_WORD *)P = 65;
          v26 = 0;
          if ( (a2[2].offset.idxRecord & 0x20) == 0 )
            v26 = 4;
          TxfTransWriteLogArray((_DWORD)a2, (unsigned int)&v57, v24, v26, a1, 0, 1, 0, 0LL);
        }
        if ( (*a3 & 1) != 0 )
          ullOffset = plsn1->ullOffset;
        else
          ullOffset = a2[37].ullOffset;
        v52 = ullOffset;
        v28 = *(_QWORD *)(v15 + 136);
        v29 = *(_DWORD *)(v15 + 160);
        *(_OWORD *)(v15 + 112) = *((_OWORD *)a3 + 6);
        *(_OWORD *)(v15 + 128) = *((_OWORD *)a3 + 7);
        *(_OWORD *)(v15 + 144) = *((_OWORD *)a3 + 8);
        *(_QWORD *)(v15 + 160) = *((_QWORD *)a3 + 18);
        *(_QWORD *)(v15 + 136) = v28;
        *(_DWORD *)(v15 + 160) &= 0xFFFFB1EF;
        *(_DWORD *)(v15 + 160) |= v29 & 0x4E10;
        v62[0] = *(_OWORD *)(v15 + 112);
        v62[1] = *(_OWORD *)(v15 + 128);
        v62[2] = *(_OWORD *)(v15 + 144);
        v63 = *(_QWORD *)(v15 + 160);
        NtfsUpdateStandardInformation(a1, v15);
        NtfsCheckpointCurrentTransaction(a1);
        v30 = *(_DWORD *)(v15 + 8);
        if ( v30 != 5 && *(_DWORD *)(*(_QWORD *)(v15 + 280) + 88LL) != v30 )
        {
          v33 = NtfsLookupInFileRecord(a1, v15, (_DWORD *)(v15 + 8), 48, 0LL, 0LL, 0, 0LL, 0, (__int64)v61);
          if ( !v33 )
          {
            NtfsAttachCorruption_BadFRS(a1, 2u, 3243301, v32, (_DWORD *)(v15 + 8), v15);
            NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0xA100317D25LL);
            if ( (_BYTE)NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, -1073741566, 3243301);
            NtfsRaiseStatusInternal(a1, -1073741566, v15 + 8, v15, 3243301LL);
          }
          v34 = (__int64 *)(v61[0] + *(unsigned __int16 *)(v61[0] + 20));
          v56 = v34;
          while ( v33 )
          {
            if ( !Fcb )
            {
              KeAcquireGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)(v15 + 88) + 616LL));
              v35 = *(_DWORD *)(v15 + 8);
              if ( v35 == 5 || (v36 = *(_QWORD *)(v15 + 280), *(_DWORD *)(v36 + 88) == v35) )
                v36 = *(_QWORD *)(*(_QWORD *)(v15 + 88) + 6312LL);
              Fcb = NtfsCreateFcb(a1, *(_QWORD *)(v15 + 88), (volatile signed __int32 *)v36, *v34, 2, 0LL);
              v53 = Fcb;
              NtfsAcquireExclusiveFcbHoldingFcbTable(a1, (__int64)Fcb);
              KeReleaseGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)(v15 + 88) + 616LL));
              Scb = NtfsCreateScb(a1, (__int64)Fcb, 160, (const void **)&NtfsFileNameIndex, 0, 0LL, 0LL);
              v54 = Scb;
            }
            NtfsUpdateFileNameInIndex(a1, (__int64)Scb, (int)v34, v62, v15 + 8, 0, 0LL);
            ++v45;
            if ( v61[5] )
            {
              LODWORD(Size) = 0;
              v37 = NtfsLookupExternalAttribute(a1, v15, 0x30u, 0LL, 0LL, 0, 0LL, Size, (__int64)v61);
            }
            else
            {
              v37 = NtfsLookupInFileRecord(a1, v15, 0LL, 48, 0LL, 0LL, 0, 0LL, 0, (__int64)v61);
            }
            v33 = v37;
            if ( v37 )
            {
              v34 = (__int64 *)(v61[0] + *(unsigned __int16 *)(v61[0] + 20));
              v56 = v34;
              if ( !Fcb || *(_DWORD *)v34 == Fcb[2] )
              {
                if ( v45 >= 4u )
                {
                  NtfsCheckpointCurrentTransaction(a1);
                  v45 = 0;
                }
              }
              else
              {
                NtfsCheckpointCurrentTransaction(a1);
                NtfsReleaseFcb(a1, (__int64)Fcb);
                Fcb = 0LL;
                v53 = 0LL;
                Scb = 0LL;
                v54 = 0LL;
              }
            }
          }
          TxfUpdateTxfDataAttributeMembers(
            a1,
            v15,
            v31,
            v32,
            v42,
            0,
            ((*(_DWORD *)(v15 + 4) >> 20) & 1) == 0,
            &v52,
            0LL,
            0LL,
            0LL,
            0LL,
            0LL);
          NtfsCheckpointCurrentTransaction(a1);
          v38 = *(_QWORD *)(v15 + 296);
          if ( v38 && (*((_DWORD *)a3 + 38) & 2) != 0 && (*(_DWORD *)(a1 + 396) & 0x40) != 0 )
          {
            ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v38 + 136), 1u);
            v46 = *(_QWORD *)(v15 + 296);
            v39 = *(_QWORD *)(v46 + 48);
            if ( v39 )
              *(_QWORD *)(v39 + 40) = *((_QWORD *)a3 + 20);
            v40 = *(_QWORD *)(v15 + 296);
            if ( (*((_DWORD *)a3 + 38) & 1) != 0 )
              *(_DWORD *)(v40 + 4) |= 0x8000u;
            else
              *(_DWORD *)(v40 + 4) &= ~0x8000u;
          }
        }
      }
    }
  }
  else if ( (a2[2].offset.idxRecord & 0x10) != 0 )
  {
    DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 31758, "Status", v8);
    if ( v8 == -1073741801
      || (v9 = (unsigned int)(v8 + 1073741697), (unsigned int)v9 <= 0x22) && (v10 = 0x408000001LL, _bittest64(&v10, v9)) )
    {
      ++*((_DWORD *)TxfData + 3);
    }
    else if ( v8 == -1072037845
           || v8 == -1073741202
           || v8 == -1073741435
           || v8 == -1073741496
           || (v11 = (unsigned int)(v8 + 1073741667), (unsigned int)v11 <= 0x23)
           && (v12 = 0x800000041LL, _bittest64(&v12, v11))
           || (unsigned int)(v8 + 1073741811) <= 0x15 && (v13 = 2097219, _bittest(&v13, v8 + 1073741811))
           || v8 == -2147483626
           || v8 == -1072037841 )
    {
      ++*((_DWORD *)TxfData + 4);
    }
    if ( (_BYTE)NtfsStatusDebugFlags )
    {
      v14 = 3243023;
LABEL_22:
      NtfsStatusTraceAndDebugInternal(0LL, -1073741566, v14);
    }
  }
LABEL_82:
  v41 = v46;
  if ( v46 )
    ExReleaseResourceLite(*(PERESOURCE *)(v46 + 136));
  if ( v44 )
    ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v47 + 176) + 2176LL));
  NtfsCleanupAttributeContext(v41, v61);
  if ( P )
    ExFreePoolWithTag(P, 0);
}
