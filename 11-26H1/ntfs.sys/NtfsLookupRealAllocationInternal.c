/*
 * XREFs of NtfsLookupRealAllocationInternal
 * Callers:
 *     LookupLcns
 *     NtfsLookupAllocation
 *     NtfsLookupLcnWorker
 *     NtfsMountVolume
 *     NtfsPerformVerifyOperation
 *     NtfsPreloadAllocationInternal
 *     NtfsProcessRepairVerbFRSAllocate
 *     NtfsQueryFileLayoutWorker
 *     NtfsSetBitmapBitsFromScb
 *     NtfsSetTotalAllocatedField
 *     NtfsSetupUsnJournal
 *     NtfsVerifyAndRevertUsaBlock
 * Callees:
 *     McTemplateU0iiii_EtwWriteTransfer
 *     memmove
 *     NtfsAcquireResourceShared
 *     NtfsAddNtfsMcbEntry
 *     NtfsAttachCorruption_BadOrOrphanFRS
 *     NtfsAttachRepairInfoPriv
 *     NtfsCleanupAttributeContext
 *     NtfsDefineNtfsMcbRange
 *     NtfsLookupExternalAttribute
 *     NtfsLookupInFileRecord
 *     NtfsLookupNtfsMcbEntryWithSyncFlag
 *     NtfsRaiseStatusInternal
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsUnloadNtfsMcbRange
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
  __int64 v19; // r9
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
  __int64 v35; // r9
  unsigned int v36; // r8d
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
  _ERESOURCE *v49; // rcx
  LARGE_INTEGER v50; // rax
  PULONG v51; // [rsp+80h] [rbp-150h]
  char v52; // [rsp+98h] [rbp-138h]
  char v53; // [rsp+99h] [rbp-137h]
  unsigned __int8 v54; // [rsp+9Bh] [rbp-135h]
  char v55; // [rsp+9Ch] [rbp-134h]
  char v56; // [rsp+A0h] [rbp-130h]
  __int64 v57; // [rsp+A8h] [rbp-128h] BYREF
  LONGLONG v58; // [rsp+B0h] [rbp-120h]
  LONGLONG v59; // [rsp+B8h] [rbp-118h]
  char *v60; // [rsp+C0h] [rbp-110h]
  __int64 v61; // [rsp+C8h] [rbp-108h]
  LARGE_INTEGER Interval; // [rsp+D0h] [rbp-100h] BYREF
  __int64 v63; // [rsp+D8h] [rbp-F8h]
  LONGLONG v64; // [rsp+E0h] [rbp-F0h]
  __int64 v65; // [rsp+E8h] [rbp-E8h]
  __int64 v66; // [rsp+F0h] [rbp-E0h]
  __int64 v67; // [rsp+F8h] [rbp-D8h]
  __int64 v68; // [rsp+100h] [rbp-D0h]
  __int64 v69; // [rsp+108h] [rbp-C8h]
  __int64 v70; // [rsp+110h] [rbp-C0h]
  __int64 v71; // [rsp+118h] [rbp-B8h]
  __int64 v72; // [rsp+120h] [rbp-B0h]
  __int128 v73; // [rsp+128h] [rbp-A8h] BYREF
  PVOID Bcb[2]; // [rsp+138h] [rbp-98h]
  PVOID v75[2]; // [rsp+148h] [rbp-88h]
  __int128 v76; // [rsp+158h] [rbp-78h]
  __int128 v77; // [rsp+168h] [rbp-68h]
  __int64 v78; // [rsp+178h] [rbp-58h]
  unsigned __int8 v79; // [rsp+1D8h] [rbp+8h]
  __int64 v81; // [rsp+1F0h] [rbp+20h] BYREF
  LONGLONG *v82; // [rsp+1F8h] [rbp+28h]
  LONGLONG *v83; // [rsp+200h] [rbp+30h]
  __int64 v84; // [rsp+208h] [rbp+38h]
  PULONG v85; // [rsp+210h] [rbp+40h]
  va_list va1; // [rsp+218h] [rbp+48h] BYREF
  va_list va; // [rsp+1F0h] [rbp+20h]

  va_start(va1, a3);
  va_start(va, a3);
  v81 = va_arg(va1, _QWORD);
  v82 = va_arg(va1, LONGLONG *);
  v83 = va_arg(va1, LONGLONG *);
  v84 = va_arg(va1, _QWORD);
  v85 = va_arg(va1, PULONG);
  v3 = v81;
  v73 = 0LL;
  *(_OWORD *)Bcb = 0LL;
  *(_OWORD *)v75 = 0LL;
  v76 = 0LL;
  v77 = 0LL;
  v78 = 0LL;
  v70 = 0LL;
  v6 = *(_QWORD *)(*(_QWORD *)(a2 + 184) + 96LL);
  v61 = v6;
  v7 = 0;
  v52 = 0;
  v8 = (__int64 *)v84;
  v9 = v85;
  v79 = v84 || v85;
  v56 = 0;
  v53 = 0;
  v59 = 0LL;
  v58 = 0LL;
  Interval.QuadPart = 0LL;
  v10 = 0;
  v11 = *(_QWORD *)(a1 + 144);
  v12 = *(_BYTE *)(v11 + 32) == 13 && *(_BYTE *)(v11 + 33) == 1;
  v13 = v82;
  while ( 1 )
  {
    v14 = NtfsLookupNtfsMcbEntryWithSyncFlag(a2 + 400, v3, v13, v83, 0LL, 0LL, v8, v9);
    v15 = v14;
    if ( v14
      || (a2 == *(_QWORD *)(v6 + 48) || a2 == *(_QWORD *)(v6 + 208))
      && (!v12 || (*(_DWORD *)(v6 + 4) & 0x100) != 0 && a1 != *(_QWORD *)(a1 + 144))
      || (*(_DWORD *)(v6 + 4) & 0x10) != 0 )
    {
      if ( v14 )
      {
        if ( *v13 == -1 )
        {
          return 0;
        }
      }
      else
      {
        *v83 = 0x7FFFFFFFFFFFFFFFLL - v81;
      }
      return v15;
    }
    if ( (*(_DWORD *)(a2 + 512) & 0x400000) == 0 )
    {
      break;
    }
    if ( NtfsAcquireResourceShared(v14, a2, 0) )
    {
      goto LABEL_21;
    }
    if ( v10 >= 0xB )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(a1, 0xC000009A, 0x102BBu);
      }
      NtfsRaiseStatusInternal(a1, -1073741670, 0, *(_QWORD *)(a2 + 184), 66235LL);
    }
    if ( Interval.QuadPart )
    {
      if ( Interval.QuadPart <= -5000000 )
      {
        v50.QuadPart = -10000000LL;
      }
      else
      {
        v50.QuadPart = 2 * Interval.QuadPart;
      }
    }
    else
    {
      v50.QuadPart = -100000LL;
    }
    Interval = v50;
    KeDelayExecutionThread(0, 0, &Interval);
    ++v10;
    v3 = v81;
    v9 = v85;
    v8 = (__int64 *)v84;
  }
  if ( *(_WORD *)a2 == 1794 )
  {
    v17 = a2;
  }
  else
  {
    v17 = *(_QWORD *)(a2 + 184);
  }
  ExAcquireResourceSharedLite((PERESOURCE)(*(_QWORD *)(v17 + 104) + 64LL), 1u);
LABEL_21:
  v69 = 0x7FFFFFFFFFFFFFFFLL;
  if ( !NtfsLookupInFileRecord(
          a1,
          *(_QWORD *)(a2 + 184),
          (_DWORD *)(*(_QWORD *)(a2 + 184) + 8LL),
          *(unsigned int *)(a2 + 256),
          (PCUNICODE_STRING)(a2 + 264),
          (__int64 *)va,
          0,
          0LL,
          0,
          (__int64)&v73)
    && (*(_DWORD *)(a2 + 512) & 4) == 0 )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(
      a1,
      2,
      0xA900010309LL,
      v19,
      (_DWORD *)(*(_QWORD *)(a2 + 184) + 8LL),
      *(_QWORD *)(a2 + 184),
      0);
    NtfsAttachRepairInfoPriv(a1, 512, 0LL, 0xA900010309LL);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x10309u);
    }
    NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 184) + 8, *(_QWORD *)(a2 + 184), 66313LL);
  }
  v20 = v73;
  v65 = v73;
  v21 = *(_BYTE *)(v61 + 488);
  if ( (*(_DWORD *)(a2 + 200) & 0x200) != 0 )
  {
    v22 = *(__int64 *)(a2 + 24) >> v21;
    LOBYTE(v19) = 0;
  }
  else
  {
    v22 = *(__int64 *)(v73 + 40) >> v21;
    LOBYTE(v19) = 1;
  }
  v54 = v19;
  v66 = v22;
  if ( (*(_DWORD *)(*(_QWORD *)(a2 + 184) + 4LL) & 2) != 0 )
  {
    goto LABEL_27;
  }
  ExAcquireAutoExpandPushLockExclusive(a2 + 432, 0LL);
  v7 = 1;
  v52 = 1;
  while ( 2 )
  {
    v19 = v54;
LABEL_27:
    v63 = 0LL;
    v57 = 0LL;
    v60 = 0LL;
    v23 = *(_QWORD *)(v20 + 16);
    v68 = v23;
    if ( v23 < 0 || (v18 = *(_QWORD *)(v20 + 24), v72 = v18, v23 - 1 > v18) )
    {
      v24 = v81;
LABEL_103:
      if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
        && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 1) != 0 )
      {
        McTemplateU0iiii_EtwWriteTransfer(v23, v18, v24, v23, *(_QWORD *)(v20 + 24), v22);
      }
      NtfsAttachCorruption_BadOrOrphanFRS(
        a1,
        2,
        0xC70001035DLL,
        v19,
        (_DWORD *)(*(_QWORD *)(a2 + 184) + 8LL),
        *(_QWORD *)(a2 + 184),
        0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, 0xC70001035DLL);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x1035Du);
      }
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 184) + 8, *(_QWORD *)(a2 + 184), 66397LL);
    }
    v24 = v81;
    if ( v81 < v23 || v18 >= v22 && ((_BYTE)v19 || (*(_DWORD *)(a1 + 4) & 4) == 0) )
    {
      goto LABEL_103;
    }
    v70 = v18;
    v69 = v23;
    if ( !NtfsDefineNtfsMcbRange(a2 + 400, v23, v18, v7) )
    {
      v56 = 1;
      if ( v79 )
      {
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(a1, 0xC000009A, 0x1036Au);
        }
        NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 66410LL);
      }
    }
    v26 = *(_QWORD *)(v20 + 16);
    v67 = v26;
    v63 = 0LL;
    v27 = (char *)(v20 + *(unsigned __int16 *)(v20 + 32));
    v60 = v27;
    v55 = 0;
    while ( 1 )
    {
      v28 = (unsigned __int8)*v27;
      if ( !(_BYTE)v28 )
      {
        break;
      }
      v29 = v26;
      if ( v26 < 0 )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(
          a1,
          2,
          0xC800010390LL,
          v25,
          (_DWORD *)(*(_QWORD *)(a2 + 184) + 8LL),
          *(_QWORD *)(a2 + 184),
          0);
        NtfsAttachRepairInfoPriv(a1, 256, 0LL, 0xC800010390LL);
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x10390u);
        }
        NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 184) + 8, *(_QWORD *)(a2 + 184), 66448LL);
      }
      v39 = v28 & 0xF;
      v40 = v28 >> 4;
      v41 = v27 + 1;
      v60 = v41;
      v57 = 0LL;
      if ( (unsigned int)(v39 - 1) > 7
        || (unsigned int)v40 > 8
        || (v25 = v20 + *(unsigned int *)(v20 + 4), (unsigned __int64)&v41[(unsigned int)v40 + 1 + v39] > v25)
        || (v42 = &v41[v28 & 0xF], *(v42 - 1) < 0) )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(
          a1,
          2,
          0xC9000103B2LL,
          v25,
          (_DWORD *)(*(_QWORD *)(a2 + 184) + 8LL),
          *(_QWORD *)(a2 + 184),
          0);
        NtfsAttachRepairInfoPriv(a1, 256, 0LL, 0xC9000103B2LL);
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x103B2u);
        }
        NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 184) + 8, *(_QWORD *)(a2 + 184), 66482LL);
      }
      memmove(&v57, v41, v28 & 0xF);
      v27 = v42;
      v60 = v42;
      v26 += v57;
      v67 = v26;
      if ( v26 - 1 > *(_QWORD *)(v65 + 24) )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(
          a1,
          2,
          0xCA000103C4LL,
          v25,
          (_DWORD *)(*(_QWORD *)(a2 + 184) + 8LL),
          *(_QWORD *)(a2 + 184),
          0);
        NtfsAttachRepairInfoPriv(a1, 256, 0LL, 0xCA000103C4LL);
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x103C4u);
        }
        NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 184) + 8, *(_QWORD *)(a2 + 184), 66500LL);
      }
      if ( (_DWORD)v40 )
      {
        v43 = 0LL;
        v57 = 0LL;
        v27 = &v42[v40];
        if ( v42[v40 - 1] < 0 )
        {
          v43 = -1LL;
        }
        v57 = v43;
        memmove(&v57, v42, (unsigned int)v40);
        v60 = &v42[v40];
        v44 = v57 + v63 < 0;
        v45 = v57 + v63;
        v63 += v57;
        if ( !v44 )
        {
          v25 = v26 - v29;
          v46 = v79;
          if ( !v79 )
          {
            if ( v26 <= v81 || v29 > v81 )
            {
              if ( v53 && v29 == v58 + v81 && v59 != -1 )
              {
                v46 = 0;
                if ( v45 == v58 + v59 )
                {
                  v58 += v25;
                  v64 = v58;
                }
              }
              else
              {
                v46 = 0;
              }
            }
            else
            {
              v59 = v81 + v45 - v29;
              v71 = v59;
              v58 = v26 - v81;
              v64 = v26 - v81;
              v53 = 1;
              v46 = 0;
            }
          }
          if ( !v56 )
          {
            if ( (unsigned __int8)NtfsAddNtfsMcbEntry(a2 + 400, v29, v45, v25, v52, v46) )
            {
              v55 = 1;
            }
            else
            {
              v56 = 1;
            }
          }
        }
      }
      else
      {
        if ( v79 )
        {
          goto LABEL_76;
        }
        if ( v26 > v81 && v29 <= v81 )
        {
          v47 = v26 - v81;
          v64 = v26 - v81;
          v59 = -1LL;
          v71 = -1LL;
          v53 = 1;
          goto LABEL_90;
        }
        if ( v59 == -1 && v53 && v29 == v58 + v81 )
        {
          v47 = v26 - v29 + v58;
          v64 = v47;
LABEL_90:
          v58 = v47;
        }
      }
LABEL_76:
      v20 = v65;
    }
    v7 = v52;
    if ( !v56 && !v55 )
    {
      v48 = v56;
      if ( !(unsigned __int8)NtfsAddNtfsMcbEntry(a2 + 400, v68, -1LL, 1uLL, v52, v79) )
      {
        v48 = 1;
      }
      v56 = v48;
    }
    v30 = v81;
    v31 = v61;
    if ( v81 >= v26 )
    {
      if ( (*(_DWORD *)(*(_QWORD *)(a2 + 184) + 4LL) & 2) == 0 && a2 == *(_QWORD *)(v61 + 48) )
      {
        ExReleaseAutoExpandPushLockExclusive(a2 + 432, 0LL);
        v7 = 0;
        v52 = 0;
      }
      v36 = *(_DWORD *)(a2 + 256);
      v37 = *(_QWORD *)(a2 + 184);
      if ( v75[1] )
      {
        LODWORD(v51) = 0;
        v38 = NtfsLookupExternalAttribute(a1, v37, v36, a2 + 264, 0LL, 0, 0LL, (size_t)v51, (__int64)&v73);
      }
      else
      {
        v38 = NtfsLookupInFileRecord(a1, v37, 0LL, v36, (PCUNICODE_STRING)(a2 + 264), 0LL, 0, 0LL, 0, (__int64)&v73);
      }
      if ( !v38 )
      {
        v30 = v81;
        break;
      }
      v20 = v73;
      v65 = v73;
      if ( (*(_DWORD *)(*(_QWORD *)(a2 + 184) + 4LL) & 2) == 0 && a2 == *(_QWORD *)(v31 + 48) )
      {
        ExAcquireAutoExpandPushLockExclusive(a2 + 432, 0LL);
        v7 = 1;
        v52 = 1;
      }
      v22 = v66;
      continue;
    }
    break;
  }
  if ( v7 )
  {
    ExReleaseAutoExpandPushLockExclusive(a2 + 432, 0LL);
    v7 = 0;
    v30 = v81;
  }
  if ( v53 )
  {
    v32 = v59;
    *v82 = v59;
    *v83 = v58;
    v33 = v32 != -1;
  }
  else
  {
    v34 = v82;
    if ( NtfsLookupNtfsMcbEntryWithSyncFlag(a2 + 400, v30, v82, v83, 0LL, 0LL, (__int64 *)v84, v85) )
    {
      v33 = *v34 != -1;
    }
    else
    {
      v33 = 0;
      if ( v26 >= (__int64)(*(_QWORD *)(a2 + 24) + *(unsigned int *)(v31 + 480)) >> *(_BYTE *)(v31 + 488) )
      {
        v26 = 0x7FFFFFFFFFFFFFFFLL;
      }
      v67 = v26;
      if ( v26 <= v81 && (a3 & 1) == 0 )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(
          a1,
          2,
          0xCB000104D3LL,
          v35,
          (_DWORD *)(*(_QWORD *)(a2 + 184) + 8LL),
          *(_QWORD *)(a2 + 184),
          0);
        NtfsAttachRepairInfoPriv(a1, 256, 0LL, 0xCB000104D3LL);
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x104D3u);
        }
        NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 184) + 8, *(_QWORD *)(a2 + 184), 66771LL);
      }
      *v83 = v26 - v81;
    }
  }
  if ( v56 && v68 != 0x7FFFFFFFFFFFFFFFLL )
  {
    NtfsUnloadNtfsMcbRange((_QWORD *)(a2 + 400), v68, v72, 0, v7);
  }
  if ( *(_WORD *)a2 == 1794 )
  {
    v49 = (_ERESOURCE *)(*(_QWORD *)(a2 + 104) + 64LL);
  }
  else
  {
    v49 = *(_ERESOURCE **)(a2 + 8);
  }
  ExReleaseResourceLite(v49);
  if ( Bcb[0] )
  {
    CcUnpinData(Bcb[0]);
    Bcb[0] = 0LL;
  }
  if ( v75[1] )
  {
    CcUnpinData(v75[1]);
    v75[1] = 0LL;
  }
  if ( *((_QWORD *)&v77 + 1) )
  {
    CcUnpinData(*((PVOID *)&v77 + 1));
  }
  return v33;
}
