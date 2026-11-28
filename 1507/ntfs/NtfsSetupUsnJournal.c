/*
 * XREFs of NtfsSetupUsnJournal @ 0x1C0104DA4
 * Callers:
 *     NtfsInitializeUsnJournal @ 0x1C0108054 (NtfsInitializeUsnJournal.c)
 * Callees:
 *     NtfsPerformPrefetch @ 0x1C0006C70 (NtfsPerformPrefetch.c)
 *     NtfsLookupRealAllocation @ 0x1C000BD60 (NtfsLookupRealAllocation.c)
 *     NtfsDecrementCloseCounts @ 0x1C000D540 (NtfsDecrementCloseCounts.c)
 *     NtfsAcquireResourceExclusive @ 0x1C000FFD4 (NtfsAcquireResourceExclusive.c)
 *     NtfsTelemetryGuard @ 0x1C0015154 (NtfsTelemetryGuard.c)
 *     NtfsRaiseStatusInternal @ 0x1C001B020 (NtfsRaiseStatusInternal.c)
 *     NtfsSetVolumeInformationFlags @ 0x1C0022024 (NtfsSetVolumeInformationFlags.c)
 *     __security_check_cookie @ 0x1C0025BE0 (__security_check_cookie.c)
 *     memmove @ 0x1C0025F40 (memmove.c)
 *     memset @ 0x1C0026280 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C003BF88 (NtfsAttachRepairInfoPriv.c)
 *     NtfsAdvanceUsnJournal @ 0x1C00498CC (NtfsAdvanceUsnJournal.c)
 *     NtfsMapAttributeValue @ 0x1C0099518 (NtfsMapAttributeValue.c)
 *     NtfsTrimUsnJournal @ 0x1C009A428 (NtfsTrimUsnJournal.c)
 *     NtfsTeardownStructures @ 0x1C00A4D90 (NtfsTeardownStructures.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C00AC5F8 (NtfsCreateInternalAttributeStream.c)
 *     NtfsDeleteAllocation @ 0x1C00AFCC4 (NtfsDeleteAllocation.c)
 *     NtfsDeleteAttributeRecord @ 0x1C00B1174 (NtfsDeleteAttributeRecord.c)
 *     NtfsCreateAttributeWithValue @ 0x1C00B1468 (NtfsCreateAttributeWithValue.c)
 *     NtfsUpdateDuplicateInfo @ 0x1C00B3368 (NtfsUpdateDuplicateInfo.c)
 *     NtfsPreloadAllocation @ 0x1C00BCE5C (NtfsPreloadAllocation.c)
 *     NtfsWriteFileSizes @ 0x1C00C1460 (NtfsWriteFileSizes.c)
 *     NtfsLookupInFileRecord @ 0x1C00C4CC0 (NtfsLookupInFileRecord.c)
 *     NtfsReadMftRecord @ 0x1C00C53B0 (NtfsReadMftRecord.c)
 *     NtfsCreateScb @ 0x1C00CB030 (NtfsCreateScb.c)
 *     NtfsConvertToNonresident @ 0x1C00DC6DC (NtfsConvertToNonresident.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00E0D60 (NtfsUpdateScbFromAttribute.c)
 *     NtfsAddAllocation @ 0x1C00E233C (NtfsAddAllocation.c)
 *     NtfsChangeAttributeValue @ 0x1C00E37FC (NtfsChangeAttributeValue.c)
 *     NtfsCleanupAttributeContext @ 0x1C00E48A0 (NtfsCleanupAttributeContext.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00E52D4 (NtfsCheckpointCurrentTransaction.c)
 *     NtOfsPutData @ 0x1C00E5E74 (NtOfsPutData.c)
 *     NtfsIsNoSpaceForReserve @ 0x1C00E8678 (NtfsIsNoSpaceForReserve.c)
 *     NtfsChangeAttributeCompression @ 0x1C00E86D0 (NtfsChangeAttributeCompression.c)
 *     NtfsLookupExternalAttribute @ 0x1C00F8F90 (NtfsLookupExternalAttribute.c)
 *     NtfsCleanupExceptionFilter @ 0x1C00FBEC0 (NtfsCleanupExceptionFilter.c)
 *     NtOfsCreateAttributeEx @ 0x1C0111CFC (NtOfsCreateAttributeEx.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C016940C (NtfsAttachCorruption_BadFRS.c)
 *     NtfsTelemetryUsnCreate @ 0x1C01A90E0 (NtfsTelemetryUsnCreate.c)
 */

void __fastcall NtfsSetupUsnJournal(__int64 a1, __int64 a2, __int64 a3, int a4, int a5, __int64 *a6)
{
  __int64 v9; // r14
  _DWORD *v10; // rbx
  int v11; // r9d
  __int64 v13; // rcx
  __int64 v14; // r8
  unsigned __int64 v15; // rdx
  unsigned __int64 v16; // r8
  unsigned __int64 v17; // r9
  unsigned __int64 v18; // rdx
  unsigned __int64 v19; // rax
  unsigned __int64 v20; // r8
  unsigned __int64 v21; // rax
  __int64 v22; // rbx
  signed __int64 v23; // rbx
  __int64 v24; // r8
  char v25; // cl
  struct _FAST_MUTEX *v26; // r13
  __int64 v27; // rcx
  struct _ERESOURCE *v28; // rcx
  __int64 v29; // rcx
  bool v30; // bl
  __m128i v31; // xmm2
  signed __int64 v32; // xmm2_8
  signed __int64 v33; // rdx
  __int16 v34; // ax
  bool v35; // bl
  int v36; // ebx
  __int64 v37; // rcx
  __int64 v38; // rbx
  __int64 v39; // rcx
  __int64 v40; // rdx
  __int64 v41; // rcx
  unsigned __int64 v42; // rcx
  __int64 v43; // r8
  unsigned int v44; // r13d
  _QWORD *v45; // rcx
  int v46; // r9d
  __int64 v47; // rcx
  __int64 v48; // rcx
  struct _ERESOURCE *v49; // rcx
  int v50; // edx
  PSLIST_ENTRY Scb; // rbx
  const UNICODE_STRING *v52; // r13
  __int64 v53; // rdx
  char v54; // al
  __int64 v55; // r9
  __int64 v56; // rbx
  __int64 v57; // rax
  __int64 v58; // rbx
  __int64 v59; // r8
  char v60; // cl
  __int64 *v61; // r9
  __int64 v62; // rax
  unsigned __int64 v63; // rdx
  unsigned int v64; // ecx
  __int64 v65; // rax
  __int64 v66; // r8
  __int64 v67; // rcx
  unsigned int *v68; // r10
  unsigned int v69; // r9d
  unsigned int v70; // ebx
  CLONG v71; // r8d
  _DWORD *inserted; // rax
  __int64 v73; // rdx
  unsigned int v74; // ebx
  int v75; // ebx
  __int64 v76; // rcx
  __int64 v77; // rbx
  __int64 *v78; // r13
  __int64 v79; // rbx
  int v80; // r9d
  int v81; // ebx
  PVOID v82; // rax
  _OWORD *v83; // rax
  signed __int64 v84; // r13
  PVOID v85; // rcx
  __int64 v86; // rcx
  struct _ERESOURCE *v87; // rcx
  __int64 v88; // rdx
  char v89; // cl
  __int64 v90; // r8
  __int64 *v91; // r9
  __int64 v92; // rdx
  PVOID TableContext; // [rsp+20h] [rbp-318h]
  size_t Size; // [rsp+38h] [rbp-300h]
  char v95; // [rsp+50h] [rbp-2E8h] BYREF
  char v96; // [rsp+51h] [rbp-2E7h]
  char v97; // [rsp+52h] [rbp-2E6h]
  unsigned int v98; // [rsp+54h] [rbp-2E4h] BYREF
  BOOL v99; // [rsp+58h] [rbp-2E0h]
  char v100; // [rsp+5Ch] [rbp-2DCh]
  char v101; // [rsp+5Dh] [rbp-2DBh]
  BOOLEAN NewElement[2]; // [rsp+5Eh] [rbp-2DAh] BYREF
  PVOID Bcb; // [rsp+60h] [rbp-2D8h] BYREF
  PVOID Src; // [rsp+68h] [rbp-2D0h] BYREF
  char v105; // [rsp+70h] [rbp-2C8h]
  bool v106; // [rsp+71h] [rbp-2C7h]
  int v107[2]; // [rsp+78h] [rbp-2C0h] BYREF
  PVOID v108; // [rsp+80h] [rbp-2B8h] BYREF
  signed __int64 v109; // [rsp+88h] [rbp-2B0h]
  int v110[2]; // [rsp+90h] [rbp-2A8h] BYREF
  int v111[2]; // [rsp+98h] [rbp-2A0h]
  __int64 *v112; // [rsp+A0h] [rbp-298h]
  __int64 v113; // [rsp+B0h] [rbp-288h]
  _OWORD *v114; // [rsp+B8h] [rbp-280h]
  ULONG Length[2]; // [rsp+C0h] [rbp-278h] BYREF
  __int64 *v116; // [rsp+C8h] [rbp-270h]
  __m128i *v117; // [rsp+D0h] [rbp-268h] BYREF
  int v118[2]; // [rsp+D8h] [rbp-260h] BYREF
  unsigned __int64 v119; // [rsp+E0h] [rbp-258h]
  __int64 v120; // [rsp+E8h] [rbp-250h] BYREF
  __int64 v121; // [rsp+F0h] [rbp-248h]
  int v122; // [rsp+F8h] [rbp-240h]
  __int64 v123; // [rsp+100h] [rbp-238h]
  __int64 v124; // [rsp+108h] [rbp-230h]
  LONGLONG SectorCountFromLbn; // [rsp+110h] [rbp-228h] BYREF
  LARGE_INTEGER FileOffset; // [rsp+118h] [rbp-220h] BYREF
  LARGE_INTEGER v127; // [rsp+120h] [rbp-218h]
  ULONG v128; // [rsp+128h] [rbp-210h]
  PVOID v129; // [rsp+130h] [rbp-208h]
  PVOID v130; // [rsp+138h] [rbp-200h] BYREF
  __int64 v131[13]; // [rsp+140h] [rbp-1F8h] BYREF
  _DWORD *v132; // [rsp+1A8h] [rbp-190h]
  PVOID v133; // [rsp+1B0h] [rbp-188h] BYREF
  int v134[2]; // [rsp+1B8h] [rbp-180h] BYREF
  __int64 v135; // [rsp+1C0h] [rbp-178h]
  int *v136[12]; // [rsp+1D0h] [rbp-168h] BYREF
  __int64 v137[2]; // [rsp+230h] [rbp-108h] BYREF
  __m128i v138; // [rsp+240h] [rbp-F8h]
  _OWORD v139[2]; // [rsp+250h] [rbp-E8h] BYREF
  _QWORD v140[2]; // [rsp+270h] [rbp-C8h] BYREF
  _RTL_AVL_TABLE Table; // [rsp+280h] [rbp-B8h] BYREF

  *(_QWORD *)v111 = a3;
  v113 = a1;
  v123 = a2;
  v124 = a3;
  v116 = a6;
  v97 = 0;
  v117 = 0LL;
  v120 = 0LL;
  Bcb = 0LL;
  v108 = 0LL;
  v95 = 0;
  v101 = 0;
  v100 = 1;
  v121 = 0LL;
  v99 = (*(_DWORD *)(a2 + 4) & 0x2000000) != 0;
  v106 = v99;
  v96 = 0;
  NtOfsCreateAttributeEx(a1, a3, (int)&JournalStreamName, 128, v99 + 1, 1, (__int64)v110);
  v9 = *(_QWORD *)v110;
  v10 = (_DWORD *)(*(_QWORD *)v110 + 496LL);
  v132 = (_DWORD *)(*(_QWORD *)v110 + 496LL);
  *(_DWORD *)(*(_QWORD *)v110 + 496LL) |= 1u;
  memset(v136, 0, 0x58uLL);
  memset(v131, 0, 0x58uLL);
  v130 = 0LL;
  v137[0] = *v116;
  v137[1] = v116[1];
  v138 = *(__m128i *)(a2 + 1920);
  v112 = (__int64 *)(v9 + 536);
  v109 = *(_QWORD *)(v9 + 536);
  v139[0] = *(_OWORD *)(a2 + 1904);
  v139[1] = *(_OWORD *)(a2 + 1920);
  v114 = v139;
  if ( (*(_DWORD *)(v9 + 184) & 0x20) == 0 )
    NtfsUpdateScbFromAttribute(a1, v9, 0LL, v11);
  if ( (*(_DWORD *)(v9 + 184) & 8) != 0 && !v99 )
  {
    if ( !NtfsLookupInFileRecord(
            a1,
            *(_QWORD *)(v9 + 168),
            (_DWORD *)(*(_QWORD *)(v9 + 168) + 8LL),
            *(_DWORD *)(v9 + 240),
            (PCUNICODE_STRING)(v9 + 248),
            0LL,
            0,
            0LL,
            0,
            (__int64)v131)
      && (*v10 & 4) == 0 )
    {
      NtfsAttachCorruption_BadFRS(a1, 2, 2820640, v46, *(_QWORD *)(v9 + 168) + 8LL, *(_QWORD *)(v9 + 168));
      NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA9002B0A20LL);
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, -1073741566, 2820640);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(v9 + 168) + 8, *(_QWORD *)(v9 + 168), 2820640LL);
    }
    NtfsConvertToNonresident(a1, a3, v131[0], 1, v131);
    NtfsCleanupAttributeContext(v47, v131);
    memset(v131, 0, 0x58uLL);
  }
  if ( (*(_DWORD *)(a2 + 4) & 0x400000) != 0 )
    a5 = 1;
  v105 = NtfsLookupInFileRecord(a1, a3, (_DWORD *)(a3 + 8), 128, (PCUNICODE_STRING)_Max, 0LL, 0, 0LL, 0, (__int64)v131);
  if ( !v105 || a5 )
  {
    NtfsAdvanceUsnJournal(a2, (__int64)v137, *(_QWORD *)(v9 + 32), &v95);
    goto LABEL_18;
  }
  if ( *(_BYTE *)(v131[0] + 8) )
  {
    v98 = *(_DWORD *)(v131[0] + 48);
    v95 = 1;
  }
  else
  {
    v98 = *(_DWORD *)(v131[0] + 16);
  }
  NtfsMapAttributeValue(a1, a3, &v117, &v98, &Bcb, (int **)v131);
  if ( v98 == 16 )
  {
    v138 = (__m128i)MEMORY[0xFFFFF78000000014];
    v95 = 1;
    v9 = *(_QWORD *)v110;
    if ( !a4 )
      *(__m128i *)v137 = *v117;
  }
  else if ( v98 == 32 )
  {
    if ( a4 )
    {
      v95 = 1;
      v13 = (__int64)v117;
    }
    else
    {
      *(__m128i *)v137 = *v117;
    }
    v138 = v117[1];
  }
  else
  {
    NtfsAdvanceUsnJournal(a2, (__int64)v137, *(_QWORD *)(v9 + 32), &v95);
  }
  if ( v131[2] )
  {
    v13 = (__int64)Bcb;
    if ( !Bcb )
      goto LABEL_18;
    CcUnpinData(Bcb);
  }
  else
  {
    v131[2] = (__int64)Bcb;
  }
  Bcb = 0LL;
LABEL_18:
  if ( !v95 )
  {
    v14 = *(_QWORD *)(v9 + 24);
    if ( v14 )
    {
      if ( v138.m128i_i64[1] != v14
        && (!(unsigned __int8)NtfsLookupRealAllocation(
                                a1,
                                v9,
                                (v14 - 1) >> *(_BYTE *)(a2 + 472),
                                (LONGLONG *)v134,
                                &SectorCountFromLbn,
                                0LL,
                                0LL)
         || *(_QWORD *)v134 == -1LL) )
      {
        NtfsAdvanceUsnJournal(a2, (__int64)v137, *(_QWORD *)(v9 + 24), &v95);
      }
    }
  }
  v15 = v137[0];
  if ( v137[0] < *(_QWORD *)&v139[0] )
    v15 = *(_QWORD *)&v139[0];
  v137[0] = v15;
  v16 = 0x2000000LL;
  if ( (dword_1C0070F70 & 0x2000000) != 0
    || (v13 = *(_QWORD *)(*(_QWORD *)(a2 + 232) + 16LL), (*(_DWORD *)(v13 + 48) & 0x100) == 0)
    || (v17 = *(_QWORD *)(a2 + 280) << *(_BYTE *)(a2 + 472), v17 <= 0x40000000) )
  {
    v16 = 0x100000LL;
  }
  else if ( (v15 & 0xFFFFFFFFFDFFFFFFuLL) == 0 && (*(_DWORD *)(a2 + 24) & 0x10000) == 0 && v17 <= 0x400000000LL )
  {
    v15 = 0x400000LL;
    v16 = 0x400000LL;
    v137[0] = 0x400000LL;
  }
  LOBYTE(v13) = *(_BYTE *)(a2 + 472);
  if ( v15 > *(_QWORD *)(a2 + 280) << v13 >> 1 )
  {
    v15 = *(_QWORD *)(a2 + 280) << v13 >> 1;
    v137[0] = v15;
    v95 = 1;
  }
  if ( v15 > 0x100000000LL )
  {
    v15 = 0x100000000LL;
    v137[0] = 0x100000000LL;
    v95 = 1;
  }
  if ( v15 < v16 )
  {
    v15 = v16;
    v137[0] = v16;
    v95 = 1;
  }
  v18 = v15 & 0x1FFFC0000LL;
  v137[0] = v18;
  v19 = v137[1];
  if ( v137[1] < *((_QWORD *)&v139[0] + 1) )
    v19 = *((_QWORD *)&v139[0] + 1);
  v137[1] = v19;
  v20 = v16 >> 2;
  if ( v19 < v20 )
  {
    v19 = v20;
    v137[1] = v20;
  }
  else
  {
    v13 = v18 >> 2;
    if ( v19 <= v18 >> 2 )
      goto LABEL_40;
    v19 = v18 >> 2;
    v137[1] = v18 >> 2;
  }
  v95 = 1;
LABEL_40:
  v21 = v19 & 0xFFFFFFFFFFFC0000uLL;
  v137[1] = v21;
  v22 = v18 + 2 * v21;
  if ( v99 )
  {
    v23 = 0LL;
  }
  else
  {
    v13 = *(_QWORD *)(v9 + 456);
    if ( v22 < v13 )
    {
      v23 = v21;
      v119 = v21;
      goto LABEL_44;
    }
    v23 = v22 - v13;
  }
  v119 = v23;
LABEL_44:
  NtfsAcquireResourceExclusive(v13, *(_QWORD *)(a2 + 72), 1u);
  KeAcquireGuardedMutex((PKGUARDED_MUTEX)(a2 + 728));
  v96 = 1;
  if ( v23 > v109
    && NtfsIsNoSpaceForReserve(
         a1,
         *(_QWORD *)(a2 + 312) + ((v23 + *(unsigned int *)(a2 + 464) - v109) >> *(_BYTE *)(a2 + 472)),
         *(_QWORD *)(a2 + 288)) )
  {
    if ( a4 )
    {
      KeReleaseGuardedMutex((PKGUARDED_MUTEX)(a2 + 728));
      v48 = *(_QWORD *)(a2 + 72);
      if ( *(_WORD *)v48 == 1794 )
        v49 = (struct _ERESOURCE *)(*(_QWORD *)(v48 + 96) + 64LL);
      else
        v49 = *(struct _ERESOURCE **)(v48 + 8);
      ExReleaseResourceLite(v49);
      v96 = 0;
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, -1073741697, 2820977);
      NtfsRaiseStatusInternal(a1, -1073741697, 0, 0, 2820977LL);
    }
    v98 = 0x2000;
    v50 = 0x2000;
    if ( *(_DWORD *)(a2 + 340) > 0x2000u )
      v50 = *(_DWORD *)(a2 + 340);
    v98 = v50;
    v138.m128i_i64[1] = -v50 & (*(_QWORD *)(v9 + 32) + v50 - 1);
    v138.m128i_i64[0] = MEMORY[0xFFFFF78000000014];
    v95 = 1;
    v101 = 1;
    v9 = *(_QWORD *)v110;
    v23 = v119;
  }
  v24 = *(unsigned int *)(a2 + 464);
  v25 = *(_BYTE *)(a2 + 472);
  *(_QWORD *)(a2 + 312) -= (v24 + v109) >> v25;
  *(_QWORD *)(a2 + 312) += (v24 + v23) >> v25;
  *v112 = v23;
  *v132 |= 0x2000u;
  v26 = (struct _FAST_MUTEX *)(a2 + 728);
  KeReleaseGuardedMutex((PKGUARDED_MUTEX)(a2 + 728));
  v27 = *(_QWORD *)(a2 + 72);
  if ( *(_WORD *)v27 == 1794 )
    v28 = (struct _ERESOURCE *)(*(_QWORD *)(v27 + 96) + 64LL);
  else
    v28 = *(struct _ERESOURCE **)(v27 + 8);
  ExReleaseResourceLite(v28);
  v96 = 0;
  v30 = v99;
  if ( v95 && !v99 )
  {
    if ( v105 )
    {
      if ( *(_BYTE *)(v131[0] + 8) )
      {
        Scb = NtfsCreateScb(a1, *(__int64 *)v111, 128, (const void **)_Max, 0, 0LL, 0LL);
        v52 = (const UNICODE_STRING *)(&Scb[15].Next + 1);
        do
        {
          NtfsDeleteAttributeRecord(a1, *(__int64 *)v111, 7, (int **)v131);
          v53 = *((_QWORD *)&Scb[10].Next + 1);
          if ( v131[5] )
          {
            LODWORD(Size) = 0;
            v54 = NtfsLookupExternalAttribute(
                    a1,
                    v53,
                    (unsigned int)Scb[15].Next,
                    v52,
                    0LL,
                    0,
                    0LL,
                    Size,
                    (__int64)v131);
          }
          else
          {
            v54 = NtfsLookupInFileRecord(a1, v53, 0LL, (int)Scb[15].Next, v52, 0LL, 0, 0LL, 0, (__int64)v131);
          }
        }
        while ( v54 );
        v26 = (struct _FAST_MUTEX *)(a2 + 728);
        v30 = v99;
      }
      else
      {
        NtfsDeleteAttributeRecord(a1, *(__int64 *)v111, 7, (int **)v131);
      }
    }
    NtfsCleanupAttributeContext(v29, v131);
    memset(v131, 0, 0x58uLL);
    NtfsCreateAttributeWithValue(
      a1,
      *(_QWORD *)(v9 + 168),
      128,
      (const UNICODE_STRING *)_Max,
      v137,
      0x20u,
      0,
      0LL,
      1,
      v131);
  }
  if ( v101 )
  {
    NtfsCheckpointCurrentTransaction(a1);
    goto LABEL_215;
  }
  *(_OWORD *)(a2 + 1904) = *(_OWORD *)v137;
  v31 = v138;
  *(__m128i *)(a2 + 1920) = v138;
  v32 = _mm_srli_si128(v31, 8).m128i_u64[0];
  v33 = v32;
  v138.m128i_i64[1] = v32;
  if ( v32 >= *(_QWORD *)(v9 + 32) && !v30 )
  {
    v55 = *(_QWORD *)(v9 + 24);
    if ( v32 > v55 )
    {
      NtfsAddAllocation(
        a1,
        0LL,
        v9,
        v55 >> *(_BYTE *)(a2 + 472),
        (v32 + *(unsigned int *)(a2 + 464) - v55) >> *(_BYTE *)(a2 + 472),
        0,
        0LL);
      v33 = v138.m128i_i64[1];
    }
    *(_QWORD *)(v9 + 448) = v33;
    *(_QWORD *)(v9 + 32) = v138.m128i_i64[1];
    *(_QWORD *)(v9 + 40) = v138.m128i_i64[1];
    NtfsWriteFileSizes(a1, v9, 0LL, 1, 1, 0);
    NtfsDeleteAllocation(
      a1,
      0LL,
      (struct _CC_FILE_SIZES *)v9,
      0LL,
      (v138.m128i_i64[1] >> *(_BYTE *)(a2 + 472)) - 1,
      1,
      0);
    v56 = v137[0] + 2 * v137[1];
    v57 = *(_QWORD *)(v9 + 456);
    if ( v56 < v57 )
      v58 = v137[1];
    else
      v58 = v56 - v57;
    KeAcquireGuardedMutex(v26);
    v59 = *(unsigned int *)(a2 + 464);
    v60 = *(_BYTE *)(a2 + 472);
    v61 = v112;
    *(_QWORD *)(a2 + 312) -= (v59 + *v112) >> v60;
    *(_QWORD *)(a2 + 312) += (v59 + v58) >> v60;
    *v61 = v58;
    KeReleaseGuardedMutex(v26);
  }
  v34 = *(_WORD *)(v9 + 444);
  v35 = v99;
  if ( v34 < 0 )
  {
LABEL_52:
    if ( v35 )
      goto LABEL_55;
    v36 = v111[0];
    if ( !NtfsLookupInFileRecord(
            a1,
            *(__int64 *)v111,
            (_DWORD *)(*(_QWORD *)v111 + 8LL),
            128,
            (PCUNICODE_STRING)&_Info,
            0LL,
            0,
            0LL,
            0,
            (__int64)v136) )
      goto LABEL_54;
    NtfsMapAttributeValue(a1, v36, &v120, &v98, &v108, v136);
    if ( v98 >= 0x20 )
    {
      v29 = 18762LL;
      if ( *(_WORD *)v120 == 18762 && *(_WORD *)(v120 + 2) && (*(_DWORD *)(v120 + 4) & 1) != 0 )
      {
        ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 7992), 1u);
        v62 = v120;
        v63 = *(_QWORD *)(v120 + 16);
        *(_QWORD *)(a2 + 7976) = v63;
        *(_QWORD *)(a2 + 7984) = *(_QWORD *)(v62 + 8);
        v64 = 0x4000;
        if ( v63 >= 0x4000 )
        {
          v65 = 0x100000000LL;
          if ( v63 <= 0x100000000LL )
          {
            v122 = 0x4000;
            while ( v64 < v63 )
            {
              v64 *= 4;
              v122 = v64;
            }
            v65 = v64;
          }
          *(_QWORD *)(a2 + 7976) = v65;
        }
        else
        {
          *(_QWORD *)(a2 + 7976) = 0x4000LL;
        }
        if ( *(__int64 *)(a2 + 7984) < 0x100000 )
          *(_QWORD *)(a2 + 7984) = 0x100000LL;
        *(_DWORD *)(a2 + 7968) |= 1u;
        ExReleaseResourceLite((PERESOURCE)(a2 + 7992));
      }
    }
    if ( v136[2] )
    {
      v29 = (__int64)v108;
      if ( !v108 )
      {
LABEL_54:
        v35 = v99;
        goto LABEL_55;
      }
      CcUnpinData(v108);
    }
    else
    {
      v136[2] = (int *)v108;
    }
    v108 = 0LL;
    goto LABEL_54;
  }
  if ( !v99 )
  {
    NtfsChangeAttributeCompression(a1, v9, a2, 0LL, v34 | 0x8000);
    NtfsUpdateDuplicateInfo(a1, *(_QWORD *)(v9 + 168), 0LL, *(_QWORD *)(a2 + 96));
    v114 = 0LL;
    v109 = *v112;
    goto LABEL_52;
  }
LABEL_55:
  NtfsCleanupAttributeContext(v29, v136);
  if ( *(_QWORD *)(a2 + 40) )
  {
    v112 = (__int64 *)(v9 + 536);
    v109 = *(_QWORD *)(v9 + 536);
    v114 = 0LL;
  }
  else
  {
    *(_DWORD *)(*(_QWORD *)(v9 + 168) + 4LL) |= 0x8000u;
    if ( !v35 )
    {
      RtlInitializeGenericTableAvl(&Table, NtfsUsnTableCompare, NtfsUsnTableAllocate, TxfFreeTableSpace, 0LL);
      v97 = 1;
    }
    NtfsPreloadAllocation(a1, v9, 0LL, 0x7FFFFFFFFFFFFFFFLL);
    if ( *(_QWORD *)(v9 + 24) )
    {
      v38 = 0LL;
      v135 = 0LL;
      while ( !(unsigned __int8)NtfsLookupRealAllocation(a1, v9, v38, (LONGLONG *)Length, &SectorCountFromLbn, 0LL, 0LL) )
      {
        v38 += SectorCountFromLbn;
        if ( v38 == 0x7FFFFFFFFFFFFFFFLL )
        {
          *(_QWORD *)(a2 + 1936) = *(_QWORD *)(v9 + 32);
          break;
        }
        *(_QWORD *)(a2 + 1936) += SectorCountFromLbn << *(_BYTE *)(a2 + 472);
        v39 = *(_QWORD *)(v9 + 32);
        if ( *(_QWORD *)(a2 + 1936) >= v39 )
        {
          *(_QWORD *)(a2 + 1936) = v39;
          break;
        }
        v135 = v38;
      }
      v35 = v99;
    }
    if ( *(_QWORD *)(a2 + 1936) < v138.m128i_i64[1] )
      *(_QWORD *)(a2 + 1936) = v138.m128i_i64[1];
    v40 = *(_QWORD *)(a2 + 1944);
    *(_QWORD *)v107 = v40;
    v41 = *(_QWORD *)(a2 + 1936);
    if ( v40 < v41 )
      v40 = *(_QWORD *)(a2 + 1936);
    *(_QWORD *)v107 = v40;
    if ( !*(_QWORD *)(*(_QWORD *)(v9 + 272) + 16LL) )
    {
      v42 = v41 & 0xFFFFFFFFFFC00000uLL;
      *(_QWORD *)(a2 + 1960) = v42;
      if ( v42 )
        *(_QWORD *)(a2 + 1960) = v42 - 0x400000;
      NtfsCreateInternalAttributeStream(a1, v9, 1, 0, 0LL, 0LL);
      v40 = *(_QWORD *)v107;
    }
    while ( 1 )
    {
      v43 = *(_QWORD *)(v9 + 32);
      if ( v40 >= v43 || v35 )
        break;
      v66 = v43 - v40;
      *(_QWORD *)Length = v66;
      if ( v66 > 0x40000 - ((unsigned int)v40 & 0x3FFFF) )
        v66 = 0x40000 - ((unsigned int)v40 & 0x3FFFF);
      *(_QWORD *)Length = v66;
      FileOffset.QuadPart = v40 - *(_QWORD *)(a2 + 1960);
      NtfsPerformPrefetch(*(PFILE_OBJECT *)(v9 + 264), FileOffset.QuadPart, v66);
      CcMapData(*(PFILE_OBJECT *)(v9 + 264), &FileOffset, Length[0], 1u, &v130, &Src);
      v127 = FileOffset;
      v67 = *(_QWORD *)Length;
      v128 = Length[0];
      v68 = (unsigned int *)Src;
      v129 = Src;
      v40 = *(_QWORD *)v107;
      while ( v67 )
      {
        v69 = 4096 - (v40 & 0xFFF);
        v70 = v69;
        v98 = v69;
        if ( v69 >= 0x3E && (v71 = *v68) != 0 )
        {
          v70 = *v68;
          v98 = *v68;
          if ( (v71 & 7) != 0 || v71 > v67 || v71 > v69 || v40 != *((_QWORD *)v68 + 3) )
          {
            v70 = 4096 - (v40 & 0xFFF);
            v98 = v70;
            if ( v69 > v67 )
            {
              v70 = v67;
              v98 = v67;
            }
          }
          else if ( (unsigned __int16)(*((_WORD *)v68 + 2) - 1) <= 1u )
          {
            if ( (v68[10] & 0x80000000) != 0 )
            {
              RtlDeleteElementGenericTableAvl(&Table, v68);
            }
            else
            {
              inserted = RtlInsertElementGenericTableAvl(&Table, v68, v71, NewElement);
              if ( !NewElement[0] )
              {
                if ( *inserted == *(_DWORD *)Src )
                {
                  memmove(inserted, Src, *(unsigned int *)Src);
                }
                else
                {
                  RtlDeleteElementGenericTableAvl(&Table, Src);
                  RtlInsertElementGenericTableAvl(&Table, Src, *(_DWORD *)Src, NewElement);
                }
              }
            }
            v68 = (unsigned int *)Src;
            v121 = *((_QWORD *)Src + 4);
            v67 = *(_QWORD *)Length;
            v40 = *(_QWORD *)v107;
          }
        }
        else if ( v69 > v67 || !v69 )
        {
          v70 = 4096 - (v40 & 0xFFF);
          v98 = v70;
          if ( v69 > v67 )
            v70 = v67;
          v98 = v70;
        }
        v40 += v70;
        *(_QWORD *)v107 = v40;
        v67 -= v70;
        *(_QWORD *)Length = v67;
        v68 = (unsigned int *)((char *)v68 + v70);
        Src = v68;
      }
      if ( v130 )
      {
        CcUnpinData(v130);
        v130 = 0LL;
        v40 = *(_QWORD *)v107;
      }
      v35 = v99;
    }
    v44 = 0;
    v98 = 0;
    if ( v97 )
      v45 = RtlEnumerateGenericTableAvl(&Table, 1u);
    else
      v45 = 0LL;
    Src = v45;
    while ( v45 )
    {
      if ( !a4 && v137[0] + v137[1] + *(_QWORD *)(a2 + 1936) < *(_QWORD *)(v9 + 32) )
      {
        NtfsTrimUsnJournal(a1, v9, 0, 0LL);
        v45 = Src;
      }
      v73 = *(_QWORD *)(v9 + 32);
      *(_QWORD *)v107 = v73;
      v74 = 4096 - (v73 & 0xFFF);
      if ( v74 < *(_DWORD *)v45 )
      {
        NtOfsPutData(a1, v9, -1LL, v74, 0LL);
        v73 = v74 + *(_QWORD *)v107;
        *(_QWORD *)v107 = v73;
        v45 = Src;
      }
      v45[3] = v73;
      *((_QWORD *)Src + 4) = v121;
      *((_DWORD *)Src + 10) |= 0x80000000;
      NtOfsPutData(a1, v9, -1LL, *(_DWORD *)Src, (__int64 *)Src);
      v75 = *((_DWORD *)Src + 10);
      *(_QWORD *)v118 = *((_QWORD *)Src + 1);
      RtlDeleteElementGenericTableAvl(&Table, Src);
      v98 = ++v44;
      if ( (v75 & 0x200) == 0 )
      {
        v76 = (__int64)Bcb;
        if ( Bcb )
        {
          CcUnpinData(Bcb);
          Bcb = 0LL;
        }
        LOBYTE(v76) = *(_BYTE *)(a2 + 476);
        v77 = (*(_QWORD *)v118 & 0xFFFFFFFFFFFFLL) << v76;
        NtfsCleanupAttributeContext(v76, v131);
        memset(v131, 0, 0x58uLL);
        if ( v77 + *(unsigned int *)(a2 + 344) <= *(_QWORD *)(*(_QWORD *)(a2 + 48) + 24LL) )
        {
          v78 = (__int64 *)(*(_QWORD *)v111 + 8LL);
          v79 = *(_QWORD *)(*(_QWORD *)v111 + 8LL);
          v131[12] = v79;
          NtfsReadMftRecord(a1, a2, v118, 0LL, 0, &Bcb, &v133);
          if ( *(_DWORD *)v133 == FileSignature
            && (*((_BYTE *)v133 + 22) & 1) != 0
            && *((_WORD *)v133 + 8) == HIWORD(v118[1]) )
          {
            v131[0] = (__int64)v133 + *((unsigned __int16 *)v133 + 10);
            if ( *(_DWORD *)v131[0] != 16 )
            {
              v81 = v111[0];
              NtfsAttachCorruption_BadFRS(a1, 2, 2821733, v80, (__int64)v78, *(__int64 *)v111);
              NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x140002B0E65LL);
              if ( (_BYTE)NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(a1, -1073741566, 2821733);
              NtfsRaiseStatusInternal(a1, -1073741566, (int)v78, v81, 2821733LL);
            }
            v131[2] = (__int64)Bcb;
            v131[1] = (__int64)v133;
            v131[5] = 0LL;
            v131[6] = 0LL;
            Bcb = 0LL;
            *v78 = *(_QWORD *)v118;
            LODWORD(TableContext) = 8;
            NtfsChangeAttributeValue(a1, *(__int64 *)v111, 0x40u, v107, (SIZE_T)TableContext, 0, 0, 0, 0, v131);
            *v78 = v79;
          }
        }
        if ( Bcb )
        {
          CcUnpinData(Bcb);
          Bcb = 0LL;
        }
        v44 = v98;
      }
      if ( v44 > 0xC8 )
      {
        NtfsCheckpointCurrentTransaction(a1);
        v109 = *(_QWORD *)(v9 + 536);
        v114 = 0LL;
        v44 = 0;
        v98 = 0;
      }
      v45 = RtlEnumerateGenericTableAvl(&Table, 1u);
      Src = v45;
    }
    if ( (*(_DWORD *)(a2 + 4) & 0x400000) != 0 && !v99 )
      NtfsSetVolumeInformationFlags(a1, a2, 0x10u, 0, 1, 0LL);
    v114 = 0LL;
    v112 = (__int64 *)(v9 + 536);
    v109 = *(_QWORD *)(v9 + 536);
    *(_QWORD *)(a2 + 40) = v9;
    v100 = 0;
    KeAcquireGuardedMutex((PKGUARDED_MUTEX)(a2 + 672));
    *(_DWORD *)(a2 + 4) |= 0x80000u;
    *(_DWORD *)(a2 + 4) &= ~0x400000u;
    KeReleaseGuardedMutex((PKGUARDED_MUTEX)(a2 + 672));
    v140[0] = 0LL;
    v140[1] = -1LL;
    ExSetTimer(qword_1C0070F18, -600000000LL * (unsigned int)dword_1C0071324, 0LL, v140);
  }
LABEL_215:
  if ( a4 && *(_QWORD *)(a2 + 40) && NtfsTelemetryGuard(0x800u) )
    NtfsTelemetryUsnCreate(a1, a2, v139, v116);
  if ( v97 )
  {
    while ( 1 )
    {
      v82 = RtlEnumerateGenericTableAvl(&Table, 1u);
      Src = v82;
      if ( !v82 )
        break;
      RtlDeleteElementGenericTableAvl(&Table, v82);
    }
  }
  v83 = v114;
  if ( v114 )
  {
    *(_OWORD *)(a2 + 1904) = *v114;
    *(_OWORD *)(a2 + 1920) = v83[1];
  }
  if ( v96 )
  {
    KeReleaseGuardedMutex((PKGUARDED_MUTEX)(a2 + 728));
    v86 = *(_QWORD *)(a2 + 72);
    if ( *(_WORD *)v86 == 1794 )
      v87 = (struct _ERESOURCE *)(*(_QWORD *)(v86 + 96) + 64LL);
    else
      v87 = *(struct _ERESOURCE **)(v86 + 8);
    ExReleaseResourceLite(v87);
  }
  v84 = v109;
  if ( *v112 != v109 )
  {
    KeAcquireGuardedMutex((PKGUARDED_MUTEX)(a2 + 728));
    v88 = *(unsigned int *)(a2 + 464);
    v89 = *(_BYTE *)(a2 + 472);
    v90 = *(_QWORD *)(a2 + 312) + ((v88 + v84) >> v89);
    *(_QWORD *)(a2 + 312) = v90;
    v91 = v112;
    *(_QWORD *)(a2 + 312) = v90 - ((*v112 + v88) >> v89);
    *v91 = v84;
    KeReleaseGuardedMutex((PKGUARDED_MUTEX)(a2 + 728));
  }
  NtfsCleanupAttributeContext(v37, v136);
  v85 = v108;
  if ( v108 )
  {
    CcUnpinData(v108);
    v108 = 0LL;
  }
  NtfsCleanupAttributeContext((__int64)v85, v131);
  if ( Bcb )
  {
    CcUnpinData(Bcb);
    Bcb = 0LL;
  }
  if ( v130 )
  {
    CcUnpinData(v130);
    v130 = 0LL;
  }
  if ( v100 )
    NtfsDecrementCloseCounts(a1, v9, 0, 1, 0, 1, 0LL);
  if ( !*(_QWORD *)(a2 + 40) )
  {
    *(_QWORD *)(v9 + 448) = 0LL;
    *(_QWORD *)(v9 + 24) = 0LL;
    *(_QWORD *)(v9 + 32) = 0LL;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, -4, 2821963);
    v92 = *(_QWORD *)v110;
    *(_QWORD *)(*(_QWORD *)v110 + 40LL) = 0LL;
    *(_DWORD *)(v92 + 240) = 0;
    *(_DWORD *)(v92 + 496) |= 0x40u;
    *(_DWORD *)(*(_QWORD *)(v92 + 168) + 4LL) &= ~0x100u;
    NtfsTeardownStructures(a1, v92, 0LL, 1u, 0LL);
  }
}
