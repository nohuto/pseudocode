/*
 * XREFs of NtfsLookupRealAllocationInternal @ 0x14014C450
 * Callers:
 *     NtfsProcessRepairVerbFRSAllocate @ 0x1400ED028 (NtfsProcessRepairVerbFRSAllocate.c)
 *     NtfsSetBitmapBitsFromScb @ 0x14014B8F0 (NtfsSetBitmapBitsFromScb.c)
 *     NtfsPreloadAllocationInternal @ 0x14014BC40 (NtfsPreloadAllocationInternal.c)
 *     NtfsLookupAllocation @ 0x14014BEF0 (NtfsLookupAllocation.c)
 *     LookupLcns @ 0x14014C250 (LookupLcns.c)
 *     NtfsLookupLcnWorker @ 0x140154C30 (NtfsLookupLcnWorker.c)
 *     NtfsSetTotalAllocatedField @ 0x14019D8C4 (NtfsSetTotalAllocatedField.c)
 *     NtfsMountVolume @ 0x1401DAEC8 (NtfsMountVolume.c)
 *     NtfsVerifyAndRevertUsaBlock @ 0x1401E08F0 (NtfsVerifyAndRevertUsaBlock.c)
 *     NtfsQueryFileLayoutWorker @ 0x1402112F0 (NtfsQueryFileLayoutWorker.c)
 *     NtfsPerformVerifyOperation @ 0x140261568 (NtfsPerformVerifyOperation.c)
 *     NtfsSetupUsnJournal @ 0x1402A4D34 (NtfsSetupUsnJournal.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsDefineNtfsMcbRange @ 0x1400094C0 (NtfsDefineNtfsMcbRange.c)
 *     NtfsAddNtfsMcbEntry @ 0x140009910 (NtfsAddNtfsMcbEntry.c)
 *     NtfsUnloadNtfsMcbRange @ 0x14000A450 (NtfsUnloadNtfsMcbRange.c)
 *     NtfsRaiseStatusInternal @ 0x140011510 (NtfsRaiseStatusInternal.c)
 *     NtfsAcquireResourceShared @ 0x14001E550 (NtfsAcquireResourceShared.c)
 *     NtfsLookupNtfsMcbEntryWithSyncFlag @ 0x14001F610 (NtfsLookupNtfsMcbEntryWithSyncFlag.c)
 *     McTemplateU0iiii_EtwWriteTransfer @ 0x1400345F0 (McTemplateU0iiii_EtwWriteTransfer.c)
 *     NtfsAttachRepairInfoPriv @ 0x140040EEC (NtfsAttachRepairInfoPriv.c)
 *     memmove @ 0x14005A340 (memmove.c)
 *     NtfsLookupInFileRecord @ 0x140132040 (NtfsLookupInFileRecord.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x14014D2B0 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsLookupExternalAttribute @ 0x14014E230 (NtfsLookupExternalAttribute.c)
 *     NtfsCleanupAttributeContext @ 0x140172D90 (NtfsCleanupAttributeContext.c)
 */

__int64 NtfsLookupRealAllocationInternal(__int64 a1, __int64 a2, char a3, ...)
{
  __int64 v3; // r10
  __int64 v6; // r12
  char v7; // r13
  __int64 *v8; // rdx
  ULONG *v9; // rcx
  unsigned int v10; // r14d
  __int64 v11; // rax
  bool v12; // si
  LONGLONG *v13; // r15
  unsigned __int8 v14; // al
  unsigned __int8 v15; // cl
  __int64 v17; // rcx
  __int64 v18; // rdx
  int v19; // r9d
  __int64 v20; // r12
  char v21; // cl
  __int64 v22; // rsi
  __int64 v23; // rcx
  __int64 v24; // r8
  unsigned __int64 v25; // r9
  __int64 v26; // r15
  char *v27; // rsi
  unsigned int v28; // eax
  __int64 v29; // r13
  __int64 v30; // rdx
  __int64 v31; // r14
  LONGLONG v32; // rcx
  bool v33; // si
  LONGLONG *v34; // rsi
  int v35; // r9d
  int v36; // r8d
  __int64 v37; // rdx
  char v38; // al
  __int64 v39; // rcx
  __int64 v40; // r14
  char *v41; // rsi
  char *v42; // r12
  __int64 v43; // rax
  bool v44; // sf
  LONGLONG v45; // rcx
  unsigned __int8 v46; // al
  LONGLONG v47; // rcx
  char v48; // r14
  struct _ERESOURCE *v49; // rcx
  LARGE_INTEGER v50; // rax
  __int64 v51; // [rsp+78h] [rbp-158h]
  __int64 v52; // [rsp+78h] [rbp-158h]
  PULONG v53; // [rsp+80h] [rbp-150h]
  char v54; // [rsp+98h] [rbp-138h]
  char v55; // [rsp+99h] [rbp-137h]
  unsigned __int8 v56; // [rsp+9Bh] [rbp-135h]
  char v57; // [rsp+9Ch] [rbp-134h]
  char v58; // [rsp+A0h] [rbp-130h]
  __int64 v59; // [rsp+A8h] [rbp-128h] BYREF
  LONGLONG v60; // [rsp+B0h] [rbp-120h]
  LONGLONG v61; // [rsp+B8h] [rbp-118h]
  char *v62; // [rsp+C0h] [rbp-110h]
  __int64 v63; // [rsp+C8h] [rbp-108h]
  LARGE_INTEGER Interval; // [rsp+D0h] [rbp-100h] BYREF
  __int64 v65; // [rsp+D8h] [rbp-F8h]
  LONGLONG v66; // [rsp+E0h] [rbp-F0h]
  __int64 v67; // [rsp+E8h] [rbp-E8h]
  __int64 v68; // [rsp+F0h] [rbp-E0h]
  __int64 v69; // [rsp+F8h] [rbp-D8h]
  __int64 v70; // [rsp+100h] [rbp-D0h]
  __int64 v71; // [rsp+108h] [rbp-C8h]
  __int64 v72; // [rsp+110h] [rbp-C0h]
  __int64 v73; // [rsp+118h] [rbp-B8h]
  __int64 v74; // [rsp+120h] [rbp-B0h]
  __int128 v75; // [rsp+128h] [rbp-A8h] BYREF
  PVOID Bcb[2]; // [rsp+138h] [rbp-98h]
  PVOID v77[2]; // [rsp+148h] [rbp-88h]
  __int128 v78; // [rsp+158h] [rbp-78h]
  __int128 v79; // [rsp+168h] [rbp-68h]
  __int64 v80; // [rsp+178h] [rbp-58h]
  unsigned __int8 v81; // [rsp+1D8h] [rbp+8h]
  __int64 v83; // [rsp+1F0h] [rbp+20h] BYREF
  va_list va; // [rsp+1F0h] [rbp+20h]
  LONGLONG *v85; // [rsp+1F8h] [rbp+28h]
  LONGLONG *v86; // [rsp+200h] [rbp+30h]
  __int64 v87; // [rsp+208h] [rbp+38h]
  PULONG v88; // [rsp+210h] [rbp+40h]
  va_list va1; // [rsp+218h] [rbp+48h] BYREF

  va_start(va1, a3);
  va_start(va, a3);
  v83 = va_arg(va1, _QWORD);
  v85 = va_arg(va1, LONGLONG *);
  v86 = va_arg(va1, LONGLONG *);
  v87 = va_arg(va1, _QWORD);
  v88 = va_arg(va1, PULONG);
  v3 = v83;
  v75 = 0LL;
  *(_OWORD *)Bcb = 0LL;
  *(_OWORD *)v77 = 0LL;
  v78 = 0LL;
  v79 = 0LL;
  v80 = 0LL;
  v72 = 0LL;
  v6 = *(_QWORD *)(*(_QWORD *)(a2 + 184) + 96LL);
  v63 = v6;
  v7 = 0;
  v54 = 0;
  v8 = (__int64 *)v87;
  v9 = v88;
  v81 = v87 || v88;
  v58 = 0;
  v55 = 0;
  v61 = 0LL;
  v60 = 0LL;
  Interval.QuadPart = 0LL;
  v10 = 0;
  v11 = *(_QWORD *)(a1 + 144);
  v12 = *(_BYTE *)(v11 + 32) == 13 && *(_BYTE *)(v11 + 33) == 1;
  v13 = v85;
  while ( 1 )
  {
    v14 = NtfsLookupNtfsMcbEntryWithSyncFlag(a2 + 400, v3, v13, v86, 0LL, 0LL, v8, v9);
    v15 = v14;
    if ( v14
      || (a2 == *(_QWORD *)(v6 + 48) || a2 == *(_QWORD *)(v6 + 208))
      && (!v12 || (*(_DWORD *)(v6 + 4) & 0x100) != 0 && a1 != *(_QWORD *)(a1 + 144))
      || (*(_DWORD *)(v6 + 4) & 0x10) != 0 )
    {
      if ( v14 )
      {
        if ( *v13 == -1 )
          return 0;
      }
      else
      {
        *v86 = 0x7FFFFFFFFFFFFFFFLL - v83;
      }
      return v15;
    }
    if ( (*(_DWORD *)(a2 + 512) & 0x400000) == 0 )
      break;
    if ( NtfsAcquireResourceShared(v14, a2, 0) )
      goto LABEL_21;
    if ( v10 >= 0xB )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC000009A, 0x102BBu);
      NtfsRaiseStatusInternal(a1, 3221225626LL, 0LL, *(_QWORD *)(a2 + 184), 66235LL);
    }
    if ( Interval.QuadPart )
    {
      if ( Interval.QuadPart <= -5000000 )
        v50.QuadPart = -10000000LL;
      else
        v50.QuadPart = 2 * Interval.QuadPart;
    }
    else
    {
      v50.QuadPart = -100000LL;
    }
    Interval = v50;
    KeDelayExecutionThread(0, 0, &Interval);
    ++v10;
    v3 = v83;
    v9 = v88;
    v8 = (__int64 *)v87;
  }
  if ( *(_WORD *)a2 == 1794 )
    v17 = a2;
  else
    v17 = *(_QWORD *)(a2 + 184);
  ExAcquireResourceSharedLite((PERESOURCE)(*(_QWORD *)(v17 + 104) + 64LL), 1u);
LABEL_21:
  v71 = 0x7FFFFFFFFFFFFFFFLL;
  if ( !NtfsLookupInFileRecord(
          a1,
          *(_QWORD *)(a2 + 184),
          (_DWORD *)(*(_QWORD *)(a2 + 184) + 8LL),
          *(_DWORD *)(a2 + 256),
          (PCUNICODE_STRING)(a2 + 264),
          (__int64)va,
          0,
          0LL,
          0,
          (__int64)&v75)
    && (*(_DWORD *)(a2 + 512) & 4) == 0 )
  {
    LOBYTE(v51) = 0;
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 66313, v19, *(_QWORD *)(a2 + 184) + 8LL, *(_QWORD *)(a2 + 184), v51);
    NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA900010309LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x10309u);
    NtfsRaiseStatusInternal(a1, 3221225730LL, (__int64 *)(*(_QWORD *)(a2 + 184) + 8LL), *(_QWORD *)(a2 + 184), 66313LL);
  }
  v20 = v75;
  v67 = v75;
  v21 = *(_BYTE *)(v63 + 488);
  if ( (*(_DWORD *)(a2 + 200) & 0x200) != 0 )
  {
    v22 = *(__int64 *)(a2 + 24) >> v21;
    LOBYTE(v19) = 0;
  }
  else
  {
    v22 = *(__int64 *)(v75 + 40) >> v21;
    LOBYTE(v19) = 1;
  }
  v56 = v19;
  v68 = v22;
  if ( (*(_DWORD *)(*(_QWORD *)(a2 + 184) + 4LL) & 2) != 0 )
    goto LABEL_27;
  ExAcquireAutoExpandPushLockExclusive(a2 + 432, 0LL);
  v7 = 1;
  v54 = 1;
  while ( 2 )
  {
    v19 = v56;
LABEL_27:
    v65 = 0LL;
    v59 = 0LL;
    v62 = 0LL;
    v23 = *(_QWORD *)(v20 + 16);
    v70 = v23;
    if ( v23 < 0 || (v18 = *(_QWORD *)(v20 + 24), v74 = v18, v23 - 1 > v18) )
    {
      v24 = v83;
LABEL_103:
      if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
        && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 1) != 0 )
      {
        McTemplateU0iiii_EtwWriteTransfer(v23, v18, v24, v23, *(_QWORD *)(v20 + 24), v22);
      }
      LOBYTE(v51) = 0;
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 66397, v19, *(_QWORD *)(a2 + 184) + 8LL, *(_QWORD *)(a2 + 184), v51);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0xC70001035DLL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x1035Du);
      NtfsRaiseStatusInternal(
        a1,
        3221225730LL,
        (__int64 *)(*(_QWORD *)(a2 + 184) + 8LL),
        *(_QWORD *)(a2 + 184),
        66397LL);
    }
    v24 = v83;
    if ( v83 < v23 || v18 >= v22 && ((_BYTE)v19 || (*(_DWORD *)(a1 + 4) & 4) == 0) )
      goto LABEL_103;
    v72 = v18;
    v71 = v23;
    if ( !NtfsDefineNtfsMcbRange(a2 + 400, v23, v18, v7) )
    {
      v58 = 1;
      if ( v81 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC000009A, 0x1036Au);
        NtfsRaiseStatusInternal(a1, 3221225626LL, 0LL, 0LL, 66410LL);
      }
    }
    v26 = *(_QWORD *)(v20 + 16);
    v69 = v26;
    v65 = 0LL;
    v27 = (char *)(v20 + *(unsigned __int16 *)(v20 + 32));
    v62 = v27;
    v57 = 0;
    while ( 1 )
    {
      v28 = (unsigned __int8)*v27;
      if ( !(_BYTE)v28 )
        break;
      v29 = v26;
      if ( v26 < 0 )
      {
        LOBYTE(v51) = 0;
        NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 66448, v25, *(_QWORD *)(a2 + 184) + 8LL, *(_QWORD *)(a2 + 184), v51);
        NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0xC800010390LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x10390u);
        NtfsRaiseStatusInternal(
          a1,
          3221225730LL,
          (__int64 *)(*(_QWORD *)(a2 + 184) + 8LL),
          *(_QWORD *)(a2 + 184),
          66448LL);
      }
      v39 = v28 & 0xF;
      v40 = v28 >> 4;
      v41 = v27 + 1;
      v62 = v41;
      v59 = 0LL;
      if ( (unsigned int)(v39 - 1) > 7
        || (unsigned int)v40 > 8
        || (v25 = v20 + *(unsigned int *)(v20 + 4), (unsigned __int64)&v41[(unsigned int)v40 + 1 + v39] > v25)
        || (v42 = &v41[v28 & 0xF], *(v42 - 1) < 0) )
      {
        LOBYTE(v51) = 0;
        NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 66482, v25, *(_QWORD *)(a2 + 184) + 8LL, *(_QWORD *)(a2 + 184), v51);
        NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0xC9000103B2LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x103B2u);
        NtfsRaiseStatusInternal(
          a1,
          3221225730LL,
          (__int64 *)(*(_QWORD *)(a2 + 184) + 8LL),
          *(_QWORD *)(a2 + 184),
          66482LL);
      }
      memmove(&v59, v41, v28 & 0xF);
      v27 = v42;
      v62 = v42;
      v26 += v59;
      v69 = v26;
      if ( v26 - 1 > *(_QWORD *)(v67 + 24) )
      {
        LOBYTE(v51) = 0;
        NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 66500, v25, *(_QWORD *)(a2 + 184) + 8LL, *(_QWORD *)(a2 + 184), v51);
        NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0xCA000103C4LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x103C4u);
        NtfsRaiseStatusInternal(
          a1,
          3221225730LL,
          (__int64 *)(*(_QWORD *)(a2 + 184) + 8LL),
          *(_QWORD *)(a2 + 184),
          66500LL);
      }
      if ( (_DWORD)v40 )
      {
        v43 = 0LL;
        v59 = 0LL;
        v27 = &v42[v40];
        if ( v42[v40 - 1] < 0 )
          v43 = -1LL;
        v59 = v43;
        memmove(&v59, v42, (unsigned int)v40);
        v62 = &v42[v40];
        v44 = v59 + v65 < 0;
        v45 = v59 + v65;
        v65 += v59;
        if ( !v44 )
        {
          v25 = v26 - v29;
          v46 = v81;
          if ( !v81 )
          {
            if ( v26 <= v83 || v29 > v83 )
            {
              if ( v55 && v29 == v60 + v83 && v61 != -1 )
              {
                v46 = 0;
                if ( v45 == v60 + v61 )
                {
                  v60 += v25;
                  v66 = v60;
                }
              }
              else
              {
                v46 = 0;
              }
            }
            else
            {
              v61 = v83 + v45 - v29;
              v73 = v61;
              v60 = v26 - v83;
              v66 = v26 - v83;
              v55 = 1;
              v46 = 0;
            }
          }
          if ( !v58 )
          {
            if ( (unsigned __int8)NtfsAddNtfsMcbEntry(a2 + 400, v29, v45, v25, v54, v46) )
              v57 = 1;
            else
              v58 = 1;
          }
        }
      }
      else
      {
        if ( v81 )
          goto LABEL_76;
        if ( v26 > v83 && v29 <= v83 )
        {
          v47 = v26 - v83;
          v66 = v26 - v83;
          v61 = -1LL;
          v73 = -1LL;
          v55 = 1;
          goto LABEL_90;
        }
        if ( v61 == -1 && v55 && v29 == v60 + v83 )
        {
          v47 = v26 - v29 + v60;
          v66 = v47;
LABEL_90:
          v60 = v47;
        }
      }
LABEL_76:
      v20 = v67;
    }
    v7 = v54;
    if ( !v58 && !v57 )
    {
      v48 = v58;
      if ( !(unsigned __int8)NtfsAddNtfsMcbEntry(a2 + 400, v70, -1LL, 1uLL, v54, v81) )
        v48 = 1;
      v58 = v48;
    }
    v30 = v83;
    v31 = v63;
    if ( v83 >= v26 )
    {
      if ( (*(_DWORD *)(*(_QWORD *)(a2 + 184) + 4LL) & 2) == 0 && a2 == *(_QWORD *)(v63 + 48) )
      {
        ExReleaseAutoExpandPushLockExclusive(a2 + 432, 0LL);
        v7 = 0;
        v54 = 0;
      }
      v36 = *(_DWORD *)(a2 + 256);
      v37 = *(_QWORD *)(a2 + 184);
      if ( v77[1] )
      {
        LODWORD(v53) = 0;
        v38 = NtfsLookupExternalAttribute(
                a1,
                v37,
                v36,
                (PCUNICODE_STRING)(a2 + 264),
                0LL,
                0,
                0LL,
                (size_t)v53,
                (__int64)&v75);
      }
      else
      {
        v38 = NtfsLookupInFileRecord(a1, v37, 0LL, v36, (PCUNICODE_STRING)(a2 + 264), 0LL, 0, 0LL, 0, (__int64)&v75);
      }
      if ( !v38 )
      {
        v30 = v83;
        break;
      }
      v20 = v75;
      v67 = v75;
      if ( (*(_DWORD *)(*(_QWORD *)(a2 + 184) + 4LL) & 2) == 0 && a2 == *(_QWORD *)(v31 + 48) )
      {
        ExAcquireAutoExpandPushLockExclusive(a2 + 432, 0LL);
        v7 = 1;
        v54 = 1;
      }
      v22 = v68;
      continue;
    }
    break;
  }
  if ( v7 )
  {
    ExReleaseAutoExpandPushLockExclusive(a2 + 432, 0LL);
    v7 = 0;
    v30 = v83;
  }
  if ( v55 )
  {
    v32 = v61;
    *v85 = v61;
    *v86 = v60;
    v33 = v32 != -1;
  }
  else
  {
    v34 = v85;
    if ( NtfsLookupNtfsMcbEntryWithSyncFlag(a2 + 400, v30, v85, v86, 0LL, 0LL, (__int64 *)v87, v88) )
    {
      v33 = *v34 != -1;
    }
    else
    {
      v33 = 0;
      if ( v26 >= (__int64)(*(_QWORD *)(a2 + 24) + *(unsigned int *)(v31 + 480)) >> *(_BYTE *)(v31 + 488) )
        v26 = 0x7FFFFFFFFFFFFFFFLL;
      v69 = v26;
      if ( v26 <= v83 && (a3 & 1) == 0 )
      {
        LOBYTE(v52) = 0;
        NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 66771, v35, *(_QWORD *)(a2 + 184) + 8LL, *(_QWORD *)(a2 + 184), v52);
        NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0xCB000104D3LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x104D3u);
        NtfsRaiseStatusInternal(
          a1,
          3221225730LL,
          (__int64 *)(*(_QWORD *)(a2 + 184) + 8LL),
          *(_QWORD *)(a2 + 184),
          66771LL);
      }
      *v86 = v26 - v83;
    }
  }
  if ( v58 && v70 != 0x7FFFFFFFFFFFFFFFLL )
    NtfsUnloadNtfsMcbRange(a2 + 400, v70, v74, 0, v7);
  if ( *(_WORD *)a2 == 1794 )
    v49 = (struct _ERESOURCE *)(*(_QWORD *)(a2 + 104) + 64LL);
  else
    v49 = *(struct _ERESOURCE **)(a2 + 8);
  ExReleaseResourceLite(v49);
  if ( Bcb[0] )
  {
    CcUnpinData(Bcb[0]);
    Bcb[0] = 0LL;
  }
  if ( v77[1] )
  {
    CcUnpinData(v77[1]);
    v77[1] = 0LL;
  }
  if ( *((_QWORD *)&v79 + 1) )
    CcUnpinData(*((PVOID *)&v79 + 1));
  return v33;
}
