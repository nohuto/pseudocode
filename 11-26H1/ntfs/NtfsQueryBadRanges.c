/*
 * XREFs of NtfsQueryBadRanges @ 0x14026EC0C
 * Callers:
 *     NtfsUserFsRequest @ 0x1401DA400 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x140004D80 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleasePagingResourcePriv @ 0x14000B0E0 (NtfsReleasePagingResourcePriv.c)
 *     NtfsReleaseFcbEx @ 0x14000D580 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireSharedFcb @ 0x1400108E0 (NtfsAcquireSharedFcb.c)
 *     NtfsRaiseStatusInternal @ 0x140011510 (NtfsRaiseStatusInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x140040EEC (NtfsAttachRepairInfoPriv.c)
 *     McTemplateU0dd_EtwWriteTransfer @ 0x140043524 (McTemplateU0dd_EtwWriteTransfer.c)
 *     McTemplateU0pdu_EtwWriteTransfer @ 0x140048CC0 (McTemplateU0pdu_EtwWriteTransfer.c)
 *     McTemplateU0piiii_EtwWriteTransfer @ 0x140048E38 (McTemplateU0piiii_EtwWriteTransfer.c)
 *     McTemplateU0qiii_EtwWriteTransfer @ 0x140049B84 (McTemplateU0qiii_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x14005A1B0 (__security_check_cookie.c)
 *     memmove @ 0x14005A340 (memmove.c)
 *     memset @ 0x14005A640 (memset.c)
 *     FsLibGetBadAddressRanges @ 0x1400B8824 (FsLibGetBadAddressRanges.c)
 *     NtfsAcquirePagingShared @ 0x140127304 (NtfsAcquirePagingShared.c)
 *     NtfsLookupInFileRecord @ 0x140132040 (NtfsLookupInFileRecord.c)
 *     NtfsPreloadAllocationInternal @ 0x14014BC40 (NtfsPreloadAllocationInternal.c)
 *     NtfsLookupAllocation @ 0x14014BEF0 (NtfsLookupAllocation.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x14014D2B0 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsUpdateScbFromAttribute @ 0x140161114 (NtfsUpdateScbFromAttribute.c)
 *     NtfsCleanupAttributeContext @ 0x140172D90 (NtfsCleanupAttributeContext.c)
 */

__int64 __fastcall NtfsQueryBadRanges(__int64 a1, __int64 *a2)
{
  _BYTE *PoolWithTag; // r9
  __int64 v5; // rax
  unsigned int v6; // r10d
  SIZE_T v7; // r13
  __int64 v8; // r14
  __int64 *v9; // rcx
  __int64 v10; // rdx
  __int64 v11; // r8
  __int64 v12; // rsi
  __int64 v13; // r8
  int v14; // eax
  unsigned int BadAddressRanges; // ebx
  signed int v16; // r15d
  unsigned int v17; // ecx
  unsigned __int64 v18; // rax
  int v19; // ecx
  __int64 *v20; // r15
  int v21; // r9d
  __int64 v22; // r12
  SIZE_T v23; // r15
  __int64 v24; // rdx
  __int64 v25; // rax
  __int64 v26; // rcx
  LONGLONG v27; // rdx
  __int64 v28; // r13
  __int64 v29; // rdx
  __int64 v30; // rcx
  int v31; // r9d
  unsigned __int64 v32; // rax
  unsigned int v33; // r10d
  __int64 v34; // r13
  __int64 v35; // r9
  LONGLONG v36; // r11
  __int64 v37; // rcx
  __int64 v38; // rsi
  __int64 v39; // rdx
  PVOID v40; // rcx
  int v42; // [rsp+70h] [rbp-210h]
  char v43; // [rsp+98h] [rbp-1E8h]
  char v44; // [rsp+99h] [rbp-1E7h]
  char v45; // [rsp+9Bh] [rbp-1E5h]
  unsigned int v46; // [rsp+A0h] [rbp-1E0h]
  _QWORD *v47; // [rsp+A8h] [rbp-1D8h]
  __int64 v48; // [rsp+B0h] [rbp-1D0h]
  unsigned int v49; // [rsp+B8h] [rbp-1C8h]
  unsigned int v50; // [rsp+BCh] [rbp-1C4h]
  __int64 v51; // [rsp+C0h] [rbp-1C0h]
  _DWORD *Entry; // [rsp+C8h] [rbp-1B8h]
  LONGLONG v53; // [rsp+D0h] [rbp-1B0h]
  __int64 v54; // [rsp+D8h] [rbp-1A8h]
  signed __int64 v55; // [rsp+E0h] [rbp-1A0h] BYREF
  unsigned __int64 v56; // [rsp+E8h] [rbp-198h]
  PVOID P; // [rsp+F0h] [rbp-190h]
  __int64 v58; // [rsp+F8h] [rbp-188h]
  int v59; // [rsp+100h] [rbp-180h]
  __int64 v60; // [rsp+108h] [rbp-178h]
  LONGLONG v61[2]; // [rsp+110h] [rbp-170h] BYREF
  signed __int64 v62; // [rsp+120h] [rbp-160h]
  __int64 v63; // [rsp+128h] [rbp-158h]
  __int64 v64; // [rsp+130h] [rbp-150h]
  __int64 v65; // [rsp+138h] [rbp-148h]
  __int64 v66[12]; // [rsp+148h] [rbp-138h] BYREF
  _BYTE v67[144]; // [rsp+1A8h] [rbp-D8h] BYREF

  v65 = (__int64)a2;
  v61[1] = a1;
  v58 = 0LL;
  v54 = 0LL;
  v61[0] = 0LL;
  v55 = 0LL;
  v43 = 0;
  memset(v66, 0, 0x58uLL);
  v44 = 0;
  PoolWithTag = v67;
  P = v67;
  a2[7] = 0LL;
  v5 = a2[23];
  v51 = a2[3];
  v6 = *(_DWORD *)(v5 + 8);
  v50 = v6;
  v7 = *(unsigned int *)(v5 + 16);
  v59 = *(_DWORD *)(v5 + 16);
  v8 = *(_QWORD *)(*(_QWORD *)(v5 + 48) + 24LL);
  v58 = v8;
  v9 = (__int64 *)(v8 + 184);
  v10 = v8 + 192;
  if ( v8 )
  {
    v11 = *(_QWORD *)v10;
    v48 = *(_QWORD *)v10;
    v63 = *(_QWORD *)v10;
    v12 = *v9;
    v64 = *v9;
  }
  else
  {
    v11 = 0LL;
    v48 = 0LL;
    v63 = 0LL;
    v12 = 0LL;
    v64 = 0LL;
  }
  if ( !_bittest((const signed __int32 *)(v11 + 24), 0x12u) )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC00004B1, 0x12AF3Au);
    NtfsRaiseStatusInternal(a1, 3221226673LL, 0LL, v12, 1224506LL);
  }
  v13 = *v9;
  if ( (!_bittest((const signed __int32 *)(*(_QWORD *)(*v9 + 96) + 24LL), 0x12u)
     || (*(_DWORD *)(v13 + 4) & 0x100) != 0 && *(_DWORD *)(v13 + 8) != 2
     || (*(_DWORD *)(v8 + 512) & 0x20) != 0
     || (*(_WORD *)(v8 + 460) & 0xC0FF) != 0
     || (*(_DWORD *)(v8 + 200) & 8) != 0
     || *(_DWORD *)(v8 + 256) != 128
     || *(_DWORD *)(v8 + 448))
    && (!NtfsMapLogfileInDaxMode
     || !_bittest((const signed __int32 *)(*(_QWORD *)v10 + 24LL), 0x12u)
     || *(_DWORD *)(v13 + 8) != 2) )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC00004B2, 0x12AF3Eu);
    NtfsRaiseStatusInternal(a1, 3221226674LL, 0LL, v12, 1224510LL);
  }
  if ( v6 < 0x10 || (unsigned int)(v7 - 1) <= 0x16 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000023, 0x12AF4Cu);
    NtfsRaiseStatusInternal(a1, 3221225507LL, 0LL, v12, 1224524LL);
  }
  v14 = *(_DWORD *)(v8 + 512);
  if ( (v14 & 0x4000000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000189, 0x12AF56u);
    NtfsRaiseStatusInternal(a1, 3221225865LL, 0LL, v12, 1224534LL);
  }
  if ( (v14 & 0x40) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000123, 0x12AF5Bu);
    NtfsRaiseStatusInternal(a1, 3221225763LL, 0LL, v12, 1224539LL);
  }
  BadAddressRanges = -1073741202;
  if ( (v14 & 0x10000) != 0 )
    v16 = -1073741202;
  else
    v16 = (v14 & 0x1000000) != 0 ? 0xC0000008 : 0;
  if ( v16 < 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, v16, 0x12AF60u);
    NtfsRaiseStatusInternal(a1, (unsigned int)v16, 0LL, v12, 1224544LL);
  }
  if ( (_DWORD)v7 )
  {
    v17 = *(_DWORD *)(a2[3] + 4);
    if ( !v17
      || (v18 = 16LL * v17, v62 = v18, v18 > 0xFFFFFFFF)
      || (int)v18 + 8 < (unsigned int)v18
      || (unsigned int)v7 < (int)v18 + 8 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x12AF72u);
      NtfsRaiseStatusInternal(a1, 3221225485LL, 0LL, v12, 1224562LL);
    }
  }
  if ( (unsigned int)v7 > 0x98 )
  {
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v7, 0x6646744Eu);
    P = PoolWithTag;
  }
  memmove(PoolWithTag, (const void *)a2[3], v7);
  *(_OWORD *)v51 = 0LL;
  v47 = ExAllocateFromLookasideListEx(&NtfsDeviceManageDataSetAttributesLookasideList);
  if ( !v47 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000009A, 0x12AF95u);
    NtfsRaiseStatusInternal(a1, 3221225626LL, 0LL, v12, 1224597LL);
  }
  Entry = ExAllocateFromLookasideListEx(&NtfsDeviceManageDataSetAttributesLookasideList);
  if ( !Entry )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000009A, 0x12AF9Cu);
    NtfsRaiseStatusInternal(a1, 3221225626LL, 0LL, v12, 1224604LL);
  }
  v46 = 0;
  v45 = NtfsAcquirePagingShared(a1, v8, 1u, 0LL);
  v19 = *(_DWORD *)(v8 + 512);
  if ( (v19 & 0x4000000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000189, 0x12AFB9u);
    NtfsRaiseStatusInternal(a1, 3221225865LL, 0LL, v12, 1224633LL);
  }
  if ( (v19 & 0x40) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000123, 0x12AFBEu);
    NtfsRaiseStatusInternal(a1, 3221225763LL, 0LL, v12, 1224638LL);
  }
  if ( (v19 & 0x10000) == 0 )
    BadAddressRanges = (v19 & 0x1000000) != 0 ? 0xC0000008 : 0;
  if ( (BadAddressRanges & 0x80000000) != 0 )
  {
    if ( NtfsStatusDebugFlags && BadAddressRanges + 2147483643 > 1 )
      NtfsStatusTraceAndDebugInternal(a1, BadAddressRanges, 0x12AFC3u);
    NtfsRaiseStatusInternal(a1, BadAddressRanges, 0LL, v12, 1224643LL);
  }
  if ( (*(_DWORD *)(v8 + 200) & 0x20) == 0 )
  {
    NtfsAcquireSharedFcb(a1, *(_QWORD *)(v8 + 184), v8, 4);
    if ( (*(_DWORD *)(v8 + 200) & 0x20) == 0 )
    {
      v44 = 1;
      v20 = (__int64 *)(v12 + 8);
      if ( !NtfsLookupInFileRecord(
              a1,
              v12,
              (_DWORD *)(v12 + 8),
              *(_DWORD *)(v8 + 256),
              (PCUNICODE_STRING)(v8 + 264),
              0LL,
              0,
              0LL,
              0,
              (__int64)v66) )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 1224694, v21, v20, v12, 0);
        NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x21B0012AFF6LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x12AFF6u);
        NtfsRaiseStatusInternal(a1, 3221225730LL, v20, v12, 1224694LL);
      }
      NtfsUpdateScbFromAttribute(a1, v8, v66[0]);
    }
    NtfsReleaseFcbEx(a1, *(_QWORD *)(v8 + 184), 0);
  }
  v22 = 0LL;
  v23 = 0LL;
  v56 = 0LL;
  v24 = 0LL;
  v49 = 0;
  v25 = 0LL;
  while ( 1 )
  {
    if ( (_DWORD)v7 )
    {
      while ( !v23 )
      {
        if ( (unsigned int)v24 >= *((_DWORD *)P + 1) )
          goto LABEL_47;
        v22 = *((_QWORD *)P + 2 * (unsigned int)v24 + 1);
        v32 = *(_QWORD *)(v8 + 24);
        if ( v22 < v32 )
        {
          v23 = *((_QWORD *)P + 2 * (unsigned int)v24 + 2);
          v56 = v23;
          v54 = v22 + v23;
          if ( v22 + v23 < v22 )
          {
            v60 = -1LL;
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x12B044u);
            NtfsRaiseStatusInternal(a1, 3221225485LL, 0LL, v12, 1224772LL);
          }
          v60 = v22 + v23;
          if ( v22 + v23 > v32 )
          {
            v54 = v32;
            v60 = v32;
            v23 = v32 - v22;
            v56 = v32 - v22;
          }
          v43 = 1;
        }
        v24 = (unsigned int)(v24 + 1);
        v49 = v24;
      }
    }
    else
    {
      if ( !v25 )
      {
        v54 = *(_QWORD *)(v8 + 24);
        v23 = v54;
        v56 = v54;
        v60 = v54;
        v43 = 1;
      }
LABEL_47:
      if ( !v23 )
      {
        v34 = v48;
        goto LABEL_90;
      }
    }
    v26 = (unsigned int)*(char *)(v48 + 488);
    v27 = v22 >> *(_BYTE *)(v48 + 488);
    v53 = v27;
    v28 = (v54 + *(unsigned int *)(v48 + 480)) >> *(_BYTE *)(v48 + 488);
    v62 = v28 - v27;
    if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000LL) == 0)
      && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x1000) != 0 )
    {
      v42 = v27;
      McTemplateU0piiii_EtwWriteTransfer(v26, &fsctrl_c45166, v8, v22, v23);
      v27 = v53;
    }
    if ( v43 )
    {
      NtfsPreloadAllocationInternal(a1, v8, 0, v27, v28 - 1, 0LL);
      v43 = 0;
    }
    if ( !(unsigned __int8)NtfsLookupAllocation(a1, v8, v53, v61, &v55) )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(
        a1,
        2,
        1224860,
        v31,
        (_DWORD *)(*(_QWORD *)(v8 + 184) + 8LL),
        *(_QWORD *)(v8 + 184),
        0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x21C0012B09CLL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x12B09Cu);
      NtfsRaiseStatusInternal(
        a1,
        3221225730LL,
        (__int64 *)(*(_QWORD *)(v8 + 184) + 8LL),
        *(_QWORD *)(v8 + 184),
        1224860LL);
    }
    if ( v55 > v62 )
      v55 = v62;
    v33 = v46;
    v34 = v48;
    if ( v46 >= 0x2A )
      break;
LABEL_82:
    v35 = 3LL * v33;
    v47[v35] = v22;
    v36 = ((unsigned int)v22 & *(_DWORD *)(v48 + 480)) + (v61[0] << *(_BYTE *)(v48 + 488));
    v47[v35 + 1] = v36;
    LOBYTE(v30) = *(_BYTE *)(v48 + 488);
    v7 = (v55 << v30) - ((unsigned int)v22 & *(_DWORD *)(v48 + 480));
    if ( v7 > v23 )
      v7 = v23;
    v47[3 * v33 + 2] = v7;
    if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000LL) == 0)
      && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x1000) != 0 )
    {
      v42 = v7;
      McTemplateU0qiii_EtwWriteTransfer(v30, (__int64)v47, v33, v22, v36);
      v33 = v46;
    }
    v46 = v33 + 1;
    v22 += v7;
    v25 = v22;
    v23 -= v7;
    v56 = v23;
    v24 = v49;
    LODWORD(v7) = v59;
  }
  BadAddressRanges = FsLibGetBadAddressRanges(*(_QWORD *)(v48 + 224), v29, (__int64)v47, v46, Entry, v42, v51, v50);
  if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
    && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x1000) != 0 )
  {
    McTemplateU0dd_EtwWriteTransfer(v30, &fsctrl_c45240, BadAddressRanges, *(_DWORD *)(v51 + 4));
  }
  if ( (BadAddressRanges & 0x80000000) == 0 )
  {
    v33 = 0;
    v46 = 0;
    goto LABEL_82;
  }
  if ( NtfsStatusDebugFlags
    && BadAddressRanges < 0xFFFFFFED
    && BadAddressRanges != -1073741802
    && BadAddressRanges + 2147483643 > 1
    && BadAddressRanges != -1073741807
    && BadAddressRanges != -1073741608 )
  {
    NtfsStatusTraceAndDebugInternal(0LL, BadAddressRanges, 0x12B0C1u);
  }
  if ( BadAddressRanges != -2147483643 )
  {
    if ( NtfsStatusDebugFlags
      && BadAddressRanges < 0xFFFFFFED
      && BadAddressRanges != -1073741802
      && BadAddressRanges != -2147483642
      && BadAddressRanges != -1073741807
      && BadAddressRanges != -1073741608 )
    {
      NtfsStatusTraceAndDebugInternal(a1, BadAddressRanges, 0x12B0D1u);
    }
    NtfsRaiseStatusInternal(a1, BadAddressRanges, 0LL, v12, 1224913LL);
  }
LABEL_90:
  if ( v46 )
  {
    if ( BadAddressRanges != -2147483643 )
    {
      BadAddressRanges = FsLibGetBadAddressRanges(*(_QWORD *)(v34 + 224), v24, (__int64)v47, v46, Entry, v42, v51, v50);
      if ( (BadAddressRanges & 0x80000000) != 0 )
      {
        if ( NtfsStatusDebugFlags
          && BadAddressRanges < 0xFFFFFFED
          && BadAddressRanges != -1073741802
          && BadAddressRanges + 2147483643 > 1
          && BadAddressRanges != -1073741807
          && BadAddressRanges != -1073741608 )
        {
          NtfsStatusTraceAndDebugInternal(0LL, BadAddressRanges, 0x12B12Fu);
        }
        if ( BadAddressRanges != -2147483643 )
        {
          if ( NtfsStatusDebugFlags
            && BadAddressRanges < 0xFFFFFFED
            && BadAddressRanges != -1073741802
            && BadAddressRanges != -2147483642
            && BadAddressRanges != -1073741807
            && BadAddressRanges != -1073741608 )
          {
            NtfsStatusTraceAndDebugInternal(a1, BadAddressRanges, 0x12B13Bu);
          }
          NtfsRaiseStatusInternal(a1, BadAddressRanges, 0LL, v12, 1225019LL);
        }
      }
    }
  }
  v37 = 24LL * *(unsigned int *)(v51 + 4) + 16;
  v38 = v65;
  *(_QWORD *)(v65 + 56) = v37;
  if ( v44 )
    NtfsCleanupAttributeContext(v37, v66);
  if ( v45 )
    NtfsReleasePagingResourcePriv(v37, v8);
  ExFreeToLookasideListEx(&NtfsDeviceManageDataSetAttributesLookasideList, Entry);
  ExFreeToLookasideListEx(&NtfsDeviceManageDataSetAttributesLookasideList, v47);
  v40 = P;
  if ( P != v67 )
    ExFreePoolWithTag(P, 0);
  if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
    && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x1000) != 0 )
  {
    McTemplateU0pdu_EtwWriteTransfer((__int64)v40, v39, v8, BadAddressRanges, 0);
  }
  if ( NtfsStatusDebugFlags
    && BadAddressRanges
    && BadAddressRanges != 294
    && BadAddressRanges - 298 > 1
    && BadAddressRanges + 2147483643 > 1
    && BadAddressRanges != 259 )
  {
    NtfsStatusTraceAndDebugInternal(a1, BadAddressRanges, 0x12B177u);
  }
  NtfsExtendedCompleteRequestInternal(a1, v38, BadAddressRanges, v38 != 0, (BadAddressRanges & 0x80000000) == 0);
  return BadAddressRanges;
}
