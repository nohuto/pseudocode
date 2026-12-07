/*
 * XREFs of NtfsSetupUsnJournal
 * Callers:
 *     NtfsInitializeUsnJournal
 *     NtfsUsnTrackModifiedRanges
 * Callees:
 *     __security_check_cookie
 *     ClearFlagInterlocked
 *     Feature_545247546__private_IsEnabledDeviceUsageNoInline
 *     Feature_NTFS_NtfsSetupUsnJournalAvFix__private_IsEnabledDeviceUsageNoInline
 *     memmove
 *     memset
 *     NtfsAcquireResourceExclusive
 *     NtfsAddSparseAllocation
 *     NtfsAdvanceUsnJournal
 *     NtfsAllocateDiskFullContext
 *     NtfsAttachCorruption_BadOrOrphanFRS
 *     NtfsAttachRepairInfoPriv
 *     NtfsChangeAttributeCompression
 *     NtfsChangeAttributeValue
 *     NtfsCheckpointCurrentTransaction
 *     NtfsCleanupAttributeContext
 *     NtfsCleanupExceptionFilter
 *     NtfsConvertToNonresident
 *     NtfsCreateAttributeWithValue
 *     NtfsCreateInternalAttributeStream
 *     NtfsCreateScb
 *     NtfsDecrementCloseCounts
 *     NtfsDeleteAllocation
 *     NtfsDeleteAttributeRecord
 *     NtfsIsNoSpaceForReserve
 *     NtfsLookupExternalAttribute
 *     NtfsLookupInFileRecord
 *     NtfsLookupRealAllocationInternal
 *     NtfsMapAttributeValue
 *     NtfsPerformPrefetch
 *     NtfsPreloadAllocationInternal
 *     NtfsRaiseStatusInternal
 *     NtfsReadMftRecord
 *     NtfsSetVolumeInformationFlags
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsTeardownStructures
 *     NtfsTelemetryGuard
 *     NtfsTelemetryUsnCreate
 *     NtfsTrimUsnJournal
 *     NtfsUpdateDuplicateInfo
 *     NtfsUpdateScbFromAttribute
 *     NtfsWriteFileSizes
 *     NtOfsCreateAttributeEx
 *     NtOfsPutData
 *     SetFlagInterlocked
 */

void __fastcall NtfsSetupUsnJournal(_DWORD *a1, __int64 a2, __int64 a3, int a4, int a5, __int64 *a6)
{
  __int64 v9; // rdi
  unsigned __int64 v10; // r12
  __int64 v11; // r15
  __int64 v12; // rcx
  __int64 v13; // r9
  __int64 v14; // rcx
  int v15; // eax
  __m128i v16; // xmm1
  __int64 v17; // r9
  unsigned __int64 v18; // rdx
  __int64 v19; // rax
  char v20; // cl
  __int64 v21; // r8
  unsigned __int64 v22; // r8
  char v23; // cl
  unsigned int v24; // r8d
  unsigned __int64 v25; // r9
  unsigned __int64 v26; // rdx
  __int64 v27; // rcx
  __int64 v28; // rax
  signed __int64 v29; // r12
  __int64 v30; // r12
  unsigned int v31; // eax
  int v32; // edx
  char v33; // cl
  __int64 v34; // rax
  __int64 v35; // rdx
  LONGLONG v36; // r8
  __int64 v37; // rax
  __int64 v38; // rcx
  __int64 v39; // rdx
  signed __int64 v40; // rcx
  signed __int64 v41; // rdx
  signed __int64 v42; // rax
  signed __int64 v43; // rdx
  signed __int64 v44; // rax
  __int64 v45; // r8
  signed __int64 v46; // rcx
  signed __int64 v47; // rdx
  signed __int64 v48; // rax
  signed __int64 v49; // rdx
  signed __int64 v50; // rax
  __int64 v51; // rcx
  _ERESOURCE *v52; // rcx
  __int64 v53; // rcx
  int v54; // r12d
  __int16 *Scb; // r12
  unsigned int v56; // r8d
  __int64 v57; // rdx
  char v58; // al
  __int64 v59; // rcx
  LARGE_INTEGER v60; // rdi
  __m128i v61; // xmm1
  signed __int64 v62; // xmm1_8
  signed __int64 v63; // rax
  __int64 v64; // r9
  __int64 v65; // r12
  __int64 v66; // rax
  __int64 v67; // r12
  char v68; // cl
  __int64 v69; // rax
  __int64 v70; // rdx
  __int64 v71; // r8
  __int64 v72; // rcx
  __int64 v73; // rax
  __int64 v74; // rdx
  signed __int64 v75; // rcx
  signed __int64 v76; // rdx
  signed __int64 v77; // rax
  signed __int64 v78; // rdx
  signed __int64 v79; // rax
  __int64 v80; // rdx
  signed __int64 v81; // rcx
  signed __int64 v82; // rdx
  signed __int64 v83; // rax
  signed __int64 v84; // rdx
  signed __int64 v85; // rax
  __int16 v86; // ax
  _QWORD *v87; // rax
  unsigned __int64 v88; // rcx
  unsigned __int64 v89; // rax
  __int64 v90; // r12
  __int64 v91; // rcx
  __int64 v92; // rax
  __int64 v93; // rdx
  unsigned __int64 v94; // rcx
  __int64 v95; // r8
  __int64 v96; // r8
  __int64 v97; // r8
  unsigned int *v98; // r10
  unsigned int v99; // eax
  __int64 v100; // rcx
  __int64 v101; // r11
  __int16 v102; // ax
  int IsEnabledDeviceUsageNoInline; // eax
  __int64 v104; // r8
  __int64 v105; // rcx
  __int64 v106; // rax
  _DWORD *inserted; // rax
  bool v108; // cc
  _QWORD *v109; // rdx
  PVOID i; // rax
  __int64 v111; // r8
  unsigned int v112; // eax
  __int64 v113; // rbx
  int v114; // ebx
  __int64 v115; // rcx
  __int64 v116; // rbx
  __int64 v117; // rbx
  __int64 v118; // r9
  _DWORD *v119; // r8
  __int64 v120; // rax
  LARGE_INTEGER *v121; // rdx
  __int64 v122; // rdx
  PVOID v123; // rax
  __int128 *v124; // rax
  char v125; // cl
  __int64 v126; // rdx
  __int64 v127; // r8
  __int64 v128; // r9
  __int64 v129; // rax
  __int64 v130; // rcx
  __int64 v131; // rdx
  signed __int64 v132; // rcx
  signed __int64 v133; // rdx
  signed __int64 v134; // rax
  signed __int64 v135; // rdx
  signed __int64 v136; // rax
  __int64 v137; // rdx
  signed __int64 v138; // rcx
  signed __int64 v139; // rdx
  signed __int64 v140; // rax
  signed __int64 v141; // rdx
  signed __int64 v142; // rax
  PVOID v143; // rcx
  int v144; // edx
  __int64 v145; // r9
  int v146; // ecx
  __int64 v147; // rdx
  __int64 v148; // rcx
  _ERESOURCE *v149; // rcx
  int v150; // ebx
  int TableContext; // [rsp+78h] [rbp-328h]
  PVOID TableContexta; // [rsp+78h] [rbp-328h]
  PVOID *Buffer; // [rsp+80h] [rbp-320h]
  char v154[8]; // [rsp+90h] [rbp-310h]
  _BYTE v155[4]; // [rsp+A8h] [rbp-2F8h] BYREF
  unsigned int v156; // [rsp+ACh] [rbp-2F4h] BYREF
  char v157; // [rsp+B0h] [rbp-2F0h]
  char v158; // [rsp+B1h] [rbp-2EFh]
  char v159; // [rsp+B2h] [rbp-2EEh]
  BOOLEAN NewElement; // [rsp+B3h] [rbp-2EDh] BYREF
  char v161; // [rsp+B4h] [rbp-2ECh]
  int v162; // [rsp+B8h] [rbp-2E8h]
  char v163; // [rsp+BCh] [rbp-2E4h]
  PVOID Src; // [rsp+C0h] [rbp-2E0h] BYREF
  PVOID Bcb; // [rsp+C8h] [rbp-2D8h] BYREF
  char v166; // [rsp+D0h] [rbp-2D0h]
  int v167[2]; // [rsp+D8h] [rbp-2C8h] BYREF
  int v168[2]; // [rsp+E0h] [rbp-2C0h]
  int v169; // [rsp+E8h] [rbp-2B8h]
  ULONG Length[2]; // [rsp+F0h] [rbp-2B0h] BYREF
  PVOID v171; // [rsp+F8h] [rbp-2A8h] BYREF
  __int64 v172; // [rsp+100h] [rbp-2A0h] BYREF
  LARGE_INTEGER FileOffset; // [rsp+108h] [rbp-298h] BYREF
  _DWORD *v174; // [rsp+110h] [rbp-290h]
  __int128 *v175; // [rsp+118h] [rbp-288h]
  __int64 v176; // [rsp+120h] [rbp-280h] BYREF
  __int64 v177; // [rsp+128h] [rbp-278h]
  LARGE_INTEGER v178; // [rsp+130h] [rbp-270h]
  __m128i *v179; // [rsp+138h] [rbp-268h] BYREF
  char *v180; // [rsp+140h] [rbp-260h] BYREF
  int v181; // [rsp+148h] [rbp-258h]
  _QWORD *v182; // [rsp+150h] [rbp-250h] BYREF
  __int64 v183; // [rsp+158h] [rbp-248h] BYREF
  __int64 *v184; // [rsp+160h] [rbp-240h]
  __int64 v185; // [rsp+168h] [rbp-238h]
  LARGE_INTEGER v186; // [rsp+170h] [rbp-230h]
  __int128 v187; // [rsp+178h] [rbp-228h]
  PVOID v188; // [rsp+188h] [rbp-218h] BYREF
  __int64 v189; // [rsp+190h] [rbp-210h] BYREF
  __int64 v190; // [rsp+198h] [rbp-208h]
  __int64 v191; // [rsp+1A0h] [rbp-200h]
  __int64 *v192; // [rsp+1A8h] [rbp-1F8h]
  __int128 v193; // [rsp+1B0h] [rbp-1F0h] BYREF
  __int128 v194; // [rsp+1C0h] [rbp-1E0h]
  PVOID v195[12]; // [rsp+1D8h] [rbp-1C8h] BYREF
  __int64 v196; // [rsp+238h] [rbp-168h]
  __int64 v197; // [rsp+240h] [rbp-160h]
  __int64 v198; // [rsp+248h] [rbp-158h]
  _QWORD v199[12]; // [rsp+258h] [rbp-148h] BYREF
  __int64 v200[2]; // [rsp+2B8h] [rbp-E8h] BYREF
  __m128i v201; // [rsp+2C8h] [rbp-D8h]
  _EXT_SET_PARAMETERS_V0 Parameters; // [rsp+2D8h] [rbp-C8h] BYREF
  RTL_AVL_TABLE Table; // [rsp+2E8h] [rbp-B8h] BYREF

  *(_QWORD *)v168 = a3;
  v184 = a6;
  v174 = a1;
  v185 = a2;
  v177 = a2;
  v191 = a3;
  *(_QWORD *)&Parameters.Version = a3;
  v192 = a6;
  memset(&Table, 0, sizeof(Table));
  v176 = 0LL;
  Src = 0LL;
  v158 = 0;
  v186.QuadPart = 0LL;
  v187 = 0LL;
  *(_QWORD *)v167 = 0LL;
  v183 = 0LL;
  v179 = 0LL;
  v193 = 0LL;
  v194 = 0LL;
  v182 = 0LL;
  Bcb = 0LL;
  v171 = 0LL;
  v155[0] = 0;
  v163 = 0;
  v161 = 1;
  NewElement = 0;
  v9 = 0LL;
  v190 = 0LL;
  v156 = 0;
  *(_QWORD *)Length = 0LL;
  v10 = 0LL;
  v162 = *(_DWORD *)(a2 + 4) & 0x2000000;
  v181 = v162;
  v157 = 0;
  if ( (unsigned int)Feature_NTFS_NtfsSetupUsnJournalAvFix__private_IsEnabledDeviceUsageNoInline() )
  {
    if ( (unsigned int)NtOfsCreateAttributeEx(
                         a1,
                         a3,
                         (const UNICODE_STRING *)&JournalStreamName,
                         0x80u,
                         (unsigned int)(v162 != 0) + 1,
                         1,
                         (__int16 **)&v176) == -1073741772
      || (v11 = v176) == 0 )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC00002B8, 0x2B0B50u);
      }
      NtfsRaiseStatusInternal((__int64)a1, -1073741128, 0, 0, 2820944LL);
    }
  }
  else
  {
    NtOfsCreateAttributeEx(
      a1,
      a3,
      (const UNICODE_STRING *)&JournalStreamName,
      0x80u,
      (v162 != 0) + 1,
      1,
      (__int16 **)&v176);
    v11 = v176;
  }
  *(_DWORD *)(v11 + 512) |= 1u;
  memset(v199, 0, 0x58uLL);
  memset(v195, 0, 0x58uLL);
  v188 = 0LL;
  v12 = *v184;
  v200[0] = *v184;
  v200[1] = v184[1];
  v201 = *(__m128i *)(a2 + 1912);
  if ( !a4 || (v159 = 1, (v12 & 0xFFFFFFFFFDFFFFFFuLL) != 0) )
  {
    v159 = 0;
  }
  FileOffset = *(LARGE_INTEGER *)(v11 + 576);
  v178 = FileOffset;
  v193 = *(_OWORD *)(a2 + 1896);
  v194 = *(_OWORD *)(a2 + 1912);
  v175 = &v193;
  if ( (*(_DWORD *)(v11 + 200) & 0x20) == 0 )
  {
    NtfsUpdateScbFromAttribute((__int64)a1, v11, 0LL);
  }
  if ( (*(_DWORD *)(v11 + 200) & 8) != 0 && !v162 )
  {
    if ( !NtfsLookupInFileRecord(
            (__int64)a1,
            *(_QWORD *)(v11 + 184),
            (_DWORD *)(*(_QWORD *)(v11 + 184) + 8LL),
            *(unsigned int *)(v11 + 256),
            (PCUNICODE_STRING)(v11 + 264),
            0LL,
            0,
            0LL,
            0,
            (__int64)v195)
      && (*(_DWORD *)(v11 + 512) & 4) == 0 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(
        (__int64)a1,
        2,
        0xA9002B0BA4LL,
        v13,
        (_DWORD *)(*(_QWORD *)(v11 + 184) + 8LL),
        *(_QWORD *)(v11 + 184),
        0);
      NtfsAttachRepairInfoPriv((__int64)a1, 512, 0LL, 0xA9002B0BA4LL);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0000102, 0x2B0BA4u);
      }
      NtfsRaiseStatusInternal((__int64)a1, -1073741566, *(_QWORD *)(v11 + 184) + 8, *(_QWORD *)(v11 + 184), 2821028LL);
    }
    NtfsConvertToNonresident((__int64)a1, *(__int64 *)v168, (_DWORD *)v195[0], 1, v195);
    NtfsCleanupAttributeContext(v14, v195);
    memset(v195, 0, 0x58uLL);
  }
  v15 = 1;
  if ( (*(_DWORD *)(a2 + 4) & 0x400000) == 0 )
  {
    v15 = a5;
  }
  LODWORD(v172) = v15;
  v166 = NtfsLookupInFileRecord(
           (__int64)a1,
           *(__int64 *)v168,
           (_DWORD *)(*(_QWORD *)v168 + 8LL),
           128LL,
           (PCUNICODE_STRING)_Max,
           0LL,
           0,
           0LL,
           0,
           (__int64)v195);
  if ( !v166 || (_DWORD)v172 )
  {
    NtfsAdvanceUsnJournal(a2, (__int64)v200, *(_QWORD *)(v11 + 32), v155);
    goto LABEL_37;
  }
  if ( *((_BYTE *)v195[0] + 8) )
  {
    v156 = *((_DWORD *)v195[0] + 12);
    v155[0] = 1;
  }
  else
  {
    v156 = *((_DWORD *)v195[0] + 4);
  }
  NtfsMapAttributeValue((__int64)a1, *(__int64 *)v168, (PVOID *)&v179, &v156, &Bcb, (LARGE_INTEGER)v195);
  if ( v156 == 16 )
  {
    v201 = (__m128i)*(unsigned __int64 *)&SharedUserData.SystemTime.LowPart;
    v155[0] = 1;
    if ( !a4 )
    {
      *(__m128i *)v200 = *v179;
    }
  }
  else if ( v156 == 32 )
  {
    if ( a4 )
    {
      v155[0] = 1;
      v201 = v179[1];
    }
    else
    {
      *(__m128i *)v200 = *v179;
      v16 = v179[1];
      v201.m128i_i64[0] = v179[1].m128i_i64[0];
      v201.m128i_i64[1] = _mm_srli_si128(v16, 8).m128i_u64[0];
    }
  }
  else
  {
    NtfsAdvanceUsnJournal(a2, (__int64)v200, *(_QWORD *)(v11 + 32), v155);
  }
  if ( v195[2] )
  {
    if ( !Bcb )
    {
      goto LABEL_37;
    }
    CcUnpinData(Bcb);
  }
  else
  {
    v195[2] = Bcb;
  }
  Bcb = 0LL;
LABEL_37:
  if ( !v155[0] )
  {
    v17 = *(_QWORD *)(v11 + 24);
    if ( v17 )
    {
      if ( v201.m128i_i64[1] != v17 )
      {
        v189 = 0LL;
        if ( !(unsigned __int8)NtfsLookupRealAllocationInternal(
                                 (__int64)a1,
                                 v11,
                                 0,
                                 (v17 - 1) >> *(_BYTE *)(a2 + 488),
                                 &v189,
                                 &v183,
                                 0LL,
                                 0LL)
          || v189 == -1 )
        {
          NtfsAdvanceUsnJournal(a2, (__int64)v200, *(_QWORD *)(v11 + 24), v155);
        }
      }
    }
  }
  v18 = v200[0];
  if ( v200[0] < (unsigned __int64)v193 || v159 )
  {
    v18 = v193;
    v200[0] = v193;
    v19 = v200[1];
    if ( !v200[1] )
    {
      v19 = *((_QWORD *)&v193 + 1);
    }
    v200[1] = v19;
  }
  if ( a4 )
  {
    if ( (dword_1400998B8 & 0x2000000) != 0
      || (v20 = *(_BYTE *)(a2 + 488), v21 = *(_QWORD *)(a2 + 296), (unsigned __int64)(v21 << v20) <= 0x40000000) )
    {
      v10 = 0x100000LL;
      v18 = 0LL;
      v200[0] = 0LL;
      goto LABEL_57;
    }
  }
  else
  {
    v20 = *(_BYTE *)(a2 + 488);
    v21 = *(_QWORD *)(a2 + 296);
  }
  if ( v159 )
  {
    v22 = v21 << v20;
    if ( v22 > 0x400000000LL )
    {
      v10 = 0x2000000LL;
    }
    else
    {
      v10 = (-(__int64)(v22 < 0x200000000LL) & 0xFFFFFFFFFFE00000uLL) + 0x400000;
    }
  }
LABEL_57:
  if ( v10 > v18 )
  {
    v18 = v10;
    v200[0] = v10;
    v200[1] = v10 >> 2;
  }
  v23 = *(_BYTE *)(a2 + 488);
  if ( v18 > *(_QWORD *)(a2 + 296) << v23 >> 1 )
  {
    v18 = *(_QWORD *)(a2 + 296) << v23 >> 1;
  }
  v200[0] = v18;
  if ( v18 > 0x100000000LL )
  {
    v18 = 0x100000000LL;
  }
  v200[0] = v18;
  if ( v18 < 0x100000 )
  {
    v18 = 0x100000LL;
  }
  v200[0] = v18;
  v24 = *(_DWORD *)(a2 + 356);
  if ( v18 < 4 * v24 )
  {
    v18 = 4 * v24;
  }
  v200[0] = v18 & 0x1FFFC0000LL;
  v25 = *(int *)(a2 + 484) & ((v18 & 0xFFFFFFFFFFFC0000uLL) + *(unsigned int *)(a2 + 480));
  v200[0] = v25;
  v26 = v200[1];
  if ( v200[1] < *((_QWORD *)&v193 + 1) )
  {
    v26 = *((_QWORD *)&v193 + 1);
  }
  v200[1] = v26;
  v27 = v24;
  if ( v24 < 0x40000 )
  {
    v27 = 0x40000LL;
  }
  if ( v26 >= v27 )
  {
    v27 = v26;
    if ( v26 > v25 >> 2 )
    {
      v27 = v25 >> 2;
    }
  }
  v200[1] = v27;
  if ( v24 < 0x40000 )
  {
    v24 = 0x40000;
  }
  v28 = (unsigned int)v27 & -v24;
  v200[1] = v28;
  if ( __PAIR128__(v28, v25) != v193 )
  {
    v155[0] = 1;
  }
  v29 = v25 + 2 * v28;
  if ( v162 )
  {
    v30 = 0LL;
  }
  else
  {
    v27 = *(_QWORD *)(v11 + 472);
    if ( v29 < v27 )
    {
      v30 = v28;
    }
    else
    {
      v30 = v29 - v27;
    }
  }
  NtfsAcquireResourceExclusive(v27, *(_QWORD *)(a2 + 72), 1u);
  KeAcquireGuardedMutex((PKGUARDED_MUTEX)(a2 + 720));
  ExAcquireFastMutexUnsafe((PFAST_MUTEX)(a2 + 6376));
  v157 = 1;
  if ( v30 > FileOffset.QuadPart )
  {
    v180 = (char *)(v30 - FileOffset.QuadPart);
    if ( NtfsIsNoSpaceForReserve(
           (__int64)a1,
           *(_QWORD *)(a2 + 328)
         + ((v30 - FileOffset.QuadPart + *(unsigned int *)(a2 + 480)) >> *(_BYTE *)(a2 + 488))
         + *(_QWORD *)(a2 + 6368)
         + ((*(_QWORD *)(a2 + 328) + ((v30 - FileOffset.QuadPart + *(unsigned int *)(a2 + 480)) >> *(_BYTE *)(a2 + 488))) >> 8),
           *(_QWORD *)(a2 + 304)) )
    {
      if ( a4 )
      {
        ExReleaseFastMutexUnsafe((PFAST_MUTEX)(a2 + 6376));
        KeReleaseGuardedMutex((PKGUARDED_MUTEX)(a2 + 720));
        v148 = *(_QWORD *)(a2 + 72);
        if ( *(_WORD *)v148 == 1794 )
        {
          v149 = (_ERESOURCE *)(*(_QWORD *)(v148 + 104) + 64LL);
        }
        else
        {
          v149 = *(_ERESOURCE **)(v148 + 8);
        }
        ExReleaseResourceLite(v149);
        v157 = 0;
        NtfsAllocateDiskFullContext((__int64)a1, (__int64)v180, 0x281002B0D4ALL);
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC000007F, 0x2B0D4Bu);
        }
        NtfsRaiseStatusInternal((__int64)a1, -1073741697, 0, 0, 2821451LL);
      }
      v156 = 0x2000;
      v31 = *(_DWORD *)(a2 + 356);
      v32 = 0x2000;
      if ( v31 > 0x2000 )
      {
        v156 = *(_DWORD *)(a2 + 356);
        v32 = v31;
      }
      v201.m128i_i64[1] = -v32 & (*(_QWORD *)(v11 + 32) + v32 - 1);
      v201.m128i_i64[0] = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
      v155[0] = 1;
      v163 = 1;
    }
  }
  v33 = *(_BYTE *)(a2 + 488);
  v34 = *(unsigned int *)(a2 + 480);
  v35 = (v34 + v30) >> v33;
  v36 = (v34 + FileOffset.QuadPart) >> v33;
  v37 = v35 - v36;
  v38 = *(_QWORD *)(v177 + 328);
  if ( v35 - v36 <= 0 )
  {
    v45 = v35 - v36 + v38;
    *(_QWORD *)(v177 + 328) = v45;
    if ( v45 < *(_QWORD *)(a2 + 8312) )
    {
      *(_QWORD *)(a2 + 8312) = v45;
    }
    v46 = *(_QWORD *)(a2 + 304) - (v45 >> 8) - *(_QWORD *)(a2 + 6368) - v45;
    if ( v46 <= 0 )
    {
      v46 = 0LL;
    }
    do
    {
      v47 = *(_QWORD *)(a2 + 8344);
      v48 = v47;
      if ( v46 < v47 )
      {
        v48 = _InterlockedCompareExchange64((volatile signed __int64 *)(a2 + 8344), v46, v47);
      }
    }
    while ( v48 != v47 );
    do
    {
      v49 = *(_QWORD *)(a2 + 8352);
      v50 = v49;
      if ( v46 > v49 )
      {
        v50 = _InterlockedCompareExchange64((volatile signed __int64 *)(a2 + 8352), v46, v49);
      }
    }
    while ( v50 != v49 );
  }
  else
  {
    v39 = v37 + v38;
    *(_QWORD *)(v177 + 328) = v37 + v38;
    if ( v37 + v38 > *(_QWORD *)(a2 + 8320) )
    {
      *(_QWORD *)(a2 + 8320) = v39;
    }
    v40 = *(_QWORD *)(a2 + 304) - (v39 >> 8) - *(_QWORD *)(a2 + 6368) - v39;
    if ( v40 <= 0 )
    {
      v40 = 0LL;
    }
    do
    {
      v41 = *(_QWORD *)(a2 + 8344);
      v42 = v41;
      if ( v40 < v41 )
      {
        v42 = _InterlockedCompareExchange64((volatile signed __int64 *)(a2 + 8344), v40, v41);
      }
    }
    while ( v42 != v41 );
    do
    {
      v43 = *(_QWORD *)(a2 + 8352);
      v44 = v43;
      if ( v40 > v43 )
      {
        v44 = _InterlockedCompareExchange64((volatile signed __int64 *)(a2 + 8352), v40, v43);
      }
    }
    while ( v44 != v43 );
  }
  *(_QWORD *)(v11 + 576) = v30;
  *(_DWORD *)(v11 + 512) |= 0x2000u;
  ExReleaseFastMutexUnsafe((PFAST_MUTEX)(a2 + 6376));
  KeReleaseGuardedMutex((PKGUARDED_MUTEX)(a2 + 720));
  v51 = *(_QWORD *)(a2 + 72);
  if ( *(_WORD *)v51 == 1794 )
  {
    v52 = (_ERESOURCE *)(*(_QWORD *)(v51 + 104) + 64LL);
  }
  else
  {
    v52 = *(_ERESOURCE **)(v51 + 8);
  }
  ExReleaseResourceLite(v52);
  v157 = 0;
  v54 = v162;
  if ( v155[0] && !v162 )
  {
    if ( v166 )
    {
      if ( *((_BYTE *)v195[0] + 8) )
      {
        Scb = NtfsCreateScb((__int64)a1, *(__int64 *)v168, 128, (const UNICODE_STRING *)_Max, 0, 0LL, 0LL);
        do
        {
          NtfsDeleteAttributeRecord((__int64)a1, *(__int64 *)v168, 7, (int **)v195);
          v56 = *((_DWORD *)Scb + 64);
          v57 = *((_QWORD *)Scb + 23);
          if ( v195[5] )
          {
            *(_DWORD *)v154 = 0;
            v58 = NtfsLookupExternalAttribute(
                    (__int64)a1,
                    v57,
                    v56,
                    (__int64)(Scb + 132),
                    0LL,
                    0,
                    0LL,
                    *(size_t *)v154,
                    (__int64)v195);
          }
          else
          {
            v58 = NtfsLookupInFileRecord(
                    (__int64)a1,
                    v57,
                    0LL,
                    v56,
                    (PCUNICODE_STRING)(Scb + 132),
                    0LL,
                    0,
                    0LL,
                    0,
                    (__int64)v195);
          }
        }
        while ( v58 );
        v54 = v162;
      }
      else
      {
        NtfsDeleteAttributeRecord((__int64)a1, *(__int64 *)v168, v162 + 7, (int **)v195);
      }
    }
    NtfsCleanupAttributeContext(v53, v195);
    memset(v195, 0, 0x58uLL);
    LODWORD(Buffer) = 32;
    NtfsCreateAttributeWithValue(
      a1,
      *(_QWORD *)(v11 + 184),
      128,
      (const UNICODE_STRING *)_Max,
      v200,
      (size_t)Buffer,
      0,
      0LL,
      1,
      v195);
  }
  if ( v163 )
  {
    NtfsCheckpointCurrentTransaction((__int64)a1);
    v60 = FileOffset;
    goto LABEL_267;
  }
  *(_OWORD *)(a2 + 1896) = *(_OWORD *)v200;
  v61 = v201;
  *(__m128i *)(a2 + 1912) = v201;
  v62 = _mm_srli_si128(v61, 8).m128i_u64[0];
  v63 = v62;
  if ( v62 >= *(_QWORD *)(v11 + 32) && !v54 )
  {
    v64 = *(_QWORD *)(v11 + 24);
    if ( v62 > v64 )
    {
      NtfsAddSparseAllocation((__int64)a1, 0LL, v11, v64, v62 - v64);
      v63 = v201.m128i_i64[1];
    }
    *(_QWORD *)(v11 + 464) = v63;
    *(_QWORD *)(v11 + 32) = v201.m128i_i64[1];
    *(_QWORD *)(v11 + 40) = v201.m128i_i64[1];
    NtfsWriteFileSizes((__int64)a1, v11, 0LL, 1, 1, 0);
    NtfsDeleteAllocation(
      (__int64)a1,
      0LL,
      (_CC_FILE_SIZES *)v11,
      0LL,
      (v201.m128i_i64[1] >> *(_BYTE *)(a2 + 488)) - 1,
      1,
      0);
    v53 = v200[1];
    v65 = v200[0] + 2 * v200[1];
    v66 = *(_QWORD *)(v11 + 472);
    if ( v65 < v66 )
    {
      v67 = v200[1];
    }
    else
    {
      v67 = v65 - v66;
    }
    if ( *(_QWORD *)(v11 + 576) != v67 )
    {
      KeAcquireGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)(v11 + 192) + 720LL));
      v68 = *(_BYTE *)(a2 + 488);
      v69 = *(unsigned int *)(a2 + 480);
      v70 = (v69 + *(_QWORD *)(v11 + 576)) >> v68;
      v71 = (v69 + v67) >> v68;
      v72 = v71 - v70;
      v73 = *(_QWORD *)(v177 + 328);
      if ( v71 - v70 <= 0 )
      {
        v80 = v73 - v70 + v71;
        *(_QWORD *)(v177 + 328) = v80;
        if ( v80 < *(_QWORD *)(a2 + 8312) )
        {
          *(_QWORD *)(a2 + 8312) = v80;
        }
        v81 = *(_QWORD *)(a2 + 304) - (v80 >> 8) - *(_QWORD *)(a2 + 6368) - v80;
        if ( v81 <= 0 )
        {
          v81 = 0LL;
        }
        do
        {
          v82 = *(_QWORD *)(a2 + 8344);
          v83 = v82;
          if ( v81 < v82 )
          {
            v83 = _InterlockedCompareExchange64((volatile signed __int64 *)(a2 + 8344), v81, v82);
          }
        }
        while ( v83 != v82 );
        do
        {
          v84 = *(_QWORD *)(a2 + 8352);
          v85 = v84;
          if ( v81 > v84 )
          {
            v85 = _InterlockedCompareExchange64((volatile signed __int64 *)(a2 + 8352), v81, v84);
          }
        }
        while ( v85 != v84 );
      }
      else
      {
        v74 = v73 + v72;
        *(_QWORD *)(v177 + 328) = v73 + v72;
        if ( v73 + v72 > *(_QWORD *)(a2 + 8320) )
        {
          *(_QWORD *)(a2 + 8320) = v74;
        }
        v75 = *(_QWORD *)(a2 + 304) - (v74 >> 8) - *(_QWORD *)(a2 + 6368) - v74;
        if ( v75 <= 0 )
        {
          v75 = 0LL;
        }
        do
        {
          v76 = *(_QWORD *)(a2 + 8344);
          v77 = v76;
          if ( v75 < v76 )
          {
            v77 = _InterlockedCompareExchange64((volatile signed __int64 *)(a2 + 8344), v75, v76);
          }
        }
        while ( v77 != v76 );
        do
        {
          v78 = *(_QWORD *)(a2 + 8352);
          v79 = v78;
          if ( v75 > v78 )
          {
            v79 = _InterlockedCompareExchange64((volatile signed __int64 *)(a2 + 8352), v75, v78);
          }
        }
        while ( v79 != v78 );
      }
      *(_QWORD *)(v11 + 576) = v67;
      KeReleaseGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)(v11 + 192) + 720LL));
    }
  }
  v86 = *(_WORD *)(v11 + 460);
  if ( v86 >= 0 && !v162 )
  {
    NtfsChangeAttributeCompression((__int64)a1, v11, (unsigned int *)a2, 0LL, v86 | 0x8000);
    NtfsUpdateDuplicateInfo((__int64)a1, *(_QWORD *)(v11 + 184), 0LL, *(__int16 **)(a2 + 96));
    v175 = 0LL;
    v178 = *(LARGE_INTEGER *)(v11 + 576);
  }
  if ( v162
    || !NtfsLookupInFileRecord(
          (__int64)a1,
          *(__int64 *)v168,
          (_DWORD *)(*(_QWORD *)v168 + 8LL),
          128LL,
          (PCUNICODE_STRING)&_Info,
          0LL,
          0,
          0LL,
          0,
          (__int64)v199) )
  {
    goto LABEL_183;
  }
  NtfsMapAttributeValue((__int64)a1, *(__int64 *)v168, (PVOID *)&v182, &v156, &v171, (LARGE_INTEGER)v199);
  if ( v156 >= 0x20 )
  {
    v53 = 18762LL;
    if ( *(_WORD *)v182 == 18762 && *((_WORD *)v182 + 1) && (*((_DWORD *)v182 + 1) & 1) != 0 )
    {
      ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 8032), 1u);
      v87 = v182;
      v88 = v182[2];
      *(_QWORD *)(a2 + 8016) = v88;
      *(_QWORD *)(a2 + 8024) = v87[1];
      v89 = 0x4000LL;
      if ( v88 >= 0x4000 )
      {
        if ( v88 > 0x100000000LL )
        {
          *(_QWORD *)(a2 + 8016) = 0x100000000LL;
LABEL_175:
          if ( *(__int64 *)(a2 + 8024) < 0x100000 )
          {
            *(_QWORD *)(a2 + 8024) = 0x100000LL;
          }
          *(_DWORD *)(a2 + 8008) |= 1u;
          ExReleaseResourceLite((PERESOURCE)(a2 + 8032));
          goto LABEL_178;
        }
        v196 = 0x4000LL;
        while ( v89 < v88 )
        {
          v89 *= 4LL;
          v196 = v89;
        }
      }
      *(_QWORD *)(a2 + 8016) = v89;
      goto LABEL_175;
    }
  }
LABEL_178:
  if ( v199[2] )
  {
    v53 = (__int64)v171;
    if ( !v171 )
    {
      goto LABEL_183;
    }
    CcUnpinData(v171);
  }
  else
  {
    v199[2] = v171;
  }
  v171 = 0LL;
LABEL_183:
  NtfsCleanupAttributeContext(v53, v199);
  if ( *(_QWORD *)(a2 + 40) )
  {
    v60 = *(LARGE_INTEGER *)(v11 + 576);
    v178 = v60;
    v175 = 0LL;
    goto LABEL_267;
  }
  *(_DWORD *)(*(_QWORD *)(v11 + 184) + 4LL) |= 0x8000u;
  if ( !v162 )
  {
    RtlInitializeGenericTableAvl(&Table, NtfsUsnTableCompare, NtfsUsnTableAllocate, TxfFreeTableSpace, 0LL);
    v158 = 1;
  }
  NtfsPreloadAllocationInternal((__int64)a1, v11, 0, 0LL, 0x7FFFFFFFFFFFFFFFLL, 0LL);
  if ( *(_QWORD *)(v11 + 24) )
  {
    v90 = 0LL;
    v197 = 0LL;
    while ( !(unsigned __int8)NtfsLookupRealAllocationInternal((__int64)a1, v11, 0, v90, Length, &v183, 0LL, 0LL) )
    {
      v90 += v183;
      if ( v90 == 0x7FFFFFFFFFFFFFFFLL )
      {
        *(_QWORD *)(v177 + 1928) = *(_QWORD *)(v11 + 32);
        break;
      }
      v104 = v177;
      v105 = (v183 << *(_BYTE *)(a2 + 488)) + *(_QWORD *)(v177 + 1928);
      *(_QWORD *)(v177 + 1928) = v105;
      v106 = *(_QWORD *)(v11 + 32);
      if ( v105 >= v106 )
      {
        *(_QWORD *)(v104 + 1928) = v106;
        break;
      }
      v197 = v90;
    }
  }
  v91 = *(_QWORD *)(a2 + 1928);
  v92 = v201.m128i_i64[1];
  if ( v91 < v201.m128i_i64[1] )
  {
    *(_QWORD *)(a2 + 1928) = v201.m128i_i64[1];
    v91 = v92;
  }
  v93 = *(_QWORD *)(a2 + 1936);
  *(_QWORD *)v167 = v93;
  if ( v93 < v91 )
  {
    v93 = v91;
    *(_QWORD *)v167 = v91;
  }
  if ( !*(_QWORD *)(*(_QWORD *)(v11 + 288) + 16LL) )
  {
    v94 = v91 & 0xFFFFFFFFFFC00000uLL;
    *(_QWORD *)(a2 + 1952) = v94;
    if ( v94 )
    {
      *(_QWORD *)(a2 + 1952) = v94 - 0x400000;
    }
    NtfsCreateInternalAttributeStream((__int64)a1, v11, 1, 0, 0LL, 0LL);
    v93 = *(_QWORD *)v167;
  }
LABEL_200:
  v95 = *(_QWORD *)(v11 + 32);
  if ( v93 < v95 && !v162 )
  {
    FileOffset.QuadPart = 0LL;
    v96 = v95 - v93;
    *(_QWORD *)Length = v96;
    if ( v96 > 0x40000 - ((unsigned int)v93 & 0x3FFFF) )
    {
      LODWORD(v96) = 0x40000 - (v93 & 0x3FFFF);
      *(_QWORD *)Length = (unsigned int)v96;
    }
    FileOffset.QuadPart = v93 - *(_QWORD *)(a2 + 1952);
    NtfsPerformPrefetch(*(PFILE_OBJECT *)(v11 + 280), FileOffset.QuadPart, v96);
    CcMapData(*(PFILE_OBJECT *)(v11 + 280), &FileOffset, Length[0], 1u, &v188, &Src);
    v186 = FileOffset;
    v97 = *(_QWORD *)Length;
    LODWORD(v187) = Length[0];
    v98 = (unsigned int *)Src;
    *((_QWORD *)&v187 + 1) = Src;
    v93 = *(_QWORD *)v167;
    while ( 1 )
    {
      if ( !v97 )
      {
        if ( v188 )
        {
          CcUnpinData(v188);
          v188 = 0LL;
          v93 = *(_QWORD *)v167;
        }
        goto LABEL_200;
      }
      v99 = 4096 - (v93 & 0xFFF);
      LODWORD(v100) = v99;
      v156 = v99;
      if ( v99 >= 0x3E && (v101 = *v98, (_DWORD)v101) )
      {
        LODWORD(v100) = *v98;
        v156 = *v98;
        if ( (v101 & 7) == 0 && v101 <= v97 && (unsigned int)v101 <= v99 && v93 == *((_QWORD *)v98 + 3) )
        {
          v102 = *((_WORD *)v98 + 2);
          if ( v102 == 1 || v102 == 2 )
          {
            IsEnabledDeviceUsageNoInline = Feature_545247546__private_IsEnabledDeviceUsageNoInline();
            v98 = (unsigned int *)Src;
            if ( !IsEnabledDeviceUsageNoInline
              || v156 == ((*((unsigned __int16 *)Src + 28) + 67LL) & 0xFFFFFFFFFFFFFFF8uLL)
              && *((_WORD *)Src + 29) == 60 )
            {
              if ( *((int *)Src + 10) < 0 )
              {
                RtlDeleteElementGenericTableAvl(&Table, Src);
              }
              else
              {
                inserted = RtlInsertElementGenericTableAvl(&Table, Src, *(_DWORD *)Src, &NewElement);
                if ( !NewElement )
                {
                  if ( *inserted == *(_DWORD *)Src )
                  {
                    memmove(inserted, Src, *(unsigned int *)Src);
                  }
                  else
                  {
                    RtlDeleteElementGenericTableAvl(&Table, Src);
                    RtlInsertElementGenericTableAvl(&Table, Src, *(_DWORD *)Src, &NewElement);
                  }
                }
              }
              v98 = (unsigned int *)Src;
              v9 = *((_QWORD *)Src + 4);
              v190 = v9;
              v93 = *(_QWORD *)v167;
              LODWORD(v100) = v156;
              v97 = *(_QWORD *)Length;
            }
            else
            {
              v93 = *(_QWORD *)v167;
              v100 = 4096 - (v167[0] & 0xFFFu);
              v156 = 4096 - (v167[0] & 0xFFF);
              v97 = *(_QWORD *)Length;
              if ( v100 > *(__int64 *)Length )
              {
                v156 = Length[0];
                LODWORD(v100) = Length[0];
              }
            }
          }
          goto LABEL_219;
        }
        v108 = v99 <= v97;
      }
      else
      {
        if ( v99 <= v97 && v99 )
        {
          goto LABEL_219;
        }
        v108 = v99 <= v97;
      }
      LODWORD(v100) = 4096 - (v93 & 0xFFF);
      v156 = v100;
      if ( !v108 )
      {
        LODWORD(v100) = v97;
        v156 = v97;
      }
LABEL_219:
      v93 += (unsigned int)v100;
      *(_QWORD *)v167 = v93;
      v97 -= (unsigned int)v100;
      *(_QWORD *)Length = v97;
      v98 = (unsigned int *)((char *)v98 + (unsigned int)v100);
      Src = v98;
    }
  }
  v156 = 0;
  if ( v158 )
  {
    v109 = RtlEnumerateGenericTableAvl(&Table, 1u);
  }
  else
  {
    v109 = 0LL;
  }
  Src = v109;
  for ( i = v109; i; Src = i )
  {
    v172 = 0LL;
    v180 = 0LL;
    v169 = -1073741823;
    if ( !a4 && v200[0] + v200[1] + *(_QWORD *)(a2 + 1928) < *(_QWORD *)(v11 + 32) )
    {
      NtfsTrimUsnJournal(a1, v11, 0, 0LL);
      v109 = Src;
    }
    v111 = *(_QWORD *)(v11 + 32);
    *(_QWORD *)v167 = v111;
    v112 = 4096 - (v111 & 0xFFF);
    v113 = v112;
    if ( v112 < *(_DWORD *)v109 )
    {
      NtOfsPutData((__int64)a1, v11, -1LL, v112, 0LL);
      v111 = v113 + *(_QWORD *)v167;
      *(_QWORD *)v167 += v113;
      v109 = Src;
    }
    v109[3] = v111;
    *((_QWORD *)Src + 4) = v9;
    *((_DWORD *)Src + 10) |= 0x80000000;
    NtOfsPutData((__int64)a1, v11, -1LL, *(_DWORD *)Src, (char *)Src);
    v114 = *((_DWORD *)Src + 10);
    v172 = *((_QWORD *)Src + 1);
    RtlDeleteElementGenericTableAvl(&Table, Src);
    ++v156;
    if ( (v114 & 0x200) == 0 )
    {
      v115 = (__int64)Bcb;
      if ( Bcb )
      {
        CcUnpinData(Bcb);
        Bcb = 0LL;
      }
      LOBYTE(v115) = *(_BYTE *)(a2 + 492);
      v116 = (v172 & 0xFFFFFFFFFFFFLL) << v115;
      NtfsCleanupAttributeContext(v115, v195);
      memset(v195, 0, 0x58uLL);
      if ( v116 + *(unsigned int *)(a2 + 360) <= *(_QWORD *)(*(_QWORD *)(a2 + 48) + 24LL) )
      {
        v117 = *(_QWORD *)(*(_QWORD *)v168 + 8LL);
        v198 = v117;
        NtfsReadMftRecord((__int64)a1, a2, (int *)&v172, 0LL, TableContext, 0, &Bcb, (PVOID *)&v180);
        if ( *(_DWORD *)v180 == FileSignature && (v180[22] & 1) != 0 && *((_WORD *)v180 + 8) == HIWORD(v172) )
        {
          v195[0] = &v180[*((unsigned __int16 *)v180 + 10)];
          v119 = (_DWORD *)(*(_QWORD *)&Parameters.Version + 8LL);
          if ( *(_DWORD *)v195[0] != 16 )
          {
            v150 = v168[0];
            NtfsAttachCorruption_BadOrOrphanFRS((__int64)a1, 2, 0x140002B105ELL, v118, v119, *(__int64 *)v168, 0);
            NtfsAttachRepairInfoPriv((__int64)a1, 256, 0LL, 0x140002B105ELL);
            if ( NtfsStatusDebugFlags )
            {
              NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0000102, 0x2B105Eu);
            }
            NtfsRaiseStatusInternal((__int64)a1, -1073741566, v150 + 8, v150, 2822238LL);
          }
          v195[2] = Bcb;
          v195[1] = v180;
          v195[5] = 0LL;
          v195[6] = 0LL;
          Bcb = 0LL;
          v120 = v172;
          *(_QWORD *)v119 = v172;
          v121 = *(LARGE_INTEGER **)v168;
          *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v168 + 104LL) + 240LL) = v120;
          LODWORD(TableContexta) = 8;
          NtfsChangeAttributeValue(a1, v121, 0x40u, v167, (SIZE_T)TableContexta, 0, 0, 0, 0, v195);
          v122 = *(_QWORD *)v168;
          *(_QWORD *)(*(_QWORD *)v168 + 8LL) = v117;
          *(_QWORD *)(*(_QWORD *)(v122 + 104) + 240LL) = v117;
        }
      }
      if ( Bcb )
      {
        CcUnpinData(Bcb);
        Bcb = 0LL;
      }
    }
    if ( v156 > 0xC8 )
    {
      NtfsCheckpointCurrentTransaction((__int64)a1);
      v178 = *(LARGE_INTEGER *)(v11 + 576);
      v175 = 0LL;
      v156 = 0;
    }
    i = RtlEnumerateGenericTableAvl(&Table, 1u);
    v109 = i;
  }
  if ( (*(_DWORD *)(a2 + 4) & 0x400000) != 0 && !v162 )
  {
    NtfsSetVolumeInformationFlags((__int64)a1, a2, 0x10u, 0, 1, 0LL);
  }
  v175 = 0LL;
  v60 = *(LARGE_INTEGER *)(v11 + 576);
  v178 = v60;
  *(_QWORD *)(a2 + 40) = v11;
  v161 = 0;
  KeAcquireGuardedMutex((PKGUARDED_MUTEX)(a2 + 664));
  SetFlagInterlocked((unsigned int *)(a2 + 4), 0x80000u);
  ClearFlagInterlocked((unsigned int *)(a2 + 4), 0x400000);
  KeReleaseGuardedMutex((PKGUARDED_MUTEX)(a2 + 664));
  *(_QWORD *)&Parameters.Version = 0LL;
  Parameters.NoWakeTolerance = -1LL;
  ExSetTimer(qword_140099860, -600000000LL * (unsigned int)dword_140099CAC, 0LL, &Parameters);
LABEL_267:
  if ( a4 && *(_QWORD *)(a2 + 40) && NtfsTelemetryGuard(0x800u) )
  {
    NtfsTelemetryUsnCreate((__int64)a1, a2, (__int64 *)&v193, v184);
  }
  if ( v158 )
  {
    while ( 1 )
    {
      v123 = RtlEnumerateGenericTableAvl(&Table, 1u);
      Src = v123;
      if ( !v123 )
      {
        break;
      }
      RtlDeleteElementGenericTableAvl(&Table, v123);
    }
  }
  v124 = v175;
  if ( v175 )
  {
    *(_OWORD *)(a2 + 1896) = *v175;
    *(_OWORD *)(a2 + 1912) = v124[1];
  }
  if ( *(_QWORD *)(v11 + 576) != v60.QuadPart )
  {
    KeAcquireGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)(v11 + 192) + 720LL));
    v125 = *(_BYTE *)(a2 + 488);
    v126 = *(unsigned int *)(a2 + 480);
    v127 = (v126 + v60.QuadPart) >> v125;
    v128 = (v126 + *(_QWORD *)(v11 + 576)) >> v125;
    v129 = v127 - v128;
    v130 = *(_QWORD *)(v177 + 328);
    if ( v127 - v128 <= 0 )
    {
      v137 = v127 - v128 + v130;
      *(_QWORD *)(v177 + 328) = v137;
      if ( v137 < *(_QWORD *)(a2 + 8312) )
      {
        *(_QWORD *)(a2 + 8312) = v137;
      }
      v138 = *(_QWORD *)(a2 + 304) - *(_QWORD *)(a2 + 6368) - (v137 >> 8) - v137;
      if ( v138 <= 0 )
      {
        v138 = 0LL;
      }
      do
      {
        v139 = *(_QWORD *)(a2 + 8344);
        v140 = v139;
        if ( v138 < v139 )
        {
          v140 = _InterlockedCompareExchange64((volatile signed __int64 *)(a2 + 8344), v138, v139);
        }
      }
      while ( v140 != v139 );
      do
      {
        v141 = *(_QWORD *)(a2 + 8352);
        v142 = v141;
        if ( v138 > v141 )
        {
          v142 = _InterlockedCompareExchange64((volatile signed __int64 *)(a2 + 8352), v138, v141);
        }
      }
      while ( v142 != v141 );
    }
    else
    {
      v131 = v129 + v130;
      *(_QWORD *)(v177 + 328) = v129 + v130;
      if ( v129 + v130 > *(_QWORD *)(a2 + 8320) )
      {
        *(_QWORD *)(a2 + 8320) = v131;
      }
      v132 = *(_QWORD *)(a2 + 304) - *(_QWORD *)(a2 + 6368) - (v131 >> 8) - v131;
      if ( v132 <= 0 )
      {
        v132 = 0LL;
      }
      do
      {
        v133 = *(_QWORD *)(a2 + 8344);
        v134 = v133;
        if ( v132 < v133 )
        {
          v134 = _InterlockedCompareExchange64((volatile signed __int64 *)(a2 + 8344), v132, v133);
        }
      }
      while ( v134 != v133 );
      do
      {
        v135 = *(_QWORD *)(a2 + 8352);
        v136 = v135;
        if ( v132 > v135 )
        {
          v136 = _InterlockedCompareExchange64((volatile signed __int64 *)(a2 + 8352), v132, v135);
        }
      }
      while ( v136 != v135 );
    }
    *(LARGE_INTEGER *)(v11 + 576) = v60;
    KeReleaseGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)(v11 + 192) + 720LL));
  }
  NtfsCleanupAttributeContext(v59, v199);
  v143 = v171;
  if ( v171 )
  {
    CcUnpinData(v171);
    v171 = 0LL;
  }
  NtfsCleanupAttributeContext((__int64)v143, v195);
  if ( Bcb )
  {
    CcUnpinData(Bcb);
    Bcb = 0LL;
  }
  if ( v188 )
  {
    CcUnpinData(v188);
    v188 = 0LL;
  }
  if ( v161 )
  {
    NtfsDecrementCloseCounts((__int64)a1, v11, 0LL, 1, 0, 1, 0LL);
  }
  if ( !*(_QWORD *)(a2 + 40) )
  {
    *(_QWORD *)(v11 + 464) = 0LL;
    *(_QWORD *)(v11 + 24) = 0LL;
    if ( (*(_DWORD *)(v11 + 200) & 0x20000) == 0 || *(__int64 *)(v11 + 32) >= 0 || *(__int64 *)(v11 + 40) >= 0 )
    {
      goto LABEL_321;
    }
    v144 = *(_DWORD *)(v11 + 200);
    if ( (v144 & 0x20000) != 0 )
    {
      v145 = *(_QWORD *)(v11 + 464);
      if ( v145 < 0 )
      {
LABEL_319:
        *(_QWORD *)(v11 + 464) = 0LL;
        goto LABEL_320;
      }
      if ( *(__int64 *)(v11 + 40) > 0 )
      {
        if ( *(_QWORD *)(*(_QWORD *)(v11 + 288) + 16LL) )
        {
          if ( v145 > 0 )
          {
            *(_QWORD *)(v11 + 464) = 0LL;
          }
          goto LABEL_320;
        }
        goto LABEL_319;
      }
    }
LABEL_320:
    *(_QWORD *)(v11 + 40) = 0LL;
LABEL_321:
    *(_QWORD *)(v11 + 32) = 0LL;
    v146 = *(_DWORD *)(v11 + 200);
    if ( (v146 & 0x20000) != 0 )
    {
      v147 = *(_QWORD *)(v11 + 464);
      if ( v147 < 0 || *(__int64 *)(v11 + 40) > 0 && (!*(_QWORD *)(*(_QWORD *)(v11 + 288) + 16LL) || v147 > 0) )
      {
        *(_QWORD *)(v11 + 464) = 0LL;
      }
    }
    *(_QWORD *)(v11 + 40) = 0LL;
    *(_DWORD *)(v11 + 256) = 0;
    *(_DWORD *)(v11 + 512) |= 0x40u;
    *(_DWORD *)(*(_QWORD *)(v11 + 184) + 4LL) &= ~0x100u;
    NtfsTeardownStructures((__int64)a1, v11, 0LL, 1, 0LL);
  }
}
