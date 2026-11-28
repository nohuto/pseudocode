/*
 * XREFs of TxfDoSetShortNameWork @ 0x140109C84
 * Callers:
 *     TxfRedoAddFileName @ 0x14010C8F8 (TxfRedoAddFileName.c)
 *     TxfUndoAddFileName @ 0x140112764 (TxfUndoAddFileName.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     ClearFlagInterlocked @ 0x14000C9C0 (ClearFlagInterlocked.c)
 *     NtfsReleaseVcb @ 0x14000CFB0 (NtfsReleaseVcb.c)
 *     NtfsReleaseFcbEx @ 0x14000D580 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveScbEx @ 0x14000F1E0 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsAcquireExclusiveFcb @ 0x14000F8A0 (NtfsAcquireExclusiveFcb.c)
 *     SetFlagInterlocked @ 0x140015190 (SetFlagInterlocked.c)
 *     TxfRaiseOnTempTransLock @ 0x140035388 (TxfRaiseOnTempTransLock.c)
 *     TxfAlreadyWroteClr @ 0x140036F28 (TxfAlreadyWroteClr.c)
 *     TxfDoTempTxLock @ 0x140036F90 (TxfDoTempTxLock.c)
 *     __security_check_cookie @ 0x14005A1B0 (__security_check_cookie.c)
 *     memmove @ 0x14005A340 (memmove.c)
 *     memset @ 0x14005A640 (memset.c)
 *     TxfRaiseBoundsCheckFailure @ 0x1400FCE30 (TxfRaiseBoundsCheckFailure.c)
 *     NtfsCreateAttributeWithValue @ 0x140133720 (NtfsCreateAttributeWithValue.c)
 *     NtfsAddIndexEntry @ 0x1401356F0 (NtfsAddIndexEntry.c)
 *     NtfsRemoveLinkViaFlags @ 0x140153E2C (NtfsRemoveLinkViaFlags.c)
 *     NtfsCheckpointCurrentTransaction @ 0x14016A0D0 (NtfsCheckpointCurrentTransaction.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x14016E304 (TxfUpdateTxfDataAttributeMembers.c)
 *     NtfsCleanupAttributeContext @ 0x140172D90 (NtfsCleanupAttributeContext.c)
 *     NtfsRemovePrefix @ 0x14017FCA0 (NtfsRemovePrefix.c)
 *     NtfsUpdateFileNameFlags @ 0x140187928 (NtfsUpdateFileNameFlags.c)
 *     TxfTransWriteLogArray @ 0x140196C34 (TxfTransWriteLogArray.c)
 *     NtfsLookupLcbByFlags @ 0x1401B6AE0 (NtfsLookupLcbByFlags.c)
 *     NtfsAcquireSharedVcb @ 0x1401BECE0 (NtfsAcquireSharedVcb.c)
 *     NtfsAcquireExclusiveVcb @ 0x1401BFCFC (NtfsAcquireExclusiveVcb.c)
 *     TxfReportDirNotifyOnAbort @ 0x1401E9344 (TxfReportDirNotifyOnAbort.c)
 *     TxfOpenFileCheckId @ 0x1401EDE3C (TxfOpenFileCheckId.c)
 *     TxfOpenByNameInParentWithHandle @ 0x1401EF9D4 (TxfOpenByNameInParentWithHandle.c)
 *     TxfComputeChildOpenResultCode @ 0x1401EFD38 (TxfComputeChildOpenResultCode.c)
 *     TxfGenericCCORCTableMatchColumns @ 0x1401EFE88 (TxfGenericCCORCTableMatchColumns.c)
 *     NtfsRemoveHashEntry @ 0x140200CC0 (NtfsRemoveHashEntry.c)
 *     NtfsRenameLcb @ 0x140223DA0 (NtfsRenameLcb.c)
 *     TxfLookupIsoName @ 0x140228D98 (TxfLookupIsoName.c)
 *     TxfRebuildTxfStructuresForRecovery @ 0x14028CAD4 (TxfRebuildTxfStructuresForRecovery.c)
 */

__int64 __fastcall TxfDoSetShortNameWork(
        __int64 a1,
        const CLFS_LSN *a2,
        __int64 a3,
        char a4,
        char a5,
        CLFS_LSN *a6,
        HANDLE *a7)
{
  int v9; // ebx
  __int64 v10; // rdi
  char v11; // r13
  __int64 v12; // r15
  char v13; // dl
  __int16 v14; // ax
  char v15; // cl
  int v16; // eax
  int v17; // ebx
  unsigned __int64 v18; // rax
  __int64 v19; // rcx
  unsigned __int64 v20; // rax
  __int64 v21; // rcx
  int v22; // ecx
  __int64 v24; // r12
  __int16 v25; // cx
  bool v26; // zf
  unsigned __int16 v27; // cx
  __int64 v28; // r9
  __int64 v29; // rax
  void *v30; // rax
  int v31; // ebx
  __int64 v32; // r8
  char v33; // al
  __int64 v34; // rdx
  unsigned int v35; // eax
  int v36; // r13d
  unsigned __int64 v37; // rax
  __int64 v38; // rcx
  unsigned __int64 v39; // rax
  __int64 v40; // rcx
  int v41; // ecx
  __int64 v42; // r9
  char matched; // al
  __int64 v44; // rdx
  int v45; // eax
  const char *v46; // rdx
  unsigned __int64 v47; // rax
  __int64 v48; // rcx
  unsigned __int64 v49; // rax
  __int64 v50; // rcx
  int v51; // ecx
  char v52; // r8
  int v53; // ecx
  const char *v54; // rax
  unsigned __int64 v55; // rax
  __int64 v56; // rcx
  unsigned __int64 v57; // rax
  __int64 v58; // rcx
  int v59; // ecx
  PHANDLE v60; // rbx
  __int64 v61; // rax
  char v62; // dl
  int v63; // r9d
  char v64; // r10
  __int64 v65; // r13
  char v66; // cl
  _QWORD *v67; // r12
  __m128i v68; // xmm2
  unsigned __int64 v69; // rdi
  char *v70; // rbx
  __int64 v71; // r8
  _BYTE *v72; // rax
  ULONGLONG ullOffset; // rax
  __int64 v74; // rcx
  int v75; // r9d
  __int64 v76; // r10
  _BYTE *v77; // rax
  unsigned int v78; // eax
  __int16 v79; // ax
  unsigned __int16 v80; // ax
  void *v81; // rcx
  _WORD *v82; // rax
  const CLFS_LSN *v83; // rbx
  int v84; // eax
  __int64 v85; // rcx
  int plsn2; // [rsp+20h] [rbp-248h]
  int plsn2a; // [rsp+20h] [rbp-248h]
  int Size; // [rsp+28h] [rbp-240h]
  size_t Sizea; // [rsp+28h] [rbp-240h]
  char v90; // [rsp+71h] [rbp-1F7h]
  char v91; // [rsp+72h] [rbp-1F6h]
  char i; // [rsp+72h] [rbp-1F6h]
  char v94; // [rsp+74h] [rbp-1F4h]
  char v95; // [rsp+76h] [rbp-1F2h]
  char v96; // [rsp+77h] [rbp-1F1h]
  char v97; // [rsp+78h] [rbp-1F0h]
  __int64 v99; // [rsp+88h] [rbp-1E0h] BYREF
  int v100[2]; // [rsp+90h] [rbp-1D8h] BYREF
  void *v101; // [rsp+98h] [rbp-1D0h]
  PVOID P; // [rsp+A0h] [rbp-1C8h]
  void *Src[2]; // [rsp+A8h] [rbp-1C0h] BYREF
  __int64 v104; // [rsp+B8h] [rbp-1B0h] BYREF
  PVOID v105; // [rsp+C0h] [rbp-1A8h] BYREF
  PHANDLE v106; // [rsp+C8h] [rbp-1A0h]
  void *v107; // [rsp+D0h] [rbp-198h]
  CLFS_LSN *v108; // [rsp+D8h] [rbp-190h]
  __int64 v109; // [rsp+E0h] [rbp-188h]
  int v110[4]; // [rsp+E8h] [rbp-180h] BYREF
  __m128i v111; // [rsp+F8h] [rbp-170h] BYREF
  __int64 v112; // [rsp+108h] [rbp-160h]
  int v113; // [rsp+110h] [rbp-158h]
  __int128 v114; // [rsp+118h] [rbp-150h]
  __int64 v115; // [rsp+128h] [rbp-140h]
  __int64 v116; // [rsp+130h] [rbp-138h]
  __int64 v117; // [rsp+138h] [rbp-130h]
  __int64 v118; // [rsp+170h] [rbp-F8h]
  _BYTE v119[96]; // [rsp+180h] [rbp-E8h] BYREF
  _OWORD v120[5]; // [rsp+1E0h] [rbp-88h] BYREF

  v9 = (int)a2;
  v10 = a1;
  *(_QWORD *)v100 = a1;
  v115 = a1;
  v108 = a6;
  v106 = a7;
  v11 = 0;
  *(_QWORD *)v110 = 0LL;
  v99 = 0LL;
  v105 = 0LL;
  *(_OWORD *)Src = 0LL;
  v111.m128i_i64[0] = 0LL;
  v12 = 0LL;
  P = 0LL;
  memset(v119, 0, 0x58uLL);
  v95 = 0;
  if ( *(_DWORD *)(a3 + 64) < 0xB4u )
    TxfRaiseBoundsCheckFailure();
  if ( a4 || a5 || (*(_BYTE *)a3 & 0x40) != 0 )
  {
    v13 = 1;
    v94 = 1;
    v14 = *(_WORD *)(a3 + 172);
    if ( (v14 & 0x80u) == 0 )
      goto LABEL_7;
LABEL_34:
    v96 = 0;
    goto LABEL_8;
  }
  v13 = 0;
  v94 = 0;
  v14 = *(_WORD *)(a3 + 172);
  if ( (v14 & 0x10) == 0 )
    goto LABEL_34;
LABEL_7:
  v96 = 1;
LABEL_8:
  if ( !v13 || (v15 = 1, (v14 & 0x10) == 0) )
    v15 = 0;
  v91 = v15;
  if ( !v13 && (v14 & 0x80u) == 0 )
    v11 = 1;
  if ( v15 || (v90 = 0, v11) )
    v90 = 1;
  v16 = TxfOpenFileCheckId(v10, v9, a3, (int)a3 + 80, 0LL, 2, 0, 0LL, (__int64)v110, (__int64)&v99);
  v17 = v16;
  if ( v16 >= 0 )
  {
    v24 = *(_QWORD *)(v99 + 24);
    v109 = v24;
    v25 = *(_WORD *)(a3 + 96);
    v26 = 2 * v25 == 0;
    v27 = 2 * v25;
    WORD1(v114) = v27;
    LOWORD(v114) = v27;
    if ( v26 )
      v28 = 0LL;
    else
      v28 = a3 + *(unsigned __int16 *)(a3 + 98);
    *((_QWORD *)&v114 + 1) = v28;
    if ( v91 )
    {
      WORD1(Src[0]) = 2 * *(_WORD *)(a3 + 168);
      LOWORD(Src[0]) = WORD1(Src[0]);
      if ( WORD1(Src[0]) )
      {
        v29 = *(unsigned __int16 *)(a3 + 170);
LABEL_48:
        v30 = (void *)(a3 + v29);
LABEL_50:
        Src[1] = v30;
        goto LABEL_51;
      }
    }
    else
    {
      if ( !v11 )
      {
LABEL_51:
        v31 = TxfOpenByNameInParentWithHandle(v10, (int)a2, v110[0], v28, v27 >> 1, Size, v106, &v105);
        v33 = 0;
        for ( i = 0; ; i = 1 )
        {
          v34 = *(_QWORD *)(v10 + 104);
          LOBYTE(v32) = 1;
          if ( v33 )
            NtfsAcquireExclusiveVcb(v10, v34, v32);
          else
            NtfsAcquireSharedVcb(v10, v34, v32);
          if ( v105 )
          {
            v111.m128i_i64[0] = *((_QWORD *)v105 + 3);
            v116 = v111.m128i_i64[0];
            v12 = *(_QWORD *)(v111.m128i_i64[0] + 184);
            v117 = v12;
            NtfsAcquireExclusiveFcb(v10, v12, 0LL, 0);
          }
          NtfsAcquireExclusiveScbEx(v10, v24, 0);
          v35 = TxfComputeChildOpenResultCode(v31, v12, *(_QWORD *)(v24 + 184), (int)a3 + 8, v108);
          v36 = v35;
          if ( (unsigned __int16)v35 == 0x2000 )
          {
            if ( v31 == -1073741801
              || (v37 = (unsigned int)(v31 + 1073741697), (unsigned int)v37 <= 0x22)
              && (v38 = 0x408000001LL, _bittest64(&v38, v37)) )
            {
              ++*((_DWORD *)TxfData + 3);
            }
            else if ( v31 == -1072037845
                   || v31 == -1073741202
                   || v31 == -1073741435
                   || v31 == -1073741496
                   || (v39 = (unsigned int)(v31 + 1073741667), (unsigned int)v39 <= 0x23)
                   && (v40 = 0x800000041LL, _bittest64(&v40, v39))
                   || (unsigned int)(v31 + 1073741811) <= 0x15 && (v41 = 2097219, _bittest(&v41, v31 + 1073741811))
                   || v31 == -2147483626
                   || v31 == -1072037841 )
            {
              ++*((_DWORD *)TxfData + 4);
            }
            goto LABEL_178;
          }
          v42 = v35 >> 15;
          LOWORD(v42) = (a5 != 0 ? 8 : 0) | (a4 != 0 ? 0x20 : 0) | v42 & 6;
          matched = TxfGenericCCORCTableMatchColumns((char *)TxfData + 176, (unsigned __int16)v35, 46LL, v42);
          LOBYTE(v44) = matched;
          v97 = matched;
          if ( (matched & 1) != 0 )
          {
            v45 = v31;
            if ( v36 )
              v45 = v36;
            v46 = "CCORC";
            if ( !v36 )
              v46 = "Status";
            DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 26386, v46, v45);
            if ( v31 == -1073741801
              || (v47 = (unsigned int)(v31 + 1073741697), (unsigned int)v47 <= 0x22)
              && (v48 = 0x408000001LL, _bittest64(&v48, v47)) )
            {
              ++*((_DWORD *)TxfData + 3);
            }
            else if ( v31 == -1072037845
                   || v31 == -1073741202
                   || v31 == -1073741435
                   || v31 == -1073741496
                   || (v49 = (unsigned int)(v31 + 1073741667), (unsigned int)v49 <= 0x23)
                   && (v50 = 0x800000041LL, _bittest64(&v50, v49))
                   || (unsigned int)(v31 + 1073741811) <= 0x15 && (v51 = 2097219, _bittest(&v51, v31 + 1073741811))
                   || v31 == -2147483626
                   || v31 == -1072037841 )
            {
              ++*((_DWORD *)TxfData + 4);
            }
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 0xC0000102, 0x316713u);
            goto LABEL_178;
          }
          v52 = a4;
          if ( a4 && (matched & 2) == 0 )
          {
            v53 = v31;
            if ( v36 )
              v53 = v36;
            v54 = "CCORC";
            if ( !v36 )
              v54 = "Status";
            DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 26395, v54, v53);
            LOBYTE(v44) = v97;
            v52 = a4;
          }
          if ( v31 == -1073741801
            || (v55 = (unsigned int)(v31 + 1073741697), (unsigned int)v55 <= 0x22)
            && (v56 = 0x408000001LL, _bittest64(&v56, v55)) )
          {
            if ( v52 && (v44 & 2) == 0 )
              ++*((_DWORD *)TxfData + 3);
          }
          else if ( v31 == -1072037845
                 || v31 == -1073741202
                 || v31 == -1073741435
                 || v31 == -1073741496
                 || (v57 = (unsigned int)(v31 + 1073741667), (unsigned int)v57 <= 0x23)
                 && (v58 = 0x800000041LL, _bittest64(&v58, v57))
                 || (unsigned int)(v31 + 1073741811) <= 0x15 && (v59 = 2097219, _bittest(&v59, v31 + 1073741811))
                 || v31 == -2147483626
                 || v31 == -1072037841 )
          {
            if ( v52 && (v44 & 2) == 0 )
              ++*((_DWORD *)TxfData + 4);
          }
          v31 = 0;
          if ( (v44 & 4) != 0 )
            goto LABEL_178;
          if ( i
            || (*(_DWORD *)(v12 + 176) & 0x10000000) == 0
            || *(_QWORD *)(v111.m128i_i64[0] + 640) == v111.m128i_i64[0] + 640 )
          {
            break;
          }
          NtfsReleaseVcb(v10, *(_QWORD *)(v10 + 104));
          NtfsReleaseFcbEx(v10, v12, 0);
          NtfsReleaseFcbEx(v10, *(_QWORD *)(v24 + 184), 0);
          v33 = 1;
        }
        v60 = *(PHANDLE *)(*((_QWORD *)v105 + 4) + 72LL);
        v106 = v60;
        if ( !*(_QWORD *)(*(_QWORD *)(v24 + 184) + 328LL) )
          TxfRebuildTxfStructuresForRecovery(v10, v24, a2, 0LL);
        LOBYTE(v44) = 2;
        v61 = NtfsLookupLcbByFlags(v12, v44);
        v65 = v61;
        v66 = v90;
        if ( v61 && v90 )
        {
          LOBYTE(v63) = v62;
          NtfsRenameLcb(v10, v61, (unsigned int)Src, v63, 1);
          v66 = v90;
          v64 = 0;
        }
        v67 = v60[3];
        v109 = (__int64)v67;
        v114 = *(_OWORD *)(v12 + 128);
        v111 = *(__m128i *)(v12 + 144);
        v68 = v111;
        *(_OWORD *)v110 = *(_OWORD *)(v12 + 160);
        v118 = *(_QWORD *)(v12 + 176);
        *(_OWORD *)(v12 + 128) = *(_OWORD *)(a3 + 104);
        *(_OWORD *)(v12 + 144) = *(_OWORD *)(a3 + 120);
        *(_OWORD *)(v12 + 160) = *(_OWORD *)(a3 + 136);
        *(_QWORD *)(v12 + 176) = *(_QWORD *)(a3 + 152);
        *(_QWORD *)(v12 + 152) = _mm_srli_si128(v68, 8).m128i_u64[0];
        *(_DWORD *)(v12 + 176) &= 0xFFFFF5FF;
        if ( (v118 & 0xA00) != 0 )
          *(_DWORD *)(v12 + 176) |= v118 & 0xA00;
        if ( !v66 )
          goto LABEL_135;
        v69 = LOWORD(Src[0]);
        P = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), LOWORD(Src[0]) + 68LL, 0x4D667854u);
        v70 = (char *)P;
        memset(P, 0, v69 + 68);
        v70[65] = 2;
        *(_OWORD *)(v70 + 8) = *(_OWORD *)(a3 + 104);
        *(_OWORD *)(v70 + 24) = *(_OWORD *)(a3 + 120);
        *(_OWORD *)(v70 + 40) = *(_OWORD *)(a3 + 136);
        *((_QWORD *)v70 + 7) = *(_QWORD *)(a3 + 152);
        *(_QWORD *)v70 = *(_QWORD *)(v67[23] + 8LL);
        memmove(v70 + 66, Src[1], (unsigned int)v69);
        v70[64] = v69 >> 1;
        v10 = *(_QWORD *)v100;
        v60 = v106;
        v64 = 0;
        if ( v90 )
        {
          v72 = v106[24];
          if ( v72[65] == 1 )
            goto LABEL_139;
          v71 = (__int64)v67;
        }
        else
        {
LABEL_135:
          v71 = (__int64)v67;
          v72 = v60[24];
        }
        NtfsUpdateFileNameFlags(v10, v12, v71, (__int64)v72, v64);
LABEL_139:
        if ( v96 )
          NtfsRemoveLinkViaFlags(v10, 0LL, 0LL);
        if ( v90 )
        {
          memset(v119, 0, 0x58uLL);
          v95 = 1;
          LODWORD(Sizea) = 2 * *((unsigned __int8 *)P + 64) + 66;
          NtfsCreateAttributeWithValue(v10, v12, 48, 0, (__int64)P, Sizea, 0, v67[23] + 8LL, 1, v119);
          NtfsAddIndexEntry(v10, (int)v67, (int)P, v12 + 8, 0LL, 0LL);
        }
        *(_OWORD *)(v12 + 128) = v114;
        *(__m128i *)(v12 + 144) = v111;
        *(_OWORD *)(v12 + 160) = *(_OWORD *)v110;
        *(_QWORD *)(v12 + 176) = v118;
        if ( a4 )
        {
          if ( !TxfAlreadyWroteClr(v10, a2, 2, 1) )
          {
            memset(v120, 0, sizeof(v120));
            TxfRaiseOnTempTransLock(v10, v67[23]);
            v120[0] = *(_OWORD *)a3;
            v120[1] = *(_OWORD *)(a3 + 16);
            v120[2] = *(_OWORD *)(a3 + 32);
            v120[3] = *(_OWORD *)(a3 + 48);
            v120[4] = *(_OWORD *)(a3 + 64);
            LOWORD(v120[0]) = 65;
            v111.m128i_i64[0] = (__int64)v120;
            v111.m128i_i32[2] = 80;
            v112 = a3 + 80;
            v113 = *(_DWORD *)(a3 + 64) - 80;
            v104 = TxfTransWriteLogArray(
                     (_DWORD)a2,
                     (unsigned int)&v111,
                     2,
                     ~(unsigned __int8)(a2[2].offset.idxRecord >> 3) & 4,
                     v10,
                     0,
                     1,
                     0,
                     0LL);
            TxfDoTempTxLock(*(_QWORD *)(v67[23] + 328LL), (const CLFS_LSN *)&a2[42].ullOffset);
            goto LABEL_149;
          }
          ullOffset = a2[37].ullOffset;
        }
        else
        {
          ullOffset = v108->ullOffset;
        }
        v104 = ullOffset;
LABEL_149:
        TxfUpdateTxfDataAttributeMembers(
          v10,
          v12,
          plsn2,
          0,
          (*(_DWORD *)(v12 + 4) & 0x100000) == 0,
          (__int64)&v104,
          0LL,
          0LL,
          0LL,
          0LL,
          0LL);
        TxfUpdateTxfDataAttributeMembers(
          v10,
          v67[23],
          plsn2a,
          0,
          ~(unsigned __int8)(*(_DWORD *)(v67[23] + 4LL) >> 20) & 2,
          0LL,
          0LL,
          (__int64)&v104,
          0LL,
          0LL,
          0LL);
        NtfsCheckpointCurrentTransaction(v10);
        v76 = 0LL;
        v77 = v60[24];
        if ( v94 )
        {
          v77[65] = *(_BYTE *)(a3 + 174);
          LOBYTE(v74) = v90;
        }
        else
        {
          LOBYTE(v74) = v90;
          v77[65] = v90;
        }
        if ( v65 )
        {
          if ( (_BYTE)v74 )
          {
            LOBYTE(v75) = 2;
            NtfsRenameLcb(v10, v65, (unsigned int)Src, v75, 0);
            v76 = 0LL;
          }
          else
          {
            NtfsRemovePrefix(v74, v65);
            if ( (*(_DWORD *)(v65 + 4) & 0x20) != 0 )
            {
              NtfsRemoveHashEntry(
                v10,
                *(_QWORD *)(*(_QWORD *)(v65 + 48) + 96LL) + 4968LL,
                *(unsigned int *)(v65 + 184),
                v65);
              *(_DWORD *)(v65 + 184) = 0;
              ClearFlagInterlocked((unsigned int *)(v65 + 4), 32);
            }
            SetFlagInterlocked((unsigned int *)(v65 + 4), 2u);
            *(_DWORD *)(v65 + 180) = v76;
            *(_DWORD *)(v65 + 156) = v76;
          }
        }
        if ( v94 == (_BYTE)v76 )
        {
          if ( (*(_DWORD *)(v12 + 4) & 0x20) != 0 )
          {
            v78 = *(_DWORD *)(v12 + 4) & 0xFFFFFFDF;
            goto LABEL_163;
          }
        }
        else if ( (*(_BYTE *)(a3 + 172) & 0x20) != 0 )
        {
          v78 = *(_DWORD *)(v12 + 4) | 0x20;
LABEL_163:
          *(_DWORD *)(v12 + 4) = v78;
        }
        if ( (*(_DWORD *)(v10 + 436) & 0x40) != 0 )
        {
          LODWORD(v101) = 0;
          *(_QWORD *)v100 = 0LL;
          v99 = v76;
          ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(v67[66] + 64LL) + 136LL), 1u);
          if ( *(char *)(a3 + 172) < 0 )
          {
            v83 = a2;
          }
          else
          {
            v79 = *(_WORD *)(a3 + 100);
            v26 = 2 * v79 == 0;
            v80 = 2 * v79;
            WORD1(v106) = v80;
            LOWORD(v106) = v80;
            if ( v26 )
              v81 = 0LL;
            else
              v81 = (void *)(a3 + *(unsigned __int16 *)(a3 + 102));
            v107 = v81;
            LOWORD(v100[0]) = 0;
            HIWORD(v100[0]) = (unsigned __int8)(v80 >> 1);
            v101 = v81;
            v82 = (_WORD *)TxfLookupIsoName(v67[66], v100, 0LL, 0LL, &v99);
            v83 = a2;
            if ( (a2[2].offset.idxRecord & 8) == 0 )
              *v82 &= ~0x10u;
            TxfReportDirNotifyOnAbort(
              v67[66],
              (_DWORD)a2,
              (_DWORD)v82,
              ((*(_DWORD *)(v99 + 92) & 0x10000000) != 0) + 1,
              2);
          }
          if ( (*(_BYTE *)(a3 + 172) & 0x10) != 0 )
          {
            LOWORD(v100[0]) = 0;
            HIWORD(v100[0]) = (unsigned __int8)(LOWORD(Src[0]) >> 1);
            v101 = Src[1];
            v84 = TxfLookupIsoName(v67[66], v100, 0LL, 0LL, &v99);
            if ( (v83[2].offset.idxRecord & 8) == 0 )
              *(_WORD *)v99 |= 0x10u;
            TxfReportDirNotifyOnAbort(v67[66], (_DWORD)v83, v84, ((*(_DWORD *)(v99 + 92) & 0x10000000) != 0) + 1, 1);
          }
          ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(v67[66] + 64LL) + 136LL));
        }
LABEL_178:
        NtfsReleaseVcb(v10, *(_QWORD *)(v10 + 104));
        if ( P )
          ExFreePoolWithTag(P, 0);
        if ( v95 )
          NtfsCleanupAttributeContext(v85, v119);
        return 0LL;
      }
      WORD1(Src[0]) = 2 * *(_WORD *)(a3 + 100);
      LOWORD(Src[0]) = WORD1(Src[0]);
      if ( WORD1(Src[0]) )
      {
        v29 = *(unsigned __int16 *)(a3 + 102);
        goto LABEL_48;
      }
    }
    v30 = 0LL;
    goto LABEL_50;
  }
  if ( !a4 )
    return 0LL;
  DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 26252, "Status", v16);
  if ( v17 == -1073741801
    || (v18 = (unsigned int)(v17 + 1073741697), (unsigned int)v18 <= 0x22)
    && (v19 = 0x408000001LL, _bittest64(&v19, v18)) )
  {
    ++*((_DWORD *)TxfData + 3);
  }
  else if ( v17 == -1072037845
         || v17 == -1073741202
         || v17 == -1073741435
         || v17 == -1073741496
         || (v20 = (unsigned int)(v17 + 1073741667), (unsigned int)v20 <= 0x23)
         && (v21 = 0x800000041LL, _bittest64(&v21, v20))
         || (unsigned int)(v17 + 1073741811) <= 0x15 && (v22 = 2097219, _bittest(&v22, v17 + 1073741811))
         || v17 == -2147483626
         || v17 == -1072037841 )
  {
    ++*((_DWORD *)TxfData + 4);
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 0xC0000102, 0x31668Du);
  return 3221225730LL;
}
