/*
 * XREFs of NtfsCommonRead @ 0x140019640
 * Callers:
 *     NtfsFsdRead @ 0x140018A80 (NtfsFsdRead.c)
 *     NtfsFspDispatch @ 0x1400259E0 (NtfsFspDispatch.c)
 *     NtfsCommonReadCallout @ 0x140036C30 (NtfsCommonReadCallout.c)
 * Callees:
 *     NtfsLockUserBuffer @ 0x140004AE0 (NtfsLockUserBuffer.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x140004D80 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsCachedRead @ 0x14000FF40 (NtfsCachedRead.c)
 *     NtfsCleanupTransaction @ 0x140011450 (NtfsCleanupTransaction.c)
 *     NtfsRaiseStatusInternal @ 0x140011510 (NtfsRaiseStatusInternal.c)
 *     NtfsInitializeIoContext @ 0x14001B920 (NtfsInitializeIoContext.c)
 *     NtfsReleasePaging @ 0x14001BB70 (NtfsReleasePaging.c)
 *     NtfsSetIoContextAsync @ 0x14001BC10 (NtfsSetIoContextAsync.c)
 *     NtfsFillIrpBuffer @ 0x14001BCFC (NtfsFillIrpBuffer.c)
 *     NtfsNonCachedResidentRead @ 0x14001C3FC (NtfsNonCachedResidentRead.c)
 *     NtfsAcquireResourceShared @ 0x14001E550 (NtfsAcquireResourceShared.c)
 *     NtfsLockFsRtlHeader @ 0x140020100 (NtfsLockFsRtlHeader.c)
 *     NtfsUnlockFsRtlHeader @ 0x140020DE0 (NtfsUnlockFsRtlHeader.c)
 *     NtfsDetermineTransactionType @ 0x140033D44 (NtfsDetermineTransactionType.c)
 *     NtfsHeatLogIo @ 0x140039244 (NtfsHeatLogIo.c)
 *     McTemplateU0p_EtwWriteTransfer @ 0x14003F834 (McTemplateU0p_EtwWriteTransfer.c)
 *     TxfDoPublishCommittedChangesToDefaultReaderSectionWithTryExcept @ 0x14004141C (TxfDoPublishCommittedChangesToDefaultReaderSectionWithTryExcept.c)
 *     TxfDereferenceTxfVscb @ 0x140126A48 (TxfDereferenceTxfVscb.c)
 *     NtfsAcquirePagingShared @ 0x140127304 (NtfsAcquirePagingShared.c)
 *     NtfsAllocateDiskFullContext @ 0x14014951C (NtfsAllocateDiskFullContext.c)
 *     NtfsNonCachedIo @ 0x1401595D0 (NtfsNonCachedIo.c)
 *     NtfsNonCachedNonAlignedIo @ 0x14015A6A8 (NtfsNonCachedNonAlignedIo.c)
 *     NtfsGetScbFileSizes @ 0x14015AE14 (NtfsGetScbFileSizes.c)
 *     NtfsCreateInternalAttributeStream @ 0x140160A3C (NtfsCreateInternalAttributeStream.c)
 *     NtfsUpdateScbFromAttribute @ 0x140161114 (NtfsUpdateScbFromAttribute.c)
 *     NtfsCacheCoherencyFlush @ 0x140179924 (NtfsCacheCoherencyFlush.c)
 *     NtfsUpdateFileTimestampsForAccess @ 0x1401A2B28 (NtfsUpdateFileTimestampsForAccess.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1401D17F0 (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsReserveClusters @ 0x1401D22A0 (NtfsReserveClusters.c)
 *     NtfsAcquirePagingResourceSharedStarveExclusive @ 0x140217680 (NtfsAcquirePagingResourceSharedStarveExclusive.c)
 *     NtfsVolumeDasdIo @ 0x14022C090 (NtfsVolumeDasdIo.c)
 *     InternalNtfsUpdateFileTimestampsFromNonpagedFcb @ 0x1402459EC (InternalNtfsUpdateFileTimestampsFromNonpagedFcb.c)
 *     TxfReadVersion @ 0x14027B394 (TxfReadVersion.c)
 */

__int64 __fastcall NtfsCommonRead(_BYTE *a1, __int64 a2, __int64 a3)
{
  __int64 v4; // r15
  int v6; // r12d
  __int64 v7; // r8
  __int64 v8; // rbx
  __int64 v9; // rdi
  __int64 v10; // rdx
  __int64 v11; // r9
  int v12; // eax
  __int64 v13; // rcx
  int v14; // esi
  int v15; // edx
  unsigned __int8 v16; // r14
  int v17; // esi
  LARGE_INTEGER *v18; // r11
  LARGE_INTEGER v19; // r10
  __int64 LowPart; // rdx
  _DWORD *v21; // r11
  __int64 v22; // rax
  __int64 v23; // rdx
  _QWORD *v24; // r13
  unsigned __int64 v25; // rcx
  __int64 v26; // r11
  __int64 v27; // r9
  __int64 v28; // r8
  int v29; // r10d
  __int64 v30; // rdi
  _QWORD *v31; // rdx
  PIRP TopLevelIrp; // rax
  char v33; // r14
  PVOID v34; // rsi
  signed int v35; // edi
  PVOID v36; // rdi
  char v37; // di
  _QWORD *v38; // rcx
  __int64 v39; // r13
  __int64 v40; // rsi
  LARGE_INTEGER v41; // rcx
  _QWORD *v42; // rdi
  __int64 v43; // r8
  ULONG v44; // edx
  unsigned __int8 v45; // r13
  __int64 v46; // rcx
  int v47; // ecx
  unsigned int v48; // edi
  __int64 v49; // rsi
  unsigned int v50; // r8d
  _BYTE *v51; // rcx
  bool v52; // zf
  int v53; // eax
  int v54; // edi
  char v55; // al
  unsigned int v56; // edx
  PVOID v57; // r13
  _DWORD *v58; // rcx
  unsigned int v59; // eax
  int v60; // edx
  __int64 v61; // rcx
  __int64 v62; // rcx
  __int64 v63; // r8
  PIRP v64; // rax
  __int64 v65; // rax
  struct _ERESOURCE *v66; // rcx
  unsigned __int32 v67; // eax
  FILE_LOCK *v68; // rcx
  char v69; // r14
  bool v70; // r13
  bool v71; // di
  bool v72; // si
  __int64 v73; // rax
  __int64 *v74; // r9
  unsigned __int8 v75; // al
  int v76; // edx
  __int64 v77; // rcx
  __int64 v78; // rax
  char v79; // al
  _BYTE *v80; // rdi
  unsigned __int8 v81; // si
  __int64 v82; // rax
  unsigned int v83; // eax
  char v84; // di
  __int64 v85; // rcx
  __int64 v86; // rdx
  int v87; // eax
  __int64 v88; // rax
  __int64 v89; // rax
  __int64 v90; // rdx
  char v91; // dl
  IO_PRIORITY_HINT IoPriorityHint; // eax
  signed int v93; // eax
  unsigned int v94; // edi
  PVOID v95; // r14
  PVOID v96; // r14
  PVOID v97; // r14
  struct _ERESOURCE *v98; // rcx
  __int64 v99; // rax
  int v100; // eax
  struct _ERESOURCE *v101; // rcx
  unsigned int v102; // esi
  unsigned int v103; // esi
  unsigned int v104; // edi
  PVOID v105; // rsi
  struct _ERESOURCE *v106; // rcx
  unsigned int v107; // esi
  signed __int64 v108; // rdi
  int v109; // eax
  int v110; // eax
  NTSTATUS v111; // eax
  _QWORD *v112; // rcx
  bool v113; // sf
  unsigned int v115; // r8d
  LARGE_INTEGER PerformanceCounter; // rax
  char v117; // al
  int v118; // edx
  struct _ERESOURCE *v119; // rcx
  unsigned int v120; // r8d
  unsigned __int8 v121; // al
  PVOID v122; // r14
  __int64 v123; // rax
  __int64 v124; // rdx
  unsigned int v125; // eax
  int v126; // esi
  __int64 v127; // rax
  int v128; // ebx
  POPLOCK_FS_PREPOST_IRP PostIrpRoutine; // [rsp+20h] [rbp-128h]
  int v130; // [rsp+30h] [rbp-118h]
  int v131; // [rsp+40h] [rbp-108h] BYREF
  PVOID Context; // [rsp+48h] [rbp-100h]
  unsigned int v133; // [rsp+50h] [rbp-F8h]
  unsigned int v134; // [rsp+54h] [rbp-F4h]
  unsigned int v135; // [rsp+58h] [rbp-F0h]
  char v136; // [rsp+5Ch] [rbp-ECh]
  int v137; // [rsp+60h] [rbp-E8h]
  int v138[2]; // [rsp+68h] [rbp-E0h] BYREF
  __int64 v139; // [rsp+70h] [rbp-D8h]
  int v140[2]; // [rsp+78h] [rbp-D0h]
  int v141; // [rsp+80h] [rbp-C8h]
  int v142; // [rsp+84h] [rbp-C4h]
  __int64 v143; // [rsp+88h] [rbp-C0h]
  _QWORD *v144; // [rsp+90h] [rbp-B8h] BYREF
  char v145; // [rsp+98h] [rbp-B0h]
  int v146; // [rsp+9Ch] [rbp-ACh]
  __int64 v147; // [rsp+A0h] [rbp-A8h]
  unsigned int v148; // [rsp+A8h] [rbp-A0h]
  __int64 v149; // [rsp+B0h] [rbp-98h]
  _FILE_OBJECT *v150; // [rsp+B8h] [rbp-90h]
  __int64 v151; // [rsp+C0h] [rbp-88h]
  __int64 v152; // [rsp+C8h] [rbp-80h]
  __int64 v153; // [rsp+D0h] [rbp-78h]
  __int64 v154; // [rsp+D8h] [rbp-70h]
  __int64 v155; // [rsp+E0h] [rbp-68h]
  int v156; // [rsp+E8h] [rbp-60h]
  __int64 v157; // [rsp+F0h] [rbp-58h]
  __int64 v158; // [rsp+F8h] [rbp-50h]
  __int128 v159; // [rsp+100h] [rbp-48h] BYREF
  __int64 v160; // [rsp+110h] [rbp-38h]
  unsigned __int8 v161; // [rsp+158h] [rbp+10h]
  __int64 v162; // [rsp+168h] [rbp+20h] BYREF

  v4 = a2;
  Context = a1;
  v6 = 0;
  v144 = 0LL;
  v159 = 0LL;
  v160 = 0LL;
  v131 = 0;
  if ( (unsigned __int8)IoIrpHasFsTrackOffsetExtensionType(a2) )
    IoClearFsTrackOffsetState(v4);
  v151 = *(_QWORD *)(v4 + 184);
  v7 = *(_QWORD *)(v151 + 48);
  v150 = (_FILE_OBJECT *)v7;
  v8 = *(_QWORD *)(v7 + 24);
  v155 = v8;
  if ( v8 )
  {
    v9 = *(_QWORD *)(v7 + 32);
    v139 = v9;
    v10 = *(_QWORD *)(v8 + 192);
    v147 = v10;
    v11 = *(_QWORD *)(v8 + 184);
    v149 = v11;
    v12 = *(_DWORD *)(v10 + 4);
    if ( (v12 & 1) == 0 && (!v9 || *(_BYTE *)(v9 + 88) != 4 || (v12 & 2) == 0) )
      NtfsRaiseStatusInternal((__int64)a1, 3221226094LL, 0LL, 0LL, 0LL);
    if ( v9 )
      v13 = *(unsigned __int8 *)(v9 + 88);
    else
      v13 = 5LL;
  }
  else
  {
    v10 = 0LL;
    v147 = 0LL;
    v9 = 0LL;
    v139 = 0LL;
    v11 = 0LL;
    v149 = 0LL;
    v13 = 1LL;
  }
  v141 = v13;
  if ( (*(_DWORD *)(v8 + 512) & 0x1000000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0000008, 0x1C00C9u);
    NtfsExtendedCompleteRequestInternal((__int64)a1, v4, -1073741816, v4 != 0, 0);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000008, 0x1C041Au);
    return 3221225480LL;
  }
  else
  {
    if ( (*(_DWORD *)(v10 + 4) & 1) == 0 && (_DWORD)v13 != 4 )
    {
      v54 = -1073741202;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC000026E, 0x1C00C9u);
      NtfsExtendedCompleteRequestInternal((__int64)a1, v4, -1073741202, v4 != 0, 0);
      if ( !NtfsStatusDebugFlags )
        return (unsigned int)v54;
      v115 = 1836071;
      goto LABEL_457;
    }
    v161 = a1[12] & 1;
    v14 = *(_DWORD *)(v4 + 16);
    v15 = v14 & 2;
    v135 = v15;
    v16 = v15 != 0;
    v17 = v14 & 1;
    v134 = v17;
    v142 = *(_DWORD *)(v7 + 80) & 2;
    if ( (_BYTE)v17 && (*(_DWORD *)(v8 + 200) & 0x1000000) != 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC0000810, 0x1C00C9u);
      NtfsExtendedCompleteRequestInternal((__int64)Context, v4, -1073739760, v4 != 0, 0);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000810, 0x1C043Eu);
      return 3221227536LL;
    }
    if ( v9 && (*(_DWORD *)(v9 + 4) & 0x2000) != 0 && !v15 )
    {
      v54 = -1073741811;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC000000D, 0x1C00C9u);
      NtfsExtendedCompleteRequestInternal((__int64)Context, v4, -1073741811, v4 != 0, 0);
      if ( !NtfsStatusDebugFlags )
        return (unsigned int)v54;
      v115 = 1836106;
      goto LABEL_457;
    }
    if ( (*(_DWORD *)(*(_QWORD *)(v8 + 192) + 24LL) & 0x40000) != 0 )
    {
      LOBYTE(v13) = (*(_DWORD *)(*(_QWORD *)(v8 + 184) + 4LL) & 0x100) == 0;
      if ( ((unsigned __int8)v13 & ((*(_BYTE *)(v8 + 512) & 0x20) == 0)) != 0 )
      {
        v13 = 49407LL;
        if ( ((*(_WORD *)(v8 + 460) & 0xC0FF) != 0 || (*(_DWORD *)(v8 + 200) & 8) != 0)
          && *(_DWORD *)(v8 + 256) == 128
          && !*(_DWORD *)(v8 + 448) )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC000049A, 0x1C0468u);
          NtfsExtendedCompleteRequestInternal((__int64)Context, v4, -1073740646, v4 != 0, 0);
          if ( !NtfsStatusDebugFlags )
            return 3221226650LL;
          v120 = 1836137;
LABEL_565:
          NtfsStatusTraceAndDebugInternal(0LL, 0xC000049A, v120);
          return 3221226650LL;
        }
      }
    }
    if ( (*(_DWORD *)(v8 + 200) & 0x20000) != 0 )
    {
      if ( v15 )
      {
        if ( (*((_DWORD *)Context + 4) & 0x100000) == 0
          && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 8) != 0 )
        {
          McTemplateU0p_EtwWriteTransfer(v13, &read_c1165, v8);
        }
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC000049A, 0x1C0493u);
        NtfsExtendedCompleteRequestInternal((__int64)Context, v4, -1073740646, v4 != 0, 0);
        if ( !NtfsStatusDebugFlags )
          return 3221226650LL;
        v120 = 1836180;
        goto LABEL_565;
      }
      v121 = v17;
      if ( (_BYTE)v17 )
        v121 = 0;
      LOBYTE(v17) = v121;
      v134 = v121;
    }
    LOBYTE(v7) = 1;
    InternalNtfsUpdateFileTimestampsFromNonpagedFcb(v11, 0LL, v7);
    v19 = v18[3];
    *(LARGE_INTEGER *)v138 = v19;
    LowPart = v18[1].LowPart;
    *(_QWORD *)v140 = LowPart;
    if ( (_BYTE)v17
      && (((*(_DWORD *)(v147 + 364) - 1) & v19.LowPart) != 0
       || ((*(_DWORD *)(v147 + 364) - 1) & (unsigned int)LowPart) != 0) )
    {
      BYTE1(v131) = 4;
    }
    v21 = Context;
    if ( v9 && (*(_DWORD *)(v9 + 8) & 0x80u) != 0 )
    {
      *((_QWORD *)Context + 2) |= 0x40uLL;
      v21[115] = *(_DWORD *)(v9 + 120);
      v19 = *(LARGE_INTEGER *)v138;
    }
    if ( 0x7FFFFFFFFFFFFFFFLL - v19.QuadPart < LowPart )
    {
      v54 = -1073741811;
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((__int64)v21, 0xC000000D, 0x1C00C9u);
        v21 = Context;
      }
      NtfsExtendedCompleteRequestInternal((__int64)v21, v4, -1073741811, v4 != 0, 0);
      if ( !NtfsStatusDebugFlags )
        return (unsigned int)v54;
      v115 = 1836258;
LABEL_457:
      NtfsStatusTraceAndDebugInternal(0LL, v54, v115);
      return (unsigned int)v54;
    }
    v143 = LowPart + v19.QuadPart;
    v133 = LowPart;
    if ( !(_DWORD)LowPart )
    {
      *((_QWORD *)v21 + 62) = 17LL;
      NtfsExtendedCompleteRequestInternal((__int64)v21, v4, 0, v4 != 0, 1);
      return 0LL;
    }
    if ( !v161
      && v135
      && ((v118 = *(_DWORD *)(v8 + 200), (*(_BYTE *)(v8 + 512) & 8) != 0 || (v118 & 0x20000) != 0)
       || *(_DWORD *)(v8 + 452)
       || *(_QWORD *)(v8 + 504) && v118 >= 0
       || (*(_DWORD *)(*((_QWORD *)v21 + 18) + 12LL) & 0x40) != 0)
      || (*(_DWORD *)(v8 + 200) & 0x20) == 0 )
    {
      v161 = 1;
      v21[3] |= 1u;
    }
    v22 = *(_QWORD *)(v8 + 528);
    if ( v22 && *(_DWORD *)(v22 + 4) == 128 )
    {
      v54 = NtfsDetermineTransactionType((_DWORD)v21, (_DWORD)v150, v8, v9, v16, (__int64)&v144, (__int64)&v131);
      if ( v54 < 0 )
      {
        if ( !NtfsStatusDebugFlags
          || (unsigned int)v54 >= 0xFFFFFFED
          || v54 == -1073741802
          || v54 == -1073741807
          || (unsigned int)(v54 + 2147483643) <= 1 )
        {
          v122 = Context;
        }
        else
        {
          v122 = Context;
          if ( v54 != -1073741608 )
            NtfsStatusTraceAndDebugInternal((__int64)Context, v54, 0x1C00C9u);
        }
        NtfsExtendedCompleteRequestInternal((__int64)v122, v4, v54, v4 != 0, v54 >= 0);
        return (unsigned int)v54;
      }
      v9 = v139;
    }
    v23 = a3;
    v24 = Context;
    NtfsInitializeIoContext(Context, v23, v16);
    v154 = v24[26];
    v158 = v154;
    v26 = v147;
    if ( *(_BYTE *)(v147 + 10496) )
    {
      PerformanceCounter = (LARGE_INTEGER)v24[62];
      if ( PerformanceCounter.QuadPart <= 23 )
      {
        PerformanceCounter = KeQueryPerformanceCounter(0LL);
        v26 = v147;
      }
      *(LARGE_INTEGER *)(v24[26] + 80LL) = PerformanceCounter;
      LODWORD(v162) = 0;
      v27 = v135;
      if ( v135 || (_BYTE)v17 )
        v117 = 0;
      else
        v117 = 2;
      v28 = v161;
      BYTE3(v162) = v161 | v117 | (4 * (v16 | 4));
      v25 = v24[26];
      *(_DWORD *)v25 |= v162;
    }
    else
    {
      v27 = v135;
      v28 = v161;
    }
    v29 = v141;
    if ( v141 != 4 )
    {
      v30 = v149;
      if ( (_DWORD)v27 )
      {
        v31 = (_QWORD *)(*(_QWORD *)(v26 + 808) + 704LL * (HIDWORD(KeGetPcr()[1].LockArray) % NtfsNumberProcessors));
        v28 = *(_QWORD *)v140;
        v25 = (unsigned int)v140[0];
        if ( (*(_DWORD *)(v149 + 4) & 0x100) != 0 )
        {
          if ( v8 == *(_QWORD *)(v26 + 64) )
          {
            ++v31[52];
            v31[53] += v25;
          }
          else
          {
            ++v31[7];
            v31[8] += v25;
          }
          if ( v8 == *(_QWORD *)(v26 + 48) )
          {
            ++v31[14];
            v31[15] += (unsigned int)v28;
          }
          else if ( v8 == *(_QWORD *)(v26 + 32) )
          {
            ++v31[28];
            v31[29] += (unsigned int)v28;
          }
          else if ( v8 == *(_QWORD *)(v26 + 72) )
          {
            ++v31[32];
            v31[33] += (unsigned int)v28;
          }
          else if ( v8 == *(_QWORD *)(v26 + 208) )
          {
            ++v31[40];
            v31[41] += (unsigned int)v28;
          }
        }
        else if ( *(_DWORD *)(v8 + 256) == 128 )
        {
          ++v31[1];
          v31[2] += v25;
        }
        else
        {
          ++v31[48];
          v31[49] += v25;
        }
      }
      else if ( (_BYTE)v17 )
      {
        goto LABEL_29;
      }
      *(_DWORD *)(v8 + 224) = 0;
LABEL_29:
      if ( (_BYTE)v17 && *(_DWORD *)(v30 + 8) <= 3u )
      {
        if ( v24 == (_QWORD *)v24[18] )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal((__int64)v24, 0xC0000010, 0x1C07F9u);
          NtfsRaiseStatusInternal((__int64)v24, 3221225488LL, 0LL, 0LL, 1837049LL);
        }
        v33 = v131;
        goto LABEL_41;
      }
      TopLevelIrp = IoGetTopLevelIrp();
      if ( *((_BYTE *)TopLevelIrp + 1)
        && (*(_DWORD *)(*(_QWORD *)(*((_QWORD *)TopLevelIrp + 3) + 32LL) + 4LL) & 0x200) == 0 )
      {
        *(_BYTE *)TopLevelIrp = 0;
      }
      if ( v135 )
      {
        if ( !*(_QWORD *)(v8 + 16) || ExIsResourceAcquiredSharedLite(*(PERESOURCE *)(*(_QWORD *)(v8 + 184) + 112LL)) )
        {
          if ( *(_DWORD *)(v8 + 516) == 3 && *(_DWORD *)(v8 + 256) == 128 )
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal((__int64)v24, 0xC00004A3, 0x1C07CBu);
            NtfsRaiseStatusInternal((__int64)v24, 3221226659LL, 0LL, 0LL, 1837003LL);
          }
          v33 = v131;
          goto LABEL_35;
        }
        v62 = *(unsigned int *)(*(_QWORD *)(v8 + 184) + 4LL);
        if ( (v62 & 0x100) != 0 )
        {
          LOBYTE(v28) = 1;
          if ( !(unsigned __int8)NtfsAcquireResourceShared(v62, v8, v28) )
            NtfsRaiseStatusInternal((__int64)v24, 3221225688LL, 0LL, 0LL, 1836966LL);
          v33 = v131 | 0x10;
        }
        else
        {
          if ( *((_QWORD *)IoGetTopLevelIrp() + 3) == 7LL )
          {
            LOBYTE(v63) = 1;
            if ( !(unsigned __int8)NtfsAcquirePagingResourceSharedStarveExclusive(v24, v8, v63) )
              NtfsRaiseStatusInternal((__int64)v24, 3221225688LL, 0LL, 0LL, 1836944LL);
          }
          else
          {
            if ( ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v8 + 184) + 104LL) + 64LL)) )
            {
              v33 = v131;
LABEL_95:
              if ( *(_DWORD *)(v8 + 516) == 3 && *(_DWORD *)(v8 + 256) == 128 )
              {
                if ( NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal((__int64)v24, 0xC00004A3, 0x1C07B2u);
                NtfsRaiseStatusInternal((__int64)v24, 3221226659LL, 0LL, 0LL, 1836978LL);
              }
              goto LABEL_35;
            }
            LOBYTE(v28) = 1;
            if ( !(unsigned __int8)NtfsAcquirePagingShared(v24, v8, v28, 0LL) )
              NtfsRaiseStatusInternal((__int64)v24, 3221225688LL, 0LL, 0LL, 1836957LL);
          }
          v33 = v131 | 1;
        }
        LOBYTE(v131) = v33;
        goto LABEL_95;
      }
      v146 = 0;
      v69 = 0;
      LOBYTE(v162) = 0;
      v70 = *(_BYTE *)(v8 + 460) || (v131 & 0x200) != 0;
      v71 = !(_BYTE)v17 || v70;
      v72 = v161 || !v142 && (_BYTE)v17 && IoGetIoPriorityHint((PIRP)v4) < IoPriorityNormal;
      if ( (*((_DWORD *)Context + 3) & 0x100) != 0
        || v71 && !*(_QWORD *)(*(_QWORD *)(v8 + 288) + 24LL)
        || (_BYTE)v134 && *(_QWORD *)(*(_QWORD *)(v8 + 288) + 16LL) && !*(_DWORD *)(v8 + 544)
        || (v73 = *(_QWORD *)(v8 + 528)) != 0 && (*(_DWORD *)(v73 + 24) & 0x1000) != 0
        || ((_BYTE)v134 && v70 || v144) && !*(_QWORD *)(v8 + 280) )
      {
        v76 = (unsigned __int8)NtfsAcquirePagingResourceExclusive(Context, v8, v72);
        v79 = v131 | 4;
        LOBYTE(v131) = v131 | 4;
        v80 = Context;
      }
      else
      {
        if ( !(_BYTE)v134
          || v70
          || _bittest16((const signed __int16 *)(v8 + 460), 0xEu)
          || (IoPriorityHint = IoGetIoPriorityHint((PIRP)v4), v74 = &v162, IoPriorityHint < IoPriorityNormal) )
        {
          v74 = 0LL;
        }
        v75 = NtfsAcquirePagingShared(Context, v8, v72, v74);
        v76 = v75;
        v146 = v75;
        if ( !v75
          || (!v71 || (v77 = *(_QWORD *)(*(_QWORD *)(v8 + 288) + 24LL)) != 0)
          && ((v77 = v134, !(_BYTE)v134) || !*(_QWORD *)(*(_QWORD *)(v8 + 288) + 16LL) || *(_DWORD *)(v8 + 544))
          && ((v78 = *(_QWORD *)(v8 + 528)) == 0 || (*(_DWORD *)(v78 + 24) & 0x1000) == 0)
          && ((!(_BYTE)v134 || !v70) && !v144 || *(_QWORD *)(v8 + 280)) )
        {
          v79 = v131;
          v69 = v162;
          v80 = Context;
          goto LABEL_158;
        }
        NtfsReleasePaging(v77, v154, v8, (unsigned __int8)v162);
        LOBYTE(v162) = 0;
        v80 = Context;
        v76 = (unsigned __int8)NtfsAcquirePagingResourceExclusive(Context, v8, v72);
        v79 = v131 | 4;
        LOBYTE(v131) = v131 | 4;
      }
      v146 = v76;
LABEL_158:
      if ( !v76 )
        NtfsRaiseStatusInternal((__int64)v80, 3221225688LL, 0LL, 0LL, 1836702LL);
      v33 = v79 & 0xFC | 1 | (2 * (v69 & 1));
      LOBYTE(v131) = v33;
      if ( *(_DWORD *)(v8 + 516) == 3 && *(_DWORD *)(v8 + 256) == 128 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal((__int64)v80, 0xC00004A3, 0x1C06AAu);
        NtfsRaiseStatusInternal((__int64)v80, 3221226659LL, 0LL, 0LL, 1836714LL);
      }
      if ( (unsigned __int8)*(_WORD *)(v8 + 460) && (v80[16] & 0x40) != 0 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal((__int64)v80, 0xC000047B, 0x1C06B9u);
        NtfsRaiseStatusInternal((__int64)v80, 3221226619LL, 0LL, 0LL, 1836729LL);
      }
      v81 = v134;
      if ( (_BYTE)v134
        && *(_QWORD *)(*(_QWORD *)(v8 + 288) + 16LL)
        && !*(_DWORD *)(v8 + 544)
        && !(unsigned __int8)*(_WORD *)(v8 + 460) )
      {
        v93 = NtfsCacheCoherencyFlush(
                (_DWORD)v80,
                v76,
                v8,
                v138[0],
                (unsigned int)v140[0],
                0,
                *(_DWORD *)(v8 + 220) == 0);
        v94 = v93;
        v137 = v93;
        if ( v93 < 0 )
        {
          if ( !NtfsStatusDebugFlags
            || (unsigned int)v93 >= 0xFFFFFFED
            || v93 == -1073741802
            || v93 == -1073741807
            || (unsigned int)(v93 + 2147483643) <= 1
            || v93 == -1073741608 )
          {
            v95 = Context;
          }
          else
          {
            v95 = Context;
            NtfsStatusTraceAndDebugInternal((__int64)Context, v93, 0x1C06DBu);
          }
          NtfsRaiseStatusInternal((__int64)v95, v94, 0LL, 0LL, 1836763LL);
        }
        v80 = Context;
      }
      v82 = *(_QWORD *)(v8 + 528);
      if ( v82 && (*(_DWORD *)(v82 + 24) & 0x1000) != 0 )
        TxfDoPublishCommittedChangesToDefaultReaderSectionWithTryExcept(v80, v8, v81);
      if ( v139 && (*(_DWORD *)(v139 + 4) & 0x8000) != 0 )
      {
        v96 = Context;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC0000128, 0x1C0706u);
        NtfsRaiseStatusInternal((__int64)v96, 3221225768LL, 0LL, 0LL, 1836806LL);
      }
      if ( (*(_DWORD *)(v8 + 512) & 0x1000000) != 0 )
      {
        v97 = Context;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC0000008, 0x1C070Eu);
        NtfsRaiseStatusInternal((__int64)v97, 3221225480LL, 0LL, 0LL, 1836814LL);
      }
      if ( v81 )
      {
        v83 = *(unsigned __int8 *)(v8 + 460);
        v84 = BYTE1(v131);
        if ( (_BYTE)v83 || (v131 & 0x200) != 0 )
        {
          LOBYTE(v83) = 0;
          v134 = v83;
          v145 = 0;
          v34 = Context;
          *(_BYTE *)(*((_QWORD *)Context + 26) + 3LL) |= 2u;
          if ( !*(_QWORD *)(v8 + 280) )
          {
            NtfsLockFsRtlHeader(v34, v8);
            NtfsCreateInternalAttributeStream((_DWORD)v34, 0LL, 0LL);
            NtfsUnlockFsRtlHeader(v34, v8);
          }
          if ( (v84 & 1) == 0 && (v84 & 2) == 0 )
            v150 = *(_FILE_OBJECT **)(v8 + 280);
LABEL_36:
          v25 = *(unsigned int *)(v8 + 512);
          if ( (v25 & 0x10000) != 0 )
            v35 = -1073741202;
          else
            v35 = (v25 & 0x1000000) != 0 ? 0xC0000008 : 0;
          v137 = v35;
          if ( (v25 & 0x40) != 0 )
          {
            v35 = -1073741533;
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 0xC0000123, 0x1C07E3u);
            v137 = -1073741533;
          }
          else if ( v35 >= 0 )
          {
            v27 = v135;
            v29 = v141;
LABEL_41:
            if ( (*(_DWORD *)(v8 + 200) & 0x20) != 0 )
            {
              v36 = Context;
            }
            else
            {
              if ( (v33 & 0x10) == 0 )
              {
                LOBYTE(v28) = 1;
                NtfsAcquireResourceShared(v25, v8, v28);
                v33 |= 0x18u;
                LOBYTE(v131) = v33;
              }
              v36 = Context;
              NtfsUpdateScbFromAttribute(Context, v8, 0LL, v27);
              if ( (v33 & 8) != 0 )
              {
                if ( *(_WORD *)v8 == 1794 )
                  v98 = (struct _ERESOURCE *)(*(_QWORD *)(v8 + 104) + 64LL);
                else
                  v98 = *(struct _ERESOURCE **)(v8 + 8);
                ExReleaseResourceLite(v98);
                v33 &= 0xE7u;
                LOBYTE(v131) = v33;
              }
              v29 = v141;
              v27 = v135;
            }
            if ( *(_DWORD *)(v8 + 256) == 128 && (unsigned __int8)*(_WORD *)(v8 + 460) >= 2u )
            {
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal((__int64)v36, 0xC00000BB, 0x1C0817u);
              NtfsRaiseStatusInternal((__int64)v36, 3221225659LL, 0LL, 0LL, 1837079LL);
            }
            if ( v29 == 2 && !(_DWORD)v27 )
            {
              if ( (v131 & 0x100) == 0 )
              {
                v67 = FsRtlCheckOplock((POPLOCK)(v8 + 88), (PIRP)v4, v36, NtfsOplockComplete, NtfsPrePostIrp);
                v54 = v67;
                v137 = v67;
                if ( v67 )
                {
                  v4 = 0LL;
                  Context = 0LL;
                  if ( !NtfsStatusDebugFlags
                    || ((v67 - 294) & 0xFFFFFFFA) == 0 && v67 != 295
                    || v67 >= 0xFFFFFFED
                    || v67 == -1073741608
                    || v67 == -1073741802
                    || v67 == -1073741807
                    || v67 + 2147483643 <= 1
                    || v67 == 259 )
                  {
                    v45 = v134;
                    v55 = BYTE1(v131);
                    v49 = v139;
                  }
                  else
                  {
                    NtfsStatusTraceAndDebugInternal(0LL, v67, 0x1C0834u);
                    v45 = v134;
                    v55 = BYTE1(v131);
                    v49 = v139;
                  }
                  goto LABEL_77;
                }
                if ( !*(_BYTE *)(v8 + 5) )
                {
                  if ( (*(_DWORD *)(*(_QWORD *)(v8 + 192) + 4LL) & 0x4000005) == 1
                    && *(_WORD *)v8 == 1797
                    && FsRtlOplockIsFastIoPossible((POPLOCK)(v8 + 88)) )
                  {
                    if ( *(_DWORD *)(v8 + 452)
                      || (v89 = *(_QWORD *)(v8 + 584)) != 0 && *(_BYTE *)(v89 + 16)
                      || (v90 = *(_QWORD *)(v8 + 192),
                          (*(_DWORD *)(v90 + 4) & 0x2000000) != 0 || (*(_DWORD *)(v8 + 512) & 0x4000000) != 0)
                      || *(_QWORD *)(v8 + 528)
                      || (v87 = 1, *(_QWORD *)(v90 + 40)) )
                    {
                      v87 = 2;
                    }
                  }
                  else
                  {
                    v87 = 0;
                  }
                  v141 = v87;
                  *(_BYTE *)(v8 + 5) = v87;
                }
                v27 = v135;
              }
              if ( !(_DWORD)v27 )
              {
                v68 = *(FILE_LOCK **)(v8 + 584);
                if ( v68 )
                {
                  if ( !FsRtlCheckLockForReadAccess(v68, (PIRP)v4) )
                  {
                    v54 = -1073741740;
                    if ( NtfsStatusDebugFlags )
                      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000054, 0x1C0849u);
                    v137 = -1073741740;
                    v45 = v134;
                    goto LABEL_133;
                  }
                }
              }
            }
            v37 = BYTE1(v131) & 1;
            if ( ((v131 & 0x100) != 0 || (v131 & 0x200) != 0) && !v161 )
            {
              v161 = 1;
              v136 = 1;
              v38 = Context;
              *((_DWORD *)Context + 3) |= 1u;
              *(_BYTE *)(v38[26] + 3LL) |= 1u;
            }
            else
            {
              v38 = Context;
            }
            if ( (*(_DWORD *)(v8 + 512) & 0x10000000) != 0 )
            {
              *((_DWORD *)v38 + 3) |= 0x10000000u;
              NtfsLockUserBuffer((__int64)v38, v4, IoWriteAccess, v140[0]);
            }
            if ( v37 )
            {
              FsRtlAcquireHeaderMutex(v8 + 120, v8 + 160);
              v99 = v144[33];
              v39 = *(_QWORD *)(v99 + 8);
              v152 = v39;
              v162 = *(_QWORD *)(v99 + 16);
              v153 = v162;
              FsRtlReleaseHeaderMutex(v8 + 120, v8 + 160);
              v40 = v162;
            }
            else
            {
              NtfsGetScbFileSizes(v8, &v159, 0LL, v27);
              v39 = *((_QWORD *)&v159 + 1);
              v152 = *((_QWORD *)&v159 + 1);
              v40 = v160;
              v153 = v160;
            }
            v41.QuadPart = v135;
            if ( v135 )
            {
              if ( *(_DWORD *)(v8 + 256) == 128
                && *(_BYTE *)(v8 + 460)
                && (*(_DWORD *)(v8 + 200) & 8) == 0
                && (v131 & 0x100) == 0 )
              {
                v39 = -*(_DWORD *)(v8 + 452) & (unsigned __int64)(*(_DWORD *)(v8 + 452) - 1 + v39);
                v152 = v39;
              }
              if ( (*(_DWORD *)(v8 + 512) & 1) != 0 )
              {
                *(_QWORD *)v138 += *(_QWORD *)(v147 + 1952);
                v143 = *(_QWORD *)v138 + (unsigned int)v140[0];
                v157 = v143;
              }
              v64 = IoGetTopLevelIrp();
              v42 = Context;
              v41.QuadPart = v135;
              if ( *((_QWORD *)v64 + 3) == 2LL )
                *((_DWORD *)Context + 3) |= 0x800u;
            }
            else
            {
              v42 = Context;
            }
            if ( *(__int64 *)v138 >= v39 )
            {
              *(_QWORD *)(v42[26] + 80LL) = 18LL;
              v54 = -1073741807;
              v137 = -1073741807;
              v45 = v134;
            }
            else
            {
              v43 = v143;
              if ( v143 > v39 )
              {
                v88 = *(_QWORD *)(v8 + 528);
                if ( v88 && (*(_DWORD *)(v88 + 24) & 0x40) != 0 && v41.LowPart )
                {
                  LOBYTE(PostIrpRoutine) = 0;
                  NtfsFillIrpBuffer(
                    v42,
                    v4,
                    (unsigned int)(v143 - v39),
                    (unsigned int)(v39 - v138[0]),
                    (_DWORD)PostIrpRoutine);
                }
                v41 = *(LARGE_INTEGER *)v138;
                v44 = v39 - v138[0];
                *(_QWORD *)v140 = (unsigned int)(v39 - v138[0]);
                v148 = v39 - v138[0];
                v43 = *(_QWORD *)v138 + *(_QWORD *)v140;
                v143 = *(_QWORD *)v138 + *(_QWORD *)v140;
                v157 = *(_QWORD *)v138 + *(_QWORD *)v140;
                v133 = v39 - v138[0];
                v156 = v39 - v138[0];
              }
              else
              {
                v44 = v140[0];
              }
              if ( ((*(_DWORD *)(v8 + 200) & 8) != 0 || (*(_DWORD *)(v8 + 512) & 0x4000) != 0) && (_BYTE)v134 )
              {
                if ( (v33 & 0x10) == 0 )
                {
                  LOBYTE(v43) = 1;
                  ((void (__fastcall *)(_QWORD, _QWORD, _QWORD))NtfsAcquireResourceShared)(
                    (LARGE_INTEGER)v41.QuadPart,
                    v8,
                    v43);
                  v33 |= 0x18u;
                  LOBYTE(v131) = v33;
                  v44 = v140[0];
                  v43 = v143;
                }
                if ( (*(_DWORD *)(v8 + 200) & 8) != 0 )
                {
                  v55 = BYTE1(v131);
                  if ( (v131 & 0x100) == 0 || *(_QWORD *)(v8 + 32) >= v39 )
                  {
                    *(_QWORD *)(v42[26] + 80LL) = 15LL;
                    v100 = v44;
                    if ( v44 >= (__int64)(*(_QWORD *)(v8 + 32) - *(_QWORD *)v138) )
                      v100 = *(_DWORD *)(v8 + 32) - v138[0];
                    LODWORD(PostIrpRoutine) = v100;
                    NtfsNonCachedResidentRead((int)v42, v4, v8, v138[0], (size_t)PostIrpRoutine);
                    v55 = BYTE1(v131);
                  }
                  v54 = 0;
                  v137 = 0;
                  v45 = v134;
                  goto LABEL_134;
                }
                if ( (v33 & 8) != 0 )
                {
                  if ( *(_WORD *)v8 == 1794 )
                    v101 = (struct _ERESOURCE *)(*(_QWORD *)(v8 + 104) + 64LL);
                  else
                    v101 = *(struct _ERESOURCE **)(v8 + 8);
                  ExReleaseResourceLite(v101);
                  v33 &= 0xE7u;
                  LOBYTE(v131) = v33;
                  v44 = v140[0];
                  v43 = v143;
                }
              }
              v45 = v134;
              if ( !(_BYTE)v134 )
              {
                v54 = NtfsCachedRead((__int64)v42, v150, v4, v8, *(LARGE_INTEGER *)v138, v44, &v131, v144);
                v137 = v54;
                v33 = v131;
                if ( v54 == 259 )
                {
                  v4 = 0LL;
                  Context = 0LL;
                }
                goto LABEL_133;
              }
              v46 = BYTE1(v131);
              if ( (v131 & 0x100) == 0 && (*(_BYTE *)(v8 + 4) & 0x20) != 0 && *(_BYTE *)(v8 + 460) )
              {
                if ( !(unsigned __int8)NtfsReserveClusters((int)v42, 0) )
                {
                  NtfsAllocateDiskFullContext(v42, (unsigned int)v140[0], 0x27B001C0972LL);
                  if ( NtfsStatusDebugFlags )
                    NtfsStatusTraceAndDebugInternal((__int64)v42, 0xC000007F, 0x1C0973u);
                  NtfsRaiseStatusInternal((__int64)v42, 3221225599LL, 0LL, 0LL, 1837427LL);
                }
                v46 = BYTE1(v131);
                v43 = v143;
              }
              if ( *(_QWORD *)(v8 + 504)
                && *(int *)(v8 + 200) >= 0
                && !v161
                && qword_140099940
                && *(_DWORD *)(v8 + 256) == 128 )
              {
                v161 = 1;
                v136 = 1;
                *((_DWORD *)v42 + 3) |= 1u;
                *(_BYTE *)(v42[26] + 3LL) |= 1u;
              }
              if ( (v46 & 1) != 0
                || (*(_DWORD *)(v8 + 512) & 0x40000) != 0
                || !*(_BYTE *)(v8 + 460)
                || *(_DWORD *)(v8 + 256) != 128 )
              {
LABEL_63:
                if ( v43 > v40 )
                {
                  v91 = BYTE1(v131);
                  if ( (v131 & 0x100) == 0 && *(_BYTE *)(v8 + 460) )
                  {
                    if ( (v33 & 0x10) == 0 )
                    {
                      LOBYTE(v43) = 1;
                      NtfsAcquireResourceShared(v46, v8, v43);
                      v33 |= 0x18u;
                      LOBYTE(v131) = v33;
                      v91 = BYTE1(v131);
                      v43 = v143;
                    }
                    if ( v40 < *(_QWORD *)(v8 + 464) )
                      v40 = *(_QWORD *)(v8 + 464);
                    v153 = v40;
                  }
                  if ( v43 > v40 )
                  {
                    if ( *(__int64 *)v138 >= v40 )
                    {
                      if ( (v131 & 0x100) == 0 )
                      {
                        if ( v135 )
                        {
                          if ( (*(_BYTE *)(v8 + 4) & 0x20) != 0 && (*(_WORD *)(v8 + 460) & 0x80FF) == 0x8000 )
                          {
                            v107 = v140[0];
                            if ( !(unsigned __int8)NtfsReserveClusters((int)v42, 0) )
                            {
                              NtfsAllocateDiskFullContext(v42, v107, 0x27D001C0A7ELL);
                              if ( NtfsStatusDebugFlags )
                                NtfsStatusTraceAndDebugInternal((__int64)v42, 0xC000007F, 0x1C0A7Fu);
                              NtfsRaiseStatusInternal((__int64)v42, 3221225599LL, 0LL, 0LL, 1837695LL);
                            }
                          }
                        }
                      }
                      *(_QWORD *)(v42[26] + 80LL) = 1LL;
                      LOBYTE(PostIrpRoutine) = 0;
                      NtfsFillIrpBuffer(v42, v4, (unsigned int)v140[0], 0LL, (_DWORD)PostIrpRoutine);
                      *(_QWORD *)(v4 + 56) = (unsigned int)v140[0];
                      v54 = 0;
                      v137 = 0;
                      v55 = BYTE1(v131);
                      v49 = v139;
                      goto LABEL_77;
                    }
                    v103 = v40 - v138[0];
                    if ( v140[0] < v103 )
                      v103 = v140[0];
                    *(_QWORD *)v140 = v103;
                    v148 = v103;
                    if ( !v161 )
                    {
                      v161 = 1;
                      v136 = 1;
                      *((_DWORD *)v42 + 3) |= 1u;
                    }
                    if ( (v91 & 1) == 0
                      && v135
                      && (*(_BYTE *)(v8 + 4) & 0x20) != 0
                      && (*(_WORD *)(v8 + 460) & 0x80FF) == 0x8000 )
                    {
                      v104 = v133 - v103;
                      v105 = Context;
                      if ( !(unsigned __int8)NtfsReserveClusters((int)Context, 0) )
                      {
                        NtfsAllocateDiskFullContext(v105, v104, 0x27C001C0A65LL);
                        if ( NtfsStatusDebugFlags )
                          NtfsStatusTraceAndDebugInternal((__int64)v105, 0xC000007F, 0x1C0A66u);
                        NtfsRaiseStatusInternal((__int64)v105, 3221225599LL, 0LL, 0LL, 1837670LL);
                      }
                      v42 = Context;
                    }
                  }
                  if ( (v33 & 8) != 0 )
                  {
                    if ( *(_WORD *)v8 == 1794 )
                      v106 = (struct _ERESOURCE *)(*(_QWORD *)(v8 + 104) + 64LL);
                    else
                      v106 = *(struct _ERESOURCE **)(v8 + 8);
                    ExReleaseResourceLite(v106);
                    v33 &= 0xE7u;
                    LOBYTE(v131) = v33;
                  }
                }
                if ( (v131 & 0x100) != 0 )
                {
                  v108 = *(_QWORD *)(v8 + 40);
                  if ( *(__int64 *)v138 < v108 )
                  {
                    if ( *(_QWORD *)v138 + (unsigned int)v140[0] <= v108 )
                      v48 = v140[0];
                    else
                      v48 = v108 - v138[0];
                  }
                  else
                  {
                    v48 = 0;
                  }
                  v47 = *(_DWORD *)(*((_QWORD *)Context + 13) + 364LL);
                  if ( ((v47 - 1) & v138[0]) != 0 )
                  {
LABEL_67:
                    if ( !v48 )
                    {
                      v49 = v139;
                      v58 = Context;
                      goto LABEL_81;
                    }
                    if ( (*(_DWORD *)(v147 + 8204) & 1) != 0
                      && (*(_DWORD *)(v8 + 200) & 0x20000) == 0
                      && IoGetIoPriorityHint((PIRP)v4) > IoPriorityLow )
                    {
                      if ( (v109 = *(_DWORD *)(v8 + 256), v109 == 128) && !*(_WORD *)(v8 + 264) || v109 == 160 )
                      {
                        v110 = *(_DWORD *)(v149 + 8);
                        if ( v110 != 2 && v110 != 6 )
                          NtfsHeatLogIo(v4);
                      }
                    }
                    v49 = v139;
                    v50 = v133;
                    v51 = Context;
                    if ( !v161 )
                    {
                      if ( !v135 || (v33 & 1) != 0 )
                      {
                        NtfsSetIoContextAsync((_DWORD)Context, v8, v133, v139, *(_QWORD *)(v8 + 16), (v33 & 2) != 0);
                      }
                      else if ( (v33 & 0x10) != 0 )
                      {
                        NtfsSetIoContextAsync((_DWORD)Context, v8, v133, v139, *(_QWORD *)(v8 + 8), 0);
                      }
                      else
                      {
                        NtfsSetIoContextAsync((_DWORD)Context, v8, v133, v139, 0LL, 0);
                      }
                    }
                    if ( (v131 & 0x400) != 0 )
                    {
                      v52 = *(_BYTE *)(v8 + 460) == 0;
                      if ( !*(_BYTE *)(v8 + 460) )
                      {
                        if ( (v51[16] & 0x40) != 0 )
                        {
                          v54 = -1073741811;
                          if ( NtfsStatusDebugFlags )
                            NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x1C0B57u);
                          v137 = -1073741811;
                          v55 = BYTE1(v131);
                          goto LABEL_77;
                        }
                        if ( (v131 & 0x100) == 0 || v48 > v50 )
                          v48 = v140[0];
                        v53 = NtfsNonCachedNonAlignedIo((int)v51, (PIRP)v4, v8, v48);
                        goto LABEL_75;
                      }
                    }
                    else
                    {
                      v52 = *(_BYTE *)(v8 + 460) == 0;
                    }
                    if ( !v52 )
                      v48 = v140[0];
                    v53 = NtfsNonCachedIo((int)v51, (PIRP)v4, v8, v48, 0);
LABEL_75:
                    v137 = v53;
                    v54 = v53;
                    if ( v53 == 259 )
                    {
                      v33 &= 0xEEu;
                      LOBYTE(v131) = v33;
                      *((_QWORD *)Context + 26) = 0LL;
                      v4 = 0LL;
                      v55 = BYTE1(v131);
                      goto LABEL_77;
                    }
                    v58 = Context;
                    if ( v53 >= 0 )
                      *(_BYTE *)(*((_QWORD *)Context + 26) + 3LL) |= 1u;
LABEL_81:
                    v54 = *(_DWORD *)(v4 + 48);
                    v137 = v54;
                    if ( v54 < 0 )
                    {
                      v58[6] = v54;
                      if ( NtfsStatusDebugFlags
                        && (unsigned int)v54 < 0xFFFFFFED
                        && v54 != -1073741802
                        && v54 != -1073741807
                        && (unsigned int)(v54 + 2147483643) > 1
                        && v54 != -1073741608 )
                      {
                        NtfsStatusTraceAndDebugInternal((__int64)v58, v54, 0x1C0BE1u);
                      }
                      v111 = FsRtlNormalizeNtstatus(v54, -1073741591);
                      ExRaiseStatus(v111);
                    }
                    v56 = v133;
                    *(_QWORD *)(v4 + 56) = v133;
                    if ( v56 <= v140[0] )
                    {
                      v55 = BYTE1(v131);
LABEL_78:
                      if ( v4 )
                      {
                        if ( v54 < 0 || (v55 & 1) == 0 || (v33 & 0x40) != 0 )
                        {
                          v57 = Context;
                        }
                        else
                        {
                          v130 = v45;
                          v57 = Context;
                          TxfReadVersion((_DWORD)Context, v4, (_DWORD)v150, (_DWORD)v144, (__int64)v138, v56, v130);
                          v54 = *(_DWORD *)(v4 + 48);
                          v137 = v54;
                        }
                        v59 = v135;
                        v60 = v142;
                        if ( v135 || !v142 )
                        {
                          v61 = v151;
                        }
                        else
                        {
                          if ( (v54 & 0xC0000000) == 0xC0000000 )
                            v85 = 0LL;
                          else
                            v85 = *(_QWORD *)(v4 + 56);
                          v86 = v85 + *(_QWORD *)v138;
                          v61 = v151;
                          *(_QWORD *)(*(_QWORD *)(v151 + 48) + 104LL) = v86;
                          v59 = v135;
                          v60 = v142;
                        }
                        if ( v54 >= 0 && v60 && !v59 )
                          NtfsUpdateFileTimestampsForAccess(*(_QWORD *)(v61 + 48), *(_QWORD *)(v8 + 184), v49);
                        NtfsCleanupTransaction((__int64)v57, v54, 0);
                      }
                      else
                      {
                        v57 = Context;
                      }
                      v112 = v144;
                      if ( (v131 & 0x100) != 0 )
                        _InterlockedDecrement((volatile signed __int32 *)(v144[2] + 44LL));
                      if ( (v33 & 0x20) != 0 )
                        TxfDereferenceTxfVscb(v112);
                      if ( (v33 & 1) != 0 )
                        NtfsReleasePaging(v112, v154, v8, (v33 & 2) != 0);
                      if ( (v33 & 0x10) != 0 )
                      {
                        if ( *(_WORD *)v8 == 1794 )
                          v119 = (struct _ERESOURCE *)(*(_QWORD *)(v8 + 104) + 64LL);
                        else
                          v119 = *(struct _ERESOURCE **)(v8 + 8);
                        ExReleaseResourceLite(v119);
                      }
                      if ( NtfsStatusDebugFlags )
                      {
                        v113 = v54 < 0;
                        if ( !v54 )
                          goto LABEL_440;
                        if ( v54 != 294
                          && (unsigned int)(v54 - 298) > 1
                          && (unsigned int)v54 < 0xFFFFFFED
                          && v54 != -1073741608
                          && v54 != -1073741802
                          && v54 != -1073741807
                          && (unsigned int)(v54 + 2147483643) > 1
                          && v54 != 259 )
                        {
                          NtfsStatusTraceAndDebugInternal((__int64)v57, v54, 0x1C00C9u);
                        }
                      }
                      v113 = v54 < 0;
LABEL_440:
                      LOBYTE(v6) = !v113;
                      NtfsExtendedCompleteRequestInternal((__int64)v57, v4, v54, v4 != 0, v6);
                      return (unsigned int)v54;
                    }
                    LOBYTE(PostIrpRoutine) = 0;
                    NtfsFillIrpBuffer(v58, v4, v56 - v140[0], (unsigned int)v140[0], (_DWORD)PostIrpRoutine);
                    v55 = BYTE1(v131);
LABEL_77:
                    v56 = v133;
                    goto LABEL_78;
                  }
                }
                else
                {
                  v47 = *(_DWORD *)(v42[13] + 364LL);
                  v48 = v140[0];
                }
                v48 = -v47 & (v47 + v48 - 1);
                goto LABEL_67;
              }
              if ( (v33 & 0x10) == 0 )
              {
                LOBYTE(v43) = 1;
                NtfsAcquireResourceShared(v46, v8, v43);
                v33 |= 0x18u;
                LOBYTE(v131) = v33;
                v43 = v143;
              }
              v65 = *(_QWORD *)(v8 + 464);
              if ( v43 <= v65 )
              {
LABEL_115:
                if ( (v33 & 8) != 0 )
                {
                  if ( *(_WORD *)v8 == 1794 )
                    v66 = (struct _ERESOURCE *)(*(_QWORD *)(v8 + 104) + 64LL);
                  else
                    v66 = *(struct _ERESOURCE **)(v8 + 8);
                  ExReleaseResourceLite(v66);
                  v33 &= 0xE7u;
                  LOBYTE(v131) = v33;
                  v43 = v143;
                }
                goto LABEL_63;
              }
              if ( v65 > *(__int64 *)v138 )
              {
                *(_QWORD *)v140 = (unsigned int)(v65 - v138[0]);
                v148 = v65 - v138[0];
                if ( !v161 )
                {
                  v161 = 1;
                  v136 = 1;
                  *((_DWORD *)v42 + 3) |= 1u;
                }
                goto LABEL_115;
              }
              *(_QWORD *)(v42[26] + 80LL) = 1LL;
              LOBYTE(PostIrpRoutine) = 0;
              v102 = v140[0];
              NtfsFillIrpBuffer(v42, v4, (unsigned int)v140[0], 0LL, (_DWORD)PostIrpRoutine);
              *(_QWORD *)(v4 + 56) = v102;
              v54 = 0;
              v137 = 0;
            }
LABEL_133:
            v55 = BYTE1(v131);
LABEL_134:
            v49 = v139;
            goto LABEL_77;
          }
          if ( NtfsStatusDebugFlags && (unsigned int)(v35 + 2147483643) > 1 )
            NtfsStatusTraceAndDebugInternal((__int64)v34, v35, 0x1C07EBu);
          NtfsRaiseStatusInternal((__int64)v34, (unsigned int)v35, 0LL, 0LL, 1837035LL);
        }
      }
LABEL_35:
      v34 = Context;
      goto LABEL_36;
    }
    if ( (*(_DWORD *)(v26 + 4) & 2) != 0 || (*(_DWORD *)(v26 + 24) & 0x40000) == 0 )
    {
      v124 = *(_QWORD *)v138;
      v126 = v140[0];
    }
    else
    {
      v123 = 3LL << *(_BYTE *)(v26 + 492);
      v124 = *(_QWORD *)v138;
      if ( *(_QWORD *)v138
        && *(_QWORD *)v138 != *(_QWORD *)(v26 + 424) * *(unsigned int *)(v26 + 364)
        && *(_QWORD *)v138 != v123 + (*(_QWORD *)(v26 + 408) << *(_BYTE *)(v26 + 488))
        && *(_QWORD *)v138 != v123 + (*(_QWORD *)(v26 + 416) << *(_BYTE *)(v26 + 488)) )
      {
        goto LABEL_561;
      }
      v125 = *(_DWORD *)(v26 + 360);
      if ( v125 <= *(_DWORD *)(v26 + 364) )
        v125 = *(_DWORD *)(v26 + 364);
      v126 = v140[0];
      if ( v140[0] > v125 )
      {
LABEL_561:
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal((__int64)v24, 0xC000049A, 0x1C0590u);
        NtfsExtendedCompleteRequestInternal((__int64)v24, v4, -1073740646, v4 != 0, 0);
        if ( !NtfsStatusDebugFlags )
          return 3221226650LL;
        v120 = 1836433;
        goto LABEL_565;
      }
      LOBYTE(v28) = v161;
    }
    if ( (*(_DWORD *)(v9 + 4) & 0x100) == 0 )
    {
      v127 = *(_QWORD *)(v8 + 32);
      if ( v127 <= v124 )
      {
        NtfsExtendedCompleteRequestInternal((__int64)v24, v4, -1073741807, v4 != 0, 0);
        return 3221225489LL;
      }
      if ( v127 < v143 )
        v126 = v127 - v124;
    }
    if ( !(_BYTE)v28 )
    {
      NtfsSetIoContextAsync((_DWORD)v24, v8, v126, v9, 0LL, 0);
      v124 = *(_QWORD *)v138;
    }
    v128 = NtfsVolumeDasdIo((_DWORD)v24, v4, v8, v9, v124, v126);
    if ( v128 >= 0 )
      NtfsUpdateFileTimestampsForAccess(v150, v149, v9);
    if ( v142 && !v135 && v128 >= 0 )
      *(_QWORD *)(*(_QWORD *)(v151 + 48) + 104LL) = *(_QWORD *)(v4 + 56) + *(_QWORD *)v138;
    if ( v161 )
    {
      if ( NtfsStatusDebugFlags
        && v128 != 294
        && v128
        && (unsigned int)(v128 - 298) > 1
        && (unsigned int)v128 < 0xFFFFFFED
        && v128 != -1073741608
        && v128 != -1073741802
        && v128 != -1073741807
        && (unsigned int)(v128 + 2147483643) > 1
        && v128 != 259 )
      {
        NtfsStatusTraceAndDebugInternal((__int64)v24, v128, 0x1C00C9u);
      }
      NtfsExtendedCompleteRequestInternal((__int64)v24, v4, v128, v4 != 0, v128 >= 0);
    }
    return (unsigned int)v128;
  }
}
