/*
 * XREFs of TxfDoSetShortNameWork @ 0x1C01CB2B8
 * Callers:
 *     TxfRedoAddFileName @ 0x1C01CEB38 (TxfRedoAddFileName.c)
 *     TxfUndoAddFileName @ 0x1C01DBB24 (TxfUndoAddFileName.c)
 * Callees:
 *     NtfsAcquireExclusiveScbEx @ 0x1C0006E3C (NtfsAcquireExclusiveScbEx.c)
 *     NtfsReleaseFcb @ 0x1C000F4D0 (NtfsReleaseFcb.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000F930 (NtfsAcquireExclusiveFcb.c)
 *     __security_check_cookie @ 0x1C0025BE0 (__security_check_cookie.c)
 *     memmove @ 0x1C0025F40 (memmove.c)
 *     memset @ 0x1C0026280 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     TxfAlreadyWroteClr @ 0x1C0047EE4 (TxfAlreadyWroteClr.c)
 *     TxfDoTempTxLock @ 0x1C0048114 (TxfDoTempTxLock.c)
 *     TxfRaiseOnTempTransLock @ 0x1C0048E50 (TxfRaiseOnTempTransLock.c)
 *     NtfsAcquireSharedVcb @ 0x1C00A13E0 (NtfsAcquireSharedVcb.c)
 *     NtfsRemoveHashEntry @ 0x1C00A20D8 (NtfsRemoveHashEntry.c)
 *     NtfsAddIndexEntry @ 0x1C00B07AC (NtfsAddIndexEntry.c)
 *     NtfsCreateAttributeWithValue @ 0x1C00B1468 (NtfsCreateAttributeWithValue.c)
 *     NtfsLookupLcbByFlags @ 0x1C00DA02C (NtfsLookupLcbByFlags.c)
 *     NtfsRemovePrefixSafe @ 0x1C00DA5F8 (NtfsRemovePrefixSafe.c)
 *     NtfsRenameLcb @ 0x1C00DB1B4 (NtfsRenameLcb.c)
 *     NtfsCleanupAttributeContext @ 0x1C00E48A0 (NtfsCleanupAttributeContext.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00E52D4 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsRemoveLinkViaFlags @ 0x1C00ED300 (NtfsRemoveLinkViaFlags.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C0102008 (NtfsAcquireExclusiveVcb.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C0114B78 (TxfUpdateTxfDataAttributeMembers.c)
 *     NtfsUpdateFileNameFlags @ 0x1C0161860 (NtfsUpdateFileNameFlags.c)
 *     TxfRaiseBoundsCheckFailure @ 0x1C01B4284 (TxfRaiseBoundsCheckFailure.c)
 *     TxfComputeChildOpenResultCode @ 0x1C01BE7A8 (TxfComputeChildOpenResultCode.c)
 *     TxfGenericCCORCTableMatchColumns @ 0x1C01BEAA4 (TxfGenericCCORCTableMatchColumns.c)
 *     TxfOpenFileCheckId @ 0x1C01BEDF4 (TxfOpenFileCheckId.c)
 *     TxfLookupIsoName @ 0x1C01C1790 (TxfLookupIsoName.c)
 *     TxfReportDirNotifyOnAbort @ 0x1C01C1AF8 (TxfReportDirNotifyOnAbort.c)
 *     TxfOpenByNameInParentWithHandle @ 0x1C01C59CC (TxfOpenByNameInParentWithHandle.c)
 *     TxfRebuildTxfStructuresForRecovery @ 0x1C01CE27C (TxfRebuildTxfStructuresForRecovery.c)
 *     TxfTransWriteLogArray @ 0x1C01DAD88 (TxfTransWriteLogArray.c)
 */

__int64 __fastcall TxfDoSetShortNameWork(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        char a4,
        char a5,
        CLFS_LSN *a6,
        HANDLE *a7)
{
  __int64 v10; // r15
  char v11; // r8
  __int16 v12; // ax
  char v13; // cl
  char v14; // di
  int v15; // eax
  int v16; // ebx
  unsigned __int64 v17; // rax
  __int64 v18; // rcx
  unsigned __int64 v19; // rax
  __int64 v20; // rcx
  int v21; // ecx
  __int64 v23; // r13
  unsigned __int16 v24; // cx
  WCHAR *v25; // r9
  __int64 v26; // rax
  void *v27; // rax
  int v28; // ebx
  char v29; // al
  __int64 v30; // rdx
  unsigned int v31; // eax
  int v32; // edi
  unsigned __int64 v33; // rax
  __int64 v34; // rcx
  unsigned __int64 v35; // rax
  __int64 v36; // rcx
  int v37; // ecx
  char matched; // al
  char v39; // dl
  int v40; // eax
  const char *v41; // rdx
  unsigned __int64 v42; // rax
  __int64 v43; // rcx
  unsigned __int64 v44; // rax
  __int64 v45; // rcx
  int v46; // ecx
  char v47; // r8
  int v48; // ecx
  const char *v49; // rax
  unsigned __int64 v50; // rax
  __int64 v51; // rcx
  unsigned __int64 v52; // rax
  __int64 v53; // rcx
  int v54; // ecx
  __int16 *v55; // rdi
  HANDLE *v56; // rax
  char v57; // dl
  char v58; // r11
  __int64 v59; // rbx
  __int64 v60; // r13
  __m128i v61; // xmm2
  unsigned __int64 v62; // rdi
  char *v63; // rbx
  __int64 v64; // r8
  __int64 v65; // r9
  __int64 v66; // r8
  __int64 v67; // rdx
  __int64 v68; // rcx
  char v69; // r9
  int v70; // r9d
  ULONGLONG ullOffset; // rax
  __int64 v72; // r9
  char v73; // cl
  HANDLE *v74; // rbx
  int v75; // eax
  unsigned __int16 v76; // ax
  void *v77; // rcx
  __int16 *v78; // rax
  __int64 v79; // rbx
  __int16 *v80; // rax
  __int64 v81; // rcx
  int plsn2; // [rsp+20h] [rbp-258h]
  CLFS_LSN *plsn2a; // [rsp+20h] [rbp-258h]
  int plsn2b; // [rsp+20h] [rbp-258h]
  int v85; // [rsp+28h] [rbp-250h]
  char v86; // [rsp+28h] [rbp-250h]
  char v87; // [rsp+70h] [rbp-208h]
  char v88; // [rsp+71h] [rbp-207h]
  char i; // [rsp+71h] [rbp-207h]
  char v90; // [rsp+73h] [rbp-205h]
  char v92; // [rsp+75h] [rbp-203h]
  char v93; // [rsp+77h] [rbp-201h]
  char v94; // [rsp+78h] [rbp-200h]
  __int16 *v96; // [rsp+88h] [rbp-1F0h] BYREF
  PVOID P; // [rsp+90h] [rbp-1E8h]
  HANDLE *v98; // [rsp+98h] [rbp-1E0h] BYREF
  void *v99; // [rsp+A0h] [rbp-1D8h]
  __int64 v100; // [rsp+A8h] [rbp-1D0h]
  unsigned __int64 v101; // [rsp+B0h] [rbp-1C8h] BYREF
  void *Src; // [rsp+B8h] [rbp-1C0h]
  __int64 v103; // [rsp+C0h] [rbp-1B8h] BYREF
  HANDLE *v104; // [rsp+C8h] [rbp-1B0h]
  _QWORD *v105; // [rsp+D0h] [rbp-1A8h] BYREF
  CLFS_LSN *v106; // [rsp+D8h] [rbp-1A0h]
  __int64 v107; // [rsp+E0h] [rbp-198h] BYREF
  __int64 v108; // [rsp+E8h] [rbp-190h]
  int v109; // [rsp+F0h] [rbp-188h]
  unsigned int v110; // [rsp+F4h] [rbp-184h]
  __int16 *v111; // [rsp+F8h] [rbp-180h]
  void *v112; // [rsp+100h] [rbp-178h]
  __int64 v113; // [rsp+108h] [rbp-170h]
  __int64 v114; // [rsp+110h] [rbp-168h]
  void *v115; // [rsp+118h] [rbp-160h] BYREF
  unsigned __int16 v116; // [rsp+120h] [rbp-158h]
  unsigned __int16 v117; // [rsp+122h] [rbp-156h]
  WCHAR *v118; // [rsp+128h] [rbp-150h]
  __int128 v119; // [rsp+130h] [rbp-148h]
  __m128i v120; // [rsp+140h] [rbp-138h]
  __int128 v121; // [rsp+150h] [rbp-128h]
  __int64 v122; // [rsp+160h] [rbp-118h]
  _OWORD *v123; // [rsp+168h] [rbp-110h] BYREF
  int v124; // [rsp+170h] [rbp-108h]
  __int64 v125; // [rsp+178h] [rbp-100h]
  int v126; // [rsp+180h] [rbp-F8h]
  __int64 v127; // [rsp+188h] [rbp-F0h]
  __int64 v128[12]; // [rsp+190h] [rbp-E8h] BYREF
  _OWORD v129[5]; // [rsp+1F0h] [rbp-88h] BYREF

  v114 = a1;
  v106 = a6;
  v104 = a7;
  v107 = 0LL;
  v105 = 0LL;
  v108 = 0LL;
  v10 = 0LL;
  v113 = 0LL;
  P = 0LL;
  v92 = 0;
  if ( *(_DWORD *)(a3 + 64) < 0xB4u )
    TxfRaiseBoundsCheckFailure();
  if ( !a4 && !a5 && (*(_BYTE *)a3 & 0x40) == 0 )
  {
    v11 = 0;
    v90 = 0;
    v12 = *(_WORD *)(a3 + 172);
    if ( (v12 & 0x10) == 0 )
      goto LABEL_9;
LABEL_10:
    v93 = 1;
    goto LABEL_11;
  }
  v11 = 1;
  v90 = 1;
  v12 = *(_WORD *)(a3 + 172);
  if ( (v12 & 0x80u) == 0 )
    goto LABEL_10;
LABEL_9:
  v93 = 0;
LABEL_11:
  if ( !v11 || (v13 = 1, (v12 & 0x10) == 0) )
    v13 = 0;
  v88 = v13;
  if ( v11 || (v14 = 1, (v12 & 0x80u) != 0) )
    v14 = 0;
  if ( v13 || (v87 = 0, v14) )
    v87 = 1;
  v15 = TxfOpenFileCheckId(a1, a2, a3, a3 + 80, 0LL, 2, 0, 0LL, &v115, &v107);
  v16 = v15;
  if ( v15 >= 0 )
  {
    v23 = *(_QWORD *)(v107 + 24);
    v100 = v23;
    v24 = 2 * *(_WORD *)(a3 + 96);
    v117 = v24;
    v116 = v24;
    if ( v24 )
      v25 = (WCHAR *)(a3 + *(unsigned __int16 *)(a3 + 98));
    else
      v25 = 0LL;
    v118 = v25;
    if ( v88 )
    {
      WORD1(v101) = 2 * *(_WORD *)(a3 + 168);
      LOWORD(v101) = WORD1(v101);
      if ( WORD1(v101) )
      {
        v26 = *(unsigned __int16 *)(a3 + 170);
LABEL_50:
        v27 = (void *)(a3 + v26);
LABEL_52:
        Src = v27;
        goto LABEL_53;
      }
    }
    else
    {
      if ( !v14 )
      {
LABEL_53:
        v28 = TxfOpenByNameInParentWithHandle(a1, a2, v115, v25, v24 >> 1, v85, v104, (PVOID *)&v105);
        v29 = 0;
        for ( i = 0; ; i = 1 )
        {
          v30 = *(_QWORD *)(a1 + 64);
          if ( v29 )
            NtfsAcquireExclusiveVcb(a1, v30, 1);
          else
            NtfsAcquireSharedVcb(a1, v30, 1);
          if ( v105 )
          {
            v108 = v105[3];
            v10 = *(_QWORD *)(v108 + 168);
            v113 = v10;
            NtfsAcquireExclusiveFcb(a1, v10, 0LL, 0);
          }
          NtfsAcquireExclusiveScbEx(a1, v23);
          v31 = TxfComputeChildOpenResultCode(
                  v28,
                  (const CLFS_LSN *)v10,
                  *(const CLFS_LSN **)(v23 + 168),
                  (_QWORD *)(a3 + 8),
                  v106);
          v32 = v31;
          v110 = v31;
          if ( (unsigned __int16)v31 == 0x2000 )
          {
            if ( v28 == -1073741801
              || (v33 = (unsigned int)(v28 + 1073741697), (unsigned int)v33 <= 0x22)
              && (v34 = 0x408000001LL, _bittest64(&v34, v33)) )
            {
              ++*((_DWORD *)TxfData + 3);
            }
            else if ( v28 == -1072037845
                   || v28 == -1073741202
                   || v28 == -1073741435
                   || v28 == -1073741496
                   || (v35 = (unsigned int)(v28 + 1073741667), (unsigned int)v35 <= 0x23)
                   && (v36 = 0x800000041LL, _bittest64(&v36, v35))
                   || (unsigned int)(v28 + 1073741811) <= 0x15 && (v37 = 2097219, _bittest(&v37, v28 + 1073741811))
                   || v28 == -2147483626
                   || v28 == -1072037841 )
            {
              ++*((_DWORD *)TxfData + 4);
            }
            goto LABEL_182;
          }
          matched = TxfGenericCCORCTableMatchColumns(
                      (_QWORD *)TxfData + 22,
                      (unsigned __int16)v31,
                      46,
                      (a5 != 0 ? 8 : 0) | (a4 != 0 ? 0x20 : 0) | (v31 >> 15) & 6);
          v39 = matched;
          v94 = matched;
          if ( (matched & 1) != 0 )
          {
            v40 = v28;
            if ( v32 )
              v40 = v32;
            v41 = "CCORC";
            if ( !v32 )
              v41 = "Status";
            DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 26264, v41, v40);
            if ( v28 == -1073741801
              || (v42 = (unsigned int)(v28 + 1073741697), (unsigned int)v42 <= 0x22)
              && (v43 = 0x408000001LL, _bittest64(&v43, v42)) )
            {
              ++*((_DWORD *)TxfData + 3);
            }
            else if ( v28 == -1072037845
                   || v28 == -1073741202
                   || v28 == -1073741435
                   || v28 == -1073741496
                   || (v44 = (unsigned int)(v28 + 1073741667), (unsigned int)v44 <= 0x23)
                   && (v45 = 0x800000041LL, _bittest64(&v45, v44))
                   || (unsigned int)(v28 + 1073741811) <= 0x15 && (v46 = 2097219, _bittest(&v46, v28 + 1073741811))
                   || v28 == -2147483626
                   || v28 == -1072037841 )
            {
              ++*((_DWORD *)TxfData + 4);
            }
            if ( (_BYTE)NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, -1073741566, 3237529);
            goto LABEL_182;
          }
          v47 = a4;
          if ( a4 && (matched & 2) == 0 )
          {
            v48 = v28;
            if ( v32 )
              v48 = v32;
            v49 = "CCORC";
            if ( !v32 )
              v49 = "Status";
            DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 26273, v49, v48);
            v39 = v94;
            v47 = a4;
          }
          if ( v28 == -1073741801
            || (v50 = (unsigned int)(v28 + 1073741697), (unsigned int)v50 <= 0x22)
            && (v51 = 0x408000001LL, _bittest64(&v51, v50)) )
          {
            if ( v47 && (v39 & 2) == 0 )
              ++*((_DWORD *)TxfData + 3);
          }
          else if ( v28 == -1072037845
                 || v28 == -1073741202
                 || v28 == -1073741435
                 || v28 == -1073741496
                 || (v52 = (unsigned int)(v28 + 1073741667), (unsigned int)v52 <= 0x23)
                 && (v53 = 0x800000041LL, _bittest64(&v53, v52))
                 || (unsigned int)(v28 + 1073741811) <= 0x15 && (v54 = 2097219, _bittest(&v54, v28 + 1073741811))
                 || v28 == -2147483626
                 || v28 == -1072037841 )
          {
            if ( v47 && (v39 & 2) == 0 )
              ++*((_DWORD *)TxfData + 4);
          }
          v28 = 0;
          v109 = 0;
          if ( (v39 & 4) != 0 )
            goto LABEL_182;
          if ( i || (*(_DWORD *)(v10 + 160) & 0x10000000) == 0 || *(_QWORD *)(v108 + 600) == v108 + 600 )
            break;
          ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(a1 + 64) + 2176LL));
          NtfsReleaseFcb(a1, v10);
          NtfsReleaseFcb(a1, *(_QWORD *)(v23 + 168));
          v29 = 1;
        }
        v127 = v105[4];
        v55 = *(__int16 **)(v127 + 72);
        v96 = v55;
        v111 = v55;
        if ( !*(_QWORD *)(*(_QWORD *)(v23 + 168) + 296LL) )
          TxfRebuildTxfStructuresForRecovery(a1, v23, a2, 0LL);
        v56 = (HANDLE *)NtfsLookupLcbByFlags(v10, 2);
        v59 = (__int64)v56;
        v98 = v56;
        v104 = v56;
        if ( v56 && v87 != v58 )
        {
          NtfsRenameLcb(a1, (__int64)v56, (const void **)&v101, v57, 1);
          v58 = 0;
        }
        v60 = *((_QWORD *)v55 + 3);
        v100 = v60;
        v119 = *(_OWORD *)(v10 + 112);
        v120 = *(__m128i *)(v10 + 128);
        v61 = v120;
        v121 = *(_OWORD *)(v10 + 144);
        v122 = *(_QWORD *)(v10 + 160);
        *(_OWORD *)(v10 + 112) = *(_OWORD *)(a3 + 104);
        *(_OWORD *)(v10 + 128) = *(_OWORD *)(a3 + 120);
        *(_OWORD *)(v10 + 144) = *(_OWORD *)(a3 + 136);
        *(_QWORD *)(v10 + 160) = *(_QWORD *)(a3 + 152);
        *(_QWORD *)(v10 + 136) = _mm_srli_si128(v61, 8).m128i_u64[0];
        *(_DWORD *)(v10 + 160) &= 0xFFFFF5FF;
        *(_DWORD *)(v10 + 160) |= v122 & 0xA00;
        if ( v87 )
        {
          v62 = (unsigned __int16)v101;
          P = ExAllocatePoolWithTag((POOL_TYPE)17, (unsigned __int16)v101 + 68LL, 0x4D667854u);
          v63 = (char *)P;
          memset(P, 0, v62 + 68);
          *((_BYTE *)P + 65) = 2;
          *(_OWORD *)(v63 + 8) = *(_OWORD *)(a3 + 104);
          *(_OWORD *)(v63 + 24) = *(_OWORD *)(a3 + 120);
          *(_OWORD *)(v63 + 40) = *(_OWORD *)(a3 + 136);
          *((_QWORD *)v63 + 7) = *(_QWORD *)(a3 + 152);
          *(_QWORD *)v63 = *(_QWORD *)(*(_QWORD *)(v60 + 168) + 8LL);
          memmove(v63 + 66, Src, (unsigned int)v62);
          v63[64] = v62 >> 1;
          v59 = (__int64)v98;
          v55 = v96;
          if ( *(_BYTE *)(*((_QWORD *)v96 + 26) + 65LL) == 1 )
          {
LABEL_142:
            if ( v93 )
              NtfsRemoveLinkViaFlags(a1, v10, v60, 2, 0LL, 0LL);
            if ( v87 )
            {
              memset(v128, 0, 0x58uLL);
              v92 = 1;
              NtfsCreateAttributeWithValue(
                a1,
                v10,
                48,
                0LL,
                P,
                2 * *((unsigned __int8 *)P + 64) + 66,
                0,
                *(_QWORD *)(v60 + 168) + 8LL,
                1,
                v128);
              NtfsAddIndexEntry(a1, v60, (int)P, 2 * (unsigned int)*((unsigned __int8 *)P + 64) + 66, v10 + 8, 0LL, 0LL);
              v55 = v96;
            }
            *(_OWORD *)(v10 + 112) = v119;
            *(__m128i *)(v10 + 128) = v120;
            *(_OWORD *)(v10 + 144) = v121;
            *(_QWORD *)(v10 + 160) = v122;
            if ( a4 )
            {
              if ( !TxfAlreadyWroteClr(a1, (const CLFS_LSN *)a2, 2, 1) )
              {
                TxfRaiseOnTempTransLock(a1, *(_QWORD *)(v60 + 168));
                v129[0] = *(_OWORD *)a3;
                v129[1] = *(_OWORD *)(a3 + 16);
                v129[2] = *(_OWORD *)(a3 + 32);
                v129[3] = *(_OWORD *)(a3 + 48);
                v129[4] = *(_OWORD *)(a3 + 64);
                LOWORD(v129[0]) = 65;
                v123 = v129;
                v124 = 80;
                v125 = a3 + 80;
                v126 = *(_DWORD *)(a3 + 64) - 80;
                v70 = 0;
                if ( (*(_BYTE *)(a2 + 16) & 0x20) == 0 )
                  v70 = 4;
                v103 = TxfTransWriteLogArray(a2, (unsigned int)&v123, 2, v70, a1, 0, 1, 0, 0LL);
                TxfDoTempTxLock(*(_QWORD *)(*(_QWORD *)(v60 + 168) + 296LL), (_QWORD *)(a2 + 336));
LABEL_154:
                TxfUpdateTxfDataAttributeMembers(
                  a1,
                  v10,
                  v64,
                  v65,
                  plsn2,
                  0,
                  (*(_DWORD *)(v10 + 4) & 0x100000) == 0,
                  &v103,
                  0LL,
                  0LL,
                  0LL,
                  0LL,
                  0LL);
                TxfUpdateTxfDataAttributeMembers(
                  a1,
                  *(_QWORD *)(v60 + 168),
                  0LL,
                  v72,
                  plsn2b,
                  0,
                  ~(unsigned __int8)(*(_DWORD *)(*(_QWORD *)(v60 + 168) + 4LL) >> 20) & 2,
                  0LL,
                  0LL,
                  &v103,
                  0LL,
                  0LL,
                  0LL);
                NtfsCheckpointCurrentTransaction(a1);
                if ( v90 )
                  v73 = *(_BYTE *)(a3 + 174);
                else
                  v73 = v87 != 0;
                *(_BYTE *)(*((_QWORD *)v55 + 26) + 65LL) = v73;
                if ( v59 )
                {
                  if ( v87 )
                  {
                    NtfsRenameLcb(a1, v59, (const void **)&v101, 2, 0);
                  }
                  else
                  {
                    FsRtlAcquireHeaderMutex(*(_QWORD *)(v59 + 24) + 104LL);
                    _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(v59 + 24) + 144LL));
                    NtfsRemovePrefixSafe((__int64)v104);
                    _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(v59 + 24) + 144LL));
                    FsRtlReleaseHeaderMutex(*(_QWORD *)(v59 + 24) + 104LL);
                    v74 = v104;
                    if ( (*((_DWORD *)v104 + 1) & 0x20) != 0 )
                    {
                      NtfsRemoveHashEntry(
                        (_DWORD *)(*((_QWORD *)v104[5] + 11) + 4976LL),
                        *((_DWORD *)v104 + 50),
                        (__int64)v104);
                      *((_DWORD *)v74 + 50) = 0;
                      *((_DWORD *)v74 + 1) &= ~0x20u;
                    }
                    *((_DWORD *)v74 + 1) |= 2u;
                    *((_DWORD *)v74 + 49) = 0;
                    *((_DWORD *)v74 + 43) = 0;
                    v60 = v100;
                  }
                }
                if ( v90 )
                {
                  if ( (*(_BYTE *)(a3 + 172) & 0x20) != 0 )
                    *(_DWORD *)(v10 + 4) |= 0x20u;
                }
                else
                {
                  v75 = *(_DWORD *)(v10 + 4);
                  if ( (v75 & 0x20) != 0 )
                    *(_DWORD *)(v10 + 4) = v75 & 0xFFFFFFDF;
                }
                if ( (*(_DWORD *)(a1 + 396) & 0x40) != 0 )
                {
                  ExAcquireResourceExclusiveLite(
                    *(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(v60 + 512) + 64LL) + 136LL),
                    1u);
                  if ( *(char *)(a3 + 172) < 0 )
                  {
                    v79 = a2;
                  }
                  else
                  {
                    v76 = 2 * *(_WORD *)(a3 + 100);
                    WORD1(v111) = v76;
                    LOWORD(v111) = v76;
                    if ( v76 )
                      v77 = (void *)(a3 + *(unsigned __int16 *)(a3 + 102));
                    else
                      v77 = 0LL;
                    v112 = v77;
                    LOWORD(v98) = 0;
                    WORD1(v98) = (unsigned __int8)((unsigned __int64)v76 >> 1);
                    v99 = v77;
                    v78 = TxfLookupIsoName(*(_QWORD *)(v60 + 512), &v98, 0, 0LL, &v96);
                    v79 = a2;
                    if ( (*(_DWORD *)(a2 + 16) & 8) == 0 )
                      *v78 &= ~0x10u;
                    TxfReportDirNotifyOnAbort(
                      *(_QWORD *)(v60 + 512),
                      a2,
                      (__int64)v78,
                      ((*((_DWORD *)v96 + 23) & 0x10000000) != 0) + 1,
                      2);
                  }
                  if ( (*(_BYTE *)(a3 + 172) & 0x10) != 0 )
                  {
                    LOWORD(v98) = 0;
                    WORD1(v98) = (unsigned __int8)(v101 >> 1);
                    v99 = Src;
                    v80 = TxfLookupIsoName(*(_QWORD *)(v60 + 512), &v98, 0, 0LL, &v96);
                    if ( (*(_DWORD *)(v79 + 16) & 8) == 0 )
                      *v96 |= 0x10u;
                    TxfReportDirNotifyOnAbort(
                      *(_QWORD *)(v60 + 512),
                      v79,
                      (__int64)v80,
                      ((*((_DWORD *)v96 + 23) & 0x10000000) != 0) + 1,
                      1);
                  }
                  ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(v60 + 512) + 64LL) + 136LL));
                }
LABEL_182:
                ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(a1 + 64) + 2176LL));
                if ( P )
                  ExFreePoolWithTag(P, 0);
                if ( v92 )
                  NtfsCleanupAttributeContext(v81, v128);
                return 0LL;
              }
              ullOffset = *(_QWORD *)(a2 + 296);
            }
            else
            {
              ullOffset = v106->ullOffset;
            }
            v103 = ullOffset;
            goto LABEL_154;
          }
          v86 = 0;
          plsn2a = (CLFS_LSN *)*((_QWORD *)v96 + 26);
          v69 = 1;
          v66 = v60;
          v67 = v10;
          v68 = a1;
        }
        else
        {
          v86 = v58;
          v66 = v60;
          v67 = v10;
          v68 = a1;
          plsn2a = (CLFS_LSN *)*((_QWORD *)v55 + 26);
          if ( v90 == v58 )
            v69 = 0;
          else
            v69 = *(_BYTE *)(a3 + 174);
        }
        NtfsUpdateFileNameFlags(v68, v67, v66, v69, (__int64)plsn2a, v86);
        goto LABEL_142;
      }
      WORD1(v101) = 2 * *(_WORD *)(a3 + 100);
      LOWORD(v101) = WORD1(v101);
      if ( WORD1(v101) )
      {
        v26 = *(unsigned __int16 *)(a3 + 102);
        goto LABEL_50;
      }
    }
    v27 = 0LL;
    goto LABEL_52;
  }
  if ( !a4 )
    return 0LL;
  DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 26130, "Status", v15);
  if ( v16 == -1073741801
    || (v17 = (unsigned int)(v16 + 1073741697), (unsigned int)v17 <= 0x22)
    && (v18 = 0x408000001LL, _bittest64(&v18, v17)) )
  {
    ++*((_DWORD *)TxfData + 3);
  }
  else if ( v16 == -1072037845
         || v16 == -1073741202
         || v16 == -1073741435
         || v16 == -1073741496
         || (v19 = (unsigned int)(v16 + 1073741667), (unsigned int)v19 <= 0x23)
         && (v20 = 0x800000041LL, _bittest64(&v20, v19))
         || (unsigned int)(v16 + 1073741811) <= 0x15 && (v21 = 2097219, _bittest(&v21, v16 + 1073741811))
         || v16 == -2147483626
         || v16 == -1072037841 )
  {
    ++*((_DWORD *)TxfData + 4);
  }
  if ( (_BYTE)NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, -1073741566, 3237395);
  return 3221225730LL;
}
