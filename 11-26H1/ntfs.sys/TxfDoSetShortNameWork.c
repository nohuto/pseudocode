/*
 * XREFs of TxfDoSetShortNameWork
 * Callers:
 *     TxfRedoAddFileName
 *     TxfUndoAddFileName
 * Callees:
 *     __security_check_cookie
 *     ClearFlagInterlocked
 *     memmove
 *     memset
 *     NtfsAcquireExclusiveFcb
 *     NtfsAcquireExclusiveScbEx
 *     NtfsAcquireExclusiveVcb
 *     NtfsAcquireSharedVcb
 *     NtfsAddIndexEntry
 *     NtfsCheckpointCurrentTransaction
 *     NtfsCleanupAttributeContext
 *     NtfsCreateAttributeWithValue
 *     NtfsLookupLcbByFlags
 *     NtfsReleaseFcbEx
 *     NtfsReleaseVcb
 *     NtfsRemoveHashEntry
 *     NtfsRemoveLinkViaFlags
 *     NtfsRemovePrefix
 *     NtfsRenameLcb
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsUpdateFileNameFlags
 *     SetFlagInterlocked
 *     TxfAlreadyWroteClr
 *     TxfComputeChildOpenResultCode
 *     TxfDoTempTxLock
 *     TxfGenericCCORCTableMatchColumns
 *     TxfLookupIsoName
 *     TxfOpenByNameInParentWithHandle
 *     TxfOpenFileCheckId
 *     TxfRaiseBoundsCheckFailure
 *     TxfRaiseOnTempTransLock
 *     TxfRebuildTxfStructuresForRecovery
 *     TxfReportDirNotifyOnAbort
 *     TxfTransWriteLogArray
 *     TxfUpdateTxfDataAttributeMembers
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
  WCHAR *v28; // r9
  __int64 v29; // rax
  void *v30; // rax
  int v31; // ebx
  char v32; // al
  __int64 v33; // rdx
  unsigned int v34; // eax
  unsigned int v35; // r13d
  unsigned __int64 v36; // rax
  __int64 v37; // rcx
  unsigned __int64 v38; // rax
  __int64 v39; // rcx
  int v40; // ecx
  char matched; // al
  char v42; // dl
  int v43; // eax
  const char *v44; // rdx
  unsigned __int64 v45; // rax
  __int64 v46; // rcx
  unsigned __int64 v47; // rax
  __int64 v48; // rcx
  int v49; // ecx
  char v50; // r8
  int v51; // ecx
  const char *v52; // rax
  unsigned __int64 v53; // rax
  __int64 v54; // rcx
  unsigned __int64 v55; // rax
  __int64 v56; // rcx
  int v57; // ecx
  PHANDLE v58; // rbx
  _QWORD *v59; // rax
  char v60; // dl
  char v61; // r10
  __int64 v62; // r13
  char v63; // cl
  __int64 v64; // r12
  __m128i v65; // xmm2
  unsigned __int64 v66; // rdi
  char *v67; // rbx
  __int64 v68; // r8
  __int64 v69; // r9
  __int64 v70; // r8
  char v71; // r9
  _BYTE *v72; // rax
  ULONGLONG Internal; // rax
  __int64 v74; // r9
  __int64 v75; // rcx
  __int16 *v76; // r10
  _BYTE *v77; // rax
  unsigned int v78; // eax
  __int16 v79; // ax
  unsigned __int16 v80; // ax
  __int64 v81; // rcx
  __int16 *v82; // rax
  __int64 v83; // rbx
  __int16 *v84; // rax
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
  __int16 *v99; // [rsp+88h] [rbp-1E0h] BYREF
  int v100[2]; // [rsp+90h] [rbp-1D8h] BYREF
  void *v101; // [rsp+98h] [rbp-1D0h]
  PVOID P; // [rsp+A0h] [rbp-1C8h]
  void *Src[2]; // [rsp+A8h] [rbp-1C0h] BYREF
  __int64 v104; // [rsp+B8h] [rbp-1B0h] BYREF
  PVOID v105; // [rsp+C0h] [rbp-1A8h] BYREF
  PHANDLE v106; // [rsp+C8h] [rbp-1A0h]
  __int64 v107; // [rsp+D0h] [rbp-198h]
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
  PVOID v119[12]; // [rsp+180h] [rbp-E8h] BYREF
  _OWORD v120[5]; // [rsp+1E0h] [rbp-88h] BYREF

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
  {
    TxfRaiseBoundsCheckFailure();
  }
  if ( a4 || a5 || (*(_BYTE *)a3 & 0x40) != 0 )
  {
    v13 = 1;
    v94 = 1;
    v14 = *(_WORD *)(a3 + 172);
    if ( (v14 & 0x80u) == 0 )
    {
      goto LABEL_7;
    }
LABEL_34:
    v96 = 0;
    goto LABEL_8;
  }
  v13 = 0;
  v94 = 0;
  v14 = *(_WORD *)(a3 + 172);
  if ( (v14 & 0x10) == 0 )
  {
    goto LABEL_34;
  }
LABEL_7:
  v96 = 1;
LABEL_8:
  if ( !v13 || (v15 = 1, (v14 & 0x10) == 0) )
  {
    v15 = 0;
  }
  v91 = v15;
  if ( !v13 && (v14 & 0x80u) == 0 )
  {
    v11 = 1;
  }
  if ( v15 || (v90 = 0, v11) )
  {
    v90 = 1;
  }
  v16 = TxfOpenFileCheckId(v10, (PRTL_AVL_TABLE *)a2, a3, (unsigned __int64 *)(a3 + 80), 0LL, 2, 0, 0LL, v110, &v99);
  v17 = v16;
  if ( v16 >= 0 )
  {
    v24 = *((_QWORD *)v99 + 3);
    v109 = v24;
    v25 = *(_WORD *)(a3 + 96);
    v26 = 2 * v25 == 0;
    v27 = 2 * v25;
    WORD1(v114) = v27;
    LOWORD(v114) = v27;
    if ( v26 )
    {
      v28 = 0LL;
    }
    else
    {
      v28 = (WCHAR *)(a3 + *(unsigned __int16 *)(a3 + 98));
    }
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
        v31 = TxfOpenByNameInParentWithHandle(v10, a2, *(void **)v110, v28, v27 >> 1, Size, v106, &v105);
        v32 = 0;
        for ( i = 0; ; i = 1 )
        {
          v33 = *(_QWORD *)(v10 + 104);
          if ( v32 )
          {
            NtfsAcquireExclusiveVcb((GUID *)v10, v33, 1);
          }
          else
          {
            NtfsAcquireSharedVcb(v10, v33, 1);
          }
          if ( v105 )
          {
            v111.m128i_i64[0] = *((_QWORD *)v105 + 3);
            v116 = v111.m128i_i64[0];
            v12 = *(_QWORD *)(v111.m128i_i64[0] + 184);
            v117 = v12;
            NtfsAcquireExclusiveFcb(v10, v12, 0LL, 0);
          }
          NtfsAcquireExclusiveScbEx((_QWORD *)v10, v24, 0);
          v34 = TxfComputeChildOpenResultCode(v31, v12, *(_QWORD *)(v24 + 184), (_QWORD *)(a3 + 8), v108);
          v35 = v34;
          if ( (unsigned __int16)v34 == 0x2000 )
          {
            if ( v31 == -1073741801
              || (v36 = (unsigned int)(v31 + 1073741697), (unsigned int)v36 <= 0x22)
              && (v37 = 0x408000001LL, _bittest64(&v37, v36)) )
            {
              ++*((_DWORD *)TxfData + 3);
            }
            else if ( v31 == -1072037845
                   || v31 == -1073741202
                   || v31 == -1073741435
                   || v31 == -1073741496
                   || (v38 = (unsigned int)(v31 + 1073741667), (unsigned int)v38 <= 0x23)
                   && (v39 = 0x800000041LL, _bittest64(&v39, v38))
                   || (unsigned int)(v31 + 1073741811) <= 0x15 && (v40 = 2097219, _bittest(&v40, v31 + 1073741811))
                   || v31 == -2147483626
                   || v31 == -1072037841 )
            {
              ++*((_DWORD *)TxfData + 4);
            }
            goto LABEL_181;
          }
          matched = TxfGenericCCORCTableMatchColumns(
                      (__int64)TxfData + 176,
                      (unsigned __int16)v34,
                      0x2Eu,
                      (a5 != 0 ? 8 : 0) | (a4 != 0 ? 0x20 : 0) | (v34 >> 15) & 6);
          v42 = matched;
          v97 = matched;
          if ( (matched & 1) != 0 )
          {
            v43 = v31;
            if ( v35 )
            {
              v43 = v35;
            }
            v44 = "CCORC";
            if ( !v35 )
            {
              v44 = "Status";
            }
            DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 26386, v44, v43);
            if ( v31 == -1073741801
              || (v45 = (unsigned int)(v31 + 1073741697), (unsigned int)v45 <= 0x22)
              && (v46 = 0x408000001LL, _bittest64(&v46, v45)) )
            {
              ++*((_DWORD *)TxfData + 3);
            }
            else if ( v31 == -1072037845
                   || v31 == -1073741202
                   || v31 == -1073741435
                   || v31 == -1073741496
                   || (v47 = (unsigned int)(v31 + 1073741667), (unsigned int)v47 <= 0x23)
                   && (v48 = 0x800000041LL, _bittest64(&v48, v47))
                   || (unsigned int)(v31 + 1073741811) <= 0x15 && (v49 = 2097219, _bittest(&v49, v31 + 1073741811))
                   || v31 == -2147483626
                   || v31 == -1072037841 )
            {
              ++*((_DWORD *)TxfData + 4);
            }
            if ( NtfsStatusDebugFlags )
            {
              NtfsStatusTraceAndDebugInternal(0LL, 0xC0000102, 0x316713u);
            }
            goto LABEL_181;
          }
          v50 = a4;
          if ( a4 && (matched & 2) == 0 )
          {
            v51 = v31;
            if ( v35 )
            {
              v51 = v35;
            }
            v52 = "CCORC";
            if ( !v35 )
            {
              v52 = "Status";
            }
            DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 26395, v52, v51);
            v42 = v97;
            v50 = a4;
          }
          if ( v31 == -1073741801
            || (v53 = (unsigned int)(v31 + 1073741697), (unsigned int)v53 <= 0x22)
            && (v54 = 0x408000001LL, _bittest64(&v54, v53)) )
          {
            if ( v50 && (v42 & 2) == 0 )
            {
              ++*((_DWORD *)TxfData + 3);
            }
          }
          else if ( v31 == -1072037845
                 || v31 == -1073741202
                 || v31 == -1073741435
                 || v31 == -1073741496
                 || (v55 = (unsigned int)(v31 + 1073741667), (unsigned int)v55 <= 0x23)
                 && (v56 = 0x800000041LL, _bittest64(&v56, v55))
                 || (unsigned int)(v31 + 1073741811) <= 0x15 && (v57 = 2097219, _bittest(&v57, v31 + 1073741811))
                 || v31 == -2147483626
                 || v31 == -1072037841 )
          {
            if ( v50 && (v42 & 2) == 0 )
            {
              ++*((_DWORD *)TxfData + 4);
            }
          }
          v31 = 0;
          if ( (v42 & 4) != 0 )
          {
            goto LABEL_181;
          }
          if ( i
            || (*(_DWORD *)(v12 + 176) & 0x10000000) == 0
            || *(_QWORD *)(v111.m128i_i64[0] + 640) == v111.m128i_i64[0] + 640 )
          {
            break;
          }
          NtfsReleaseVcb(v10, *(_QWORD *)(v10 + 104));
          NtfsReleaseFcbEx(v10, v12, 0);
          NtfsReleaseFcbEx(v10, *(_QWORD *)(v24 + 184), 0);
          v32 = 1;
        }
        v58 = *(PHANDLE *)(*((_QWORD *)v105 + 4) + 72LL);
        v106 = v58;
        if ( !*(_QWORD *)(*(_QWORD *)(v24 + 184) + 328LL) )
        {
          TxfRebuildTxfStructuresForRecovery(v10, v24, a2, 0LL);
        }
        v59 = NtfsLookupLcbByFlags(v12, 2);
        v62 = (__int64)v59;
        v63 = v90;
        if ( v59 && v90 )
        {
          NtfsRenameLcb(v10, (__int64)v59, (const void **)Src, v60, 1);
          v63 = v90;
          v61 = 0;
        }
        v64 = (__int64)v58[3];
        v109 = v64;
        v114 = *(_OWORD *)(v12 + 128);
        v111 = *(__m128i *)(v12 + 144);
        v65 = v111;
        *(_OWORD *)v110 = *(_OWORD *)(v12 + 160);
        v118 = *(_QWORD *)(v12 + 176);
        *(_OWORD *)(v12 + 128) = *(_OWORD *)(a3 + 104);
        *(_OWORD *)(v12 + 144) = *(_OWORD *)(a3 + 120);
        *(_OWORD *)(v12 + 160) = *(_OWORD *)(a3 + 136);
        *(_QWORD *)(v12 + 176) = *(_QWORD *)(a3 + 152);
        *(_QWORD *)(v12 + 152) = _mm_srli_si128(v65, 8).m128i_u64[0];
        *(_DWORD *)(v12 + 176) &= 0xFFFFF5FF;
        if ( (v118 & 0xA00) != 0 )
        {
          *(_DWORD *)(v12 + 176) |= v118 & 0xA00;
        }
        if ( !v63 )
        {
          goto LABEL_135;
        }
        v66 = LOWORD(Src[0]);
        P = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), LOWORD(Src[0]) + 68LL, 'MfxT');
        v67 = (char *)P;
        memset(P, 0, v66 + 68);
        v67[65] = 2;
        *(_OWORD *)(v67 + 8) = *(_OWORD *)(a3 + 104);
        *(_OWORD *)(v67 + 24) = *(_OWORD *)(a3 + 120);
        *(_OWORD *)(v67 + 40) = *(_OWORD *)(a3 + 136);
        *((_QWORD *)v67 + 7) = *(_QWORD *)(a3 + 152);
        *(_QWORD *)v67 = *(_QWORD *)(*(_QWORD *)(v64 + 184) + 8LL);
        memmove(v67 + 66, Src[1], (unsigned int)v66);
        v67[64] = v66 >> 1;
        v10 = *(_QWORD *)v100;
        v58 = v106;
        v61 = 0;
        if ( v90 )
        {
          v72 = v106[24];
          if ( v72[65] == 1 )
          {
            goto LABEL_142;
          }
          v71 = 1;
          v70 = v64;
        }
        else
        {
LABEL_135:
          v70 = v64;
          if ( v94 == v61 )
          {
            v71 = v61;
          }
          else
          {
            v71 = *(_BYTE *)(a3 + 174);
          }
          v72 = v58[24];
        }
        NtfsUpdateFileNameFlags(v10, (LARGE_INTEGER *)v12, v70, v71, (__int64)v72, v61);
LABEL_142:
        if ( v96 )
        {
          NtfsRemoveLinkViaFlags(v10, v12, v64, 2, 0LL, 0LL);
        }
        if ( v90 )
        {
          memset(v119, 0, 0x58uLL);
          v95 = 1;
          LODWORD(Sizea) = 2 * *((unsigned __int8 *)P + 64) + 66;
          NtfsCreateAttributeWithValue((_DWORD *)v10, v12, 48, 0LL, P, Sizea, 0, *(_QWORD *)(v64 + 184) + 8LL, 1, v119);
          NtfsAddIndexEntry(v10, v64, (__int64)P, 2 * *((unsigned __int8 *)P + 64) + 66, (_QWORD *)(v12 + 8), 0LL, 0LL);
        }
        *(_OWORD *)(v12 + 128) = v114;
        *(__m128i *)(v12 + 144) = v111;
        *(_OWORD *)(v12 + 160) = *(_OWORD *)v110;
        *(_QWORD *)(v12 + 176) = v118;
        if ( a4 )
        {
          if ( !TxfAlreadyWroteClr(v10, (const CLFS_LSN *)a2, 2, 1) )
          {
            memset(v120, 0, sizeof(v120));
            TxfRaiseOnTempTransLock(v10, *(_QWORD *)(v64 + 184));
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
                     a2,
                     (CLFS_WRITE_ENTRY *)&v111,
                     2u,
                     ~(unsigned __int8)(*(_DWORD *)(a2 + 16) >> 3) & 4,
                     v10,
                     0,
                     1,
                     0,
                     0LL);
            TxfDoTempTxLock(*(_QWORD *)(*(_QWORD *)(v64 + 184) + 328LL), (_QWORD *)(a2 + 336));
            goto LABEL_152;
          }
          Internal = *(_QWORD *)(a2 + 296);
        }
        else
        {
          Internal = v108->Internal;
        }
        v104 = Internal;
LABEL_152:
        TxfUpdateTxfDataAttributeMembers(
          (_DWORD *)v10,
          (LARGE_INTEGER *)v12,
          v68,
          v69,
          plsn2,
          0,
          (*(_DWORD *)(v12 + 4) & 0x100000) == 0,
          &v104,
          0LL,
          0LL,
          0LL,
          0LL,
          0LL);
        TxfUpdateTxfDataAttributeMembers(
          (_DWORD *)v10,
          *(LARGE_INTEGER **)(v64 + 184),
          0LL,
          v74,
          plsn2a,
          0,
          ~(unsigned __int8)(*(_DWORD *)(*(_QWORD *)(v64 + 184) + 4LL) >> 20) & 2,
          0LL,
          0LL,
          &v104,
          0LL,
          0LL,
          0LL);
        NtfsCheckpointCurrentTransaction(v10);
        v76 = 0LL;
        v77 = v58[24];
        if ( v94 )
        {
          v77[65] = *(_BYTE *)(a3 + 174);
          LOBYTE(v75) = v90;
        }
        else
        {
          LOBYTE(v75) = v90;
          v77[65] = v90;
        }
        if ( v62 )
        {
          if ( (_BYTE)v75 )
          {
            NtfsRenameLcb(v10, v62, (const void **)Src, 2, 0);
            v76 = 0LL;
          }
          else
          {
            NtfsRemovePrefix(v75, v62);
            if ( (*(_DWORD *)(v62 + 4) & 0x20) != 0 )
            {
              NtfsRemoveHashEntry(v10, *(_QWORD *)(*(_QWORD *)(v62 + 48) + 96LL) + 4968LL, *(_DWORD *)(v62 + 184), v62);
              *(_DWORD *)(v62 + 184) = 0;
              ClearFlagInterlocked((unsigned int *)(v62 + 4), 32);
            }
            SetFlagInterlocked((unsigned int *)(v62 + 4), 2u);
            *(_DWORD *)(v62 + 180) = (_DWORD)v76;
            *(_DWORD *)(v62 + 156) = (_DWORD)v76;
          }
        }
        if ( v94 == (_BYTE)v76 )
        {
          if ( (*(_DWORD *)(v12 + 4) & 0x20) != 0 )
          {
            v78 = *(_DWORD *)(v12 + 4) & 0xFFFFFFDF;
            goto LABEL_166;
          }
        }
        else if ( (*(_BYTE *)(a3 + 172) & 0x20) != 0 )
        {
          v78 = *(_DWORD *)(v12 + 4) | 0x20;
LABEL_166:
          *(_DWORD *)(v12 + 4) = v78;
        }
        if ( (*(_DWORD *)(v10 + 436) & 0x40) != 0 )
        {
          LODWORD(v101) = 0;
          *(_QWORD *)v100 = 0LL;
          v99 = v76;
          ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(v64 + 528) + 64LL) + 136LL), 1u);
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
            {
              v81 = 0LL;
            }
            else
            {
              v81 = a3 + *(unsigned __int16 *)(a3 + 102);
            }
            v107 = v81;
            LOWORD(v100[0]) = 0;
            HIWORD(v100[0]) = (unsigned __int8)(v80 >> 1);
            v101 = (void *)v81;
            v82 = TxfLookupIsoName(*(_QWORD *)(v64 + 528), v100, 0, 0LL, &v99);
            v83 = a2;
            if ( (*(_DWORD *)(a2 + 16) & 8) == 0 )
            {
              *v82 &= ~0x10u;
            }
            TxfReportDirNotifyOnAbort(
              *(_QWORD *)(v64 + 528),
              a2,
              (__int64)v82,
              ((*((_DWORD *)v99 + 23) & 0x10000000) != 0) + 1,
              2);
          }
          if ( (*(_BYTE *)(a3 + 172) & 0x10) != 0 )
          {
            LOWORD(v100[0]) = 0;
            HIWORD(v100[0]) = (unsigned __int8)(LOWORD(Src[0]) >> 1);
            v101 = Src[1];
            v84 = TxfLookupIsoName(*(_QWORD *)(v64 + 528), v100, 0, 0LL, &v99);
            if ( (*(_DWORD *)(v83 + 16) & 8) == 0 )
            {
              *v99 |= 0x10u;
            }
            TxfReportDirNotifyOnAbort(
              *(_QWORD *)(v64 + 528),
              v83,
              (__int64)v84,
              ((*((_DWORD *)v99 + 23) & 0x10000000) != 0) + 1,
              1);
          }
          ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(v64 + 528) + 64LL) + 136LL));
        }
LABEL_181:
        NtfsReleaseVcb(v10, *(_QWORD *)(v10 + 104));
        if ( P )
        {
          ExFreePoolWithTag(P, 0);
        }
        if ( v95 )
        {
          NtfsCleanupAttributeContext(v85, v119);
        }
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
  {
    return 0LL;
  }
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
  {
    NtfsStatusTraceAndDebugInternal(0LL, 0xC0000102, 0x31668Du);
  }
  return 3221225730LL;
}
