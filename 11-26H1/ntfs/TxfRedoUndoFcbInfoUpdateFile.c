/*
 * XREFs of TxfRedoUndoFcbInfoUpdateFile @ 0x1401ED3F0
 * Callers:
 *     TxfTransDoNextRedo @ 0x1401EA7F0 (TxfTransDoNextRedo.c)
 *     TxfTransDoNextUndo @ 0x14023F904 (TxfTransDoNextUndo.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseVcb @ 0x14000CFB0 (NtfsReleaseVcb.c)
 *     NtfsReleaseFcbEx @ 0x14000D580 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveFcb @ 0x14000F8A0 (NtfsAcquireExclusiveFcb.c)
 *     NtfsRaiseStatusInternal @ 0x140011510 (NtfsRaiseStatusInternal.c)
 *     TxfAlreadyWroteClr @ 0x140036F28 (TxfAlreadyWroteClr.c)
 *     NtfsAttachRepairInfoPriv @ 0x140040EEC (NtfsAttachRepairInfoPriv.c)
 *     __security_check_cookie @ 0x14005A1B0 (__security_check_cookie.c)
 *     memmove @ 0x14005A340 (memmove.c)
 *     memset @ 0x14005A640 (memset.c)
 *     TxfRaiseBoundsCheckFailure @ 0x1400FCE30 (TxfRaiseBoundsCheckFailure.c)
 *     NtfsUpdateFileNameInIndex @ 0x14012E450 (NtfsUpdateFileNameInIndex.c)
 *     NtfsLookupInFileRecord @ 0x140132040 (NtfsLookupInFileRecord.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x14014D2B0 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsLookupExternalAttribute @ 0x14014E230 (NtfsLookupExternalAttribute.c)
 *     NtfsCreateScb @ 0x14015F330 (NtfsCreateScb.c)
 *     NtfsCheckpointCurrentTransaction @ 0x14016A0D0 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsUpdateStandardInformation @ 0x14016ABF0 (NtfsUpdateStandardInformation.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x14016E304 (TxfUpdateTxfDataAttributeMembers.c)
 *     NtfsCleanupAttributeContext @ 0x140172D90 (NtfsCleanupAttributeContext.c)
 *     TxfTransWriteLogArray @ 0x140196C34 (TxfTransWriteLogArray.c)
 *     NtfsCreateFcb @ 0x1401B3170 (NtfsCreateFcb.c)
 *     NtfsAcquireSharedVcb @ 0x1401BECE0 (NtfsAcquireSharedVcb.c)
 *     TxfOpenFileCheckId @ 0x1401EDE3C (TxfOpenFileCheckId.c)
 *     TxfRebuildTxfStructuresForRecovery @ 0x14028CAD4 (TxfRebuildTxfStructuresForRecovery.c)
 */

void __fastcall TxfRedoUndoFcbInfoUpdateFile(__int64 a1, const CLFS_LSN *a2, _BYTE *a3, CLFS_LSN *a4)
{
  __int64 v7; // r12
  __int64 v8; // r13
  __int64 v9; // rcx
  int v10; // edi
  __int64 v11; // rdi
  int v12; // edx
  PVOID PoolWithTag; // rcx
  unsigned int v14; // eax
  int v15; // edx
  ULONG v16; // r8d
  ULONGLONG ullOffset; // rax
  __int64 v18; // rax
  int v19; // edx
  int v20; // ecx
  __int64 v21; // r8
  __int64 v22; // r9
  char v23; // r12
  _QWORD *v24; // r15
  __int16 *Scb; // rax
  int v26; // eax
  char v27; // al
  int v28; // eax
  __int64 v29; // r8
  __int64 v30; // rcx
  __int64 v31; // rdx
  int v32; // ecx
  const char *v33; // rax
  unsigned int v34; // r8d
  unsigned __int64 v35; // rax
  unsigned __int64 v36; // rax
  __int64 v37; // rcx
  __int64 v38; // rdx
  __int64 v39; // [rsp+20h] [rbp-1C8h]
  size_t v40; // [rsp+38h] [rbp-1B0h]
  char v41; // [rsp+70h] [rbp-178h]
  int v42; // [rsp+74h] [rbp-174h]
  __int64 v43; // [rsp+78h] [rbp-170h] BYREF
  __int16 v44; // [rsp+80h] [rbp-168h]
  __int64 v45; // [rsp+88h] [rbp-160h]
  PVOID P; // [rsp+90h] [rbp-158h]
  int v47; // [rsp+98h] [rbp-150h] BYREF
  __int16 *v48; // [rsp+A0h] [rbp-148h]
  __int64 v49; // [rsp+A8h] [rbp-140h] BYREF
  CLFS_LSN *plsn1; // [rsp+B0h] [rbp-138h]
  __int64 v51; // [rsp+B8h] [rbp-130h] BYREF
  __int64 v52; // [rsp+C0h] [rbp-128h] BYREF
  _QWORD *v53; // [rsp+C8h] [rbp-120h]
  __int64 v54; // [rsp+D0h] [rbp-118h]
  __int16 *v55; // [rsp+D8h] [rbp-110h]
  __int64 v56; // [rsp+E0h] [rbp-108h]
  CLFS_WRITE_ENTRY v57; // [rsp+E8h] [rbp-100h] BYREF
  _BYTE *v58; // [rsp+F8h] [rbp-F0h]
  int v59; // [rsp+100h] [rbp-E8h]
  _QWORD v60[12]; // [rsp+110h] [rbp-D8h] BYREF
  __int128 v61; // [rsp+170h] [rbp-78h] BYREF
  __int128 v62; // [rsp+180h] [rbp-68h]
  __int128 v63; // [rsp+190h] [rbp-58h]
  __int64 v64; // [rsp+1A0h] [rbp-48h]

  plsn1 = a4;
  v56 = a1;
  v52 = 0LL;
  v49 = 0LL;
  v45 = 0LL;
  v61 = 0LL;
  v62 = 0LL;
  v63 = 0LL;
  v64 = 0LL;
  v7 = 0LL;
  v43 = 0LL;
  v8 = 0LL;
  v48 = 0LL;
  v42 = 0;
  v41 = 0;
  P = 0LL;
  v47 = 0;
  if ( *((_DWORD *)a3 + 16) < 0xA8u )
    TxfRaiseBoundsCheckFailure();
  memset(v60, 0, 0x58uLL);
  v10 = TxfOpenFileCheckId(
          a1,
          (_DWORD)a2,
          (_DWORD)a3,
          (int)a3 + 80,
          0LL,
          2,
          a3[74] & 8,
          0LL,
          (__int64)&v52,
          (__int64)&v49);
  if ( v10 < 0 )
  {
    if ( (a2[2].offset.idxRecord & 0x10) != 0 )
    {
      DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 31910, "Status", v10);
      if ( v10 == -1073741801
        || (v35 = (unsigned int)(v10 + 1073741697), (unsigned int)v35 <= 0x22)
        && (v9 = 0x408000001LL, _bittest64(&v9, v35)) )
      {
        ++*((_DWORD *)TxfData + 3);
      }
      else if ( v10 == -1072037845
             || v10 == -1073741202
             || v10 == -1073741435
             || v10 == -1073741496
             || (v36 = (unsigned int)(v10 + 1073741667), (unsigned int)v36 <= 0x23)
             && (v9 = 0x800000041LL, _bittest64(&v9, v36))
             || (unsigned int)(v10 + 1073741811) <= 0x15
             && (v9 = 2097219LL, _bittest((const int *)&v9, v10 + 1073741811))
             || v10 == -2147483626
             || v10 == -1072037841 )
      {
        ++*((_DWORD *)TxfData + 4);
      }
      if ( NtfsStatusDebugFlags )
      {
        v34 = 3243175;
        goto LABEL_50;
      }
    }
  }
  else
  {
    v45 = *(_QWORD *)(v49 + 24);
    v11 = *(_QWORD *)(v45 + 184);
    NtfsAcquireSharedVcb(a1, *(_QWORD *)(v11 + 96), 0);
    v41 = 1;
    NtfsAcquireExclusiveFcb(a1, v11, 0LL, 0);
    if ( (*(_DWORD *)(v45 + 512) & 0x10000) != 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC000026E, 0x317CDBu);
      ExRaiseStatus(-1073741202);
    }
    if ( (a2[2].offset.idxRecord & 0x1000) != 0 )
    {
      TxfRebuildTxfStructuresForRecovery(a1, v45, a2, &v43);
      v37 = v43;
      v38 = *(_QWORD *)(v43 + 88);
      *(_OWORD *)(v38 + 16) = *((_OWORD *)a3 + 6);
      *(_OWORD *)(v38 + 32) = *((_OWORD *)a3 + 7);
      *(_OWORD *)(v38 + 48) = *((_OWORD *)a3 + 8);
      *(_QWORD *)(v38 + 64) = *((_QWORD *)a3 + 18);
      *(_WORD *)(v38 + 78) &= ~2u;
      *(_WORD *)(v38 + 78) |= 1u;
      ExReleaseResourceLite(*(PERESOURCE *)(v37 + 136));
      v7 = 0LL;
      v43 = 0LL;
      goto LABEL_83;
    }
    if ( (*a3 & 2) != 0 || ClfsLsnGreater(plsn1, (const CLFS_LSN *)(v11 + 240)) )
    {
      v12 = *(_DWORD *)(v11 + 176);
      if ( ((*((_DWORD *)a3 + 36) ^ v12) & 0x410) == 0 )
      {
        if ( (*a3 & 2) != 0 && !TxfAlreadyWroteClr(a1, a2, *((_DWORD *)a3 + 1), 1) )
        {
          PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0xA8uLL, 0x31667854u);
          P = PoolWithTag;
          v14 = *((_DWORD *)a3 + 16);
          if ( v14 > 0xA8 )
            v14 = 168;
          memmove(PoolWithTag, a3, v14);
          v57.Buffer = P;
          v57.ByteLength = 168;
          v15 = 2 * *((unsigned __int16 *)a3 + 44);
          v16 = 1;
          if ( (unsigned int)(v15 + 168) > 0xA8 )
          {
            v58 = a3 + 168;
            v59 = v15;
            v16 = 2;
          }
          *(_WORD *)P = 65;
          TxfTransWriteLogArray(
            (LONGLONG)a2,
            &v57,
            v16,
            ~(unsigned __int8)(a2[2].offset.idxRecord >> 3) & 4,
            a1,
            0,
            1,
            0,
            0LL);
        }
        if ( (*a3 & 1) != 0 )
          ullOffset = plsn1->ullOffset;
        else
          ullOffset = a2[37].ullOffset;
        v51 = ullOffset;
        v18 = *(_QWORD *)(v11 + 152);
        v19 = *(_DWORD *)(v11 + 176);
        *(_OWORD *)(v11 + 128) = *((_OWORD *)a3 + 6);
        *(_OWORD *)(v11 + 144) = *((_OWORD *)a3 + 7);
        *(_OWORD *)(v11 + 160) = *((_OWORD *)a3 + 8);
        *(_QWORD *)(v11 + 176) = *((_QWORD *)a3 + 18);
        *(_QWORD *)(v11 + 152) = v18;
        v20 = *(_DWORD *)(v11 + 176);
        *(_DWORD *)(v11 + 176) = v20 & 0xFFFFB1EF;
        *(_DWORD *)(v11 + 176) = v20 ^ ((unsigned __int16)v19 ^ (unsigned __int16)v20) & 0x4E10;
        v61 = *(_OWORD *)(v11 + 128);
        v62 = *(_OWORD *)(v11 + 144);
        v63 = *(_OWORD *)(v11 + 160);
        v64 = *(_QWORD *)(v11 + 176);
        NtfsUpdateStandardInformation(a1, v11, 0LL);
        NtfsCheckpointCurrentTransaction(a1);
        v9 = *(unsigned int *)(v11 + 8);
        if ( (_DWORD)v9 != 5 && *(_DWORD *)(*(_QWORD *)(v11 + 320) + 88LL) != (_DWORD)v9 )
        {
          v23 = NtfsLookupInFileRecord(a1, v11, (_DWORD *)(v11 + 8), 48, 0LL, 0LL, 0, 0LL, 0, (__int64)v60);
          if ( !v23 )
          {
            NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 3243453, v22, (_DWORD *)(v11 + 8), v11, 0);
            NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0xA100317DBDLL);
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x317DBDu);
            NtfsRaiseStatusInternal(a1, 3221225730LL, (__int64 *)(v11 + 8), v11, 3243453LL);
          }
          v24 = (_QWORD *)(v60[0] + *(unsigned __int16 *)(v60[0] + 20LL));
          v53 = v24;
          while ( v23 )
          {
            if ( v8 )
            {
              Scb = v48;
            }
            else
            {
              v28 = *(_DWORD *)(v11 + 8);
              if ( v28 == 5 || (v29 = *(_QWORD *)(v11 + 320), *(_DWORD *)(v29 + 88) == v28) )
                v29 = *(_QWORD *)(*(_QWORD *)(v11 + 96) + 6248LL);
              LODWORD(v39) = 66;
              v8 = NtfsCreateFcb(a1, *(_QWORD *)(v11 + 96), v29, *v24, v39, &v47);
              v54 = v8;
              Scb = NtfsCreateScb(a1, v8, 160, &NtfsFileNameIndex, 0, 0LL, 0LL);
              v48 = Scb;
              v55 = Scb;
            }
            NtfsUpdateFileNameInIndex(a1, (__int64)Scb, (int)v24, (__int64)&v61, v11 + 8, 0, 0LL);
            HIWORD(v26) = HIWORD(v42);
            LOWORD(v26) = v42 + 1;
            v42 = v26;
            v44 = v26;
            if ( v60[5] )
            {
              LODWORD(v40) = 0;
              v27 = NtfsLookupExternalAttribute(a1, v11, 0x30u, 0LL, 0LL, 0, 0LL, v40, (__int64)v60);
            }
            else
            {
              v27 = NtfsLookupInFileRecord(a1, v11, 0LL, 48, 0LL, 0LL, 0, 0LL, 0, (__int64)v60);
            }
            v23 = v27;
            if ( v27 )
            {
              v24 = (_QWORD *)(v60[0] + *(unsigned __int16 *)(v60[0] + 20LL));
              v53 = v24;
              if ( v8 && *(_DWORD *)v24 != *(_DWORD *)(v8 + 8) )
              {
                NtfsCheckpointCurrentTransaction(a1);
                NtfsReleaseFcbEx(a1, v8, 0);
                v8 = 0LL;
                v54 = 0LL;
                v48 = 0LL;
                v55 = 0LL;
              }
              else if ( (unsigned __int16)v42 >= 4u )
              {
                NtfsCheckpointCurrentTransaction(a1);
                v42 = 0;
                v44 = 0;
              }
            }
          }
          TxfUpdateTxfDataAttributeMembers(
            a1,
            v11,
            v21,
            v22,
            v39,
            0,
            ((*(_DWORD *)(v11 + 4) >> 20) & 1) == 0,
            &v51,
            0LL,
            0LL,
            0LL,
            0LL,
            0LL);
          NtfsCheckpointCurrentTransaction(a1);
          v9 = *(_QWORD *)(v11 + 328);
          if ( v9 && (*((_DWORD *)a3 + 38) & 2) != 0 && (*(_DWORD *)(a1 + 436) & 0x40) != 0 )
          {
            ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v9 + 136), 1u);
            v7 = *(_QWORD *)(v11 + 328);
            v43 = v7;
            v30 = *(_QWORD *)(v7 + 48);
            if ( v30 )
              *(_QWORD *)(v30 + 40) = *((_QWORD *)a3 + 20);
            v31 = *(_QWORD *)(v11 + 328);
            v9 = *(unsigned int *)(v31 + 4);
            if ( (*((_DWORD *)a3 + 38) & 1) != 0 )
              LODWORD(v9) = v9 | 0x8000;
            else
              LODWORD(v9) = v9 & 0xFFFF7FFF;
            *(_DWORD *)(v31 + 4) = v9;
          }
          else
          {
            v7 = v43;
          }
        }
        goto LABEL_83;
      }
      v32 = -1073741566;
      if ( v12 )
        v32 = *(_DWORD *)(v11 + 176);
      v33 = "CCORC";
      if ( !v12 )
        v33 = "Status";
      DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 32032, v33, v32);
      if ( NtfsStatusDebugFlags )
      {
        v34 = 3243297;
LABEL_50:
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000102, v34);
      }
    }
  }
LABEL_83:
  if ( v7 )
    ExReleaseResourceLite(*(PERESOURCE *)(v7 + 136));
  if ( v41 )
    NtfsReleaseVcb(a1, *(_QWORD *)(v45 + 192));
  NtfsCleanupAttributeContext(v9, v60);
  if ( P )
    ExFreePoolWithTag(P, 0);
}
