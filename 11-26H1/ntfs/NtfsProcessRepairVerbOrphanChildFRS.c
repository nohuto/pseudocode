/*
 * XREFs of NtfsProcessRepairVerbOrphanChildFRS @ 0x1402A1700
 * Callers:
 *     NtfsRepairItem @ 0x1400EFACC (NtfsRepairItem.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x14000D580 (NtfsReleaseFcbEx.c)
 *     NtfsReleaseSingleFileLocksInIrpContext @ 0x14000E760 (NtfsReleaseSingleFileLocksInIrpContext.c)
 *     NtfsAcquireFcbWithPaging @ 0x14000F260 (NtfsAcquireFcbWithPaging.c)
 *     NtfsAcquireSharedFcb @ 0x1400108E0 (NtfsAcquireSharedFcb.c)
 *     NtfsRaiseStatusInternal @ 0x140011510 (NtfsRaiseStatusInternal.c)
 *     NtfsReleaseFcbWithPaging @ 0x14001D060 (NtfsReleaseFcbWithPaging.c)
 *     NtfsRepairDeleteChildFRS @ 0x140041288 (NtfsRepairDeleteChildFRS.c)
 *     Feature_902275386__private_IsEnabledDeviceUsageNoInline @ 0x1400423A8 (Feature_902275386__private_IsEnabledDeviceUsageNoInline.c)
 *     memset @ 0x14005A640 (memset.c)
 *     NtfsRepairCheckpointCurrentTransaction @ 0x1400B9FA0 (NtfsRepairCheckpointCurrentTransaction.c)
 *     NtfsReduceFRNArray @ 0x1400BC97C (NtfsReduceFRNArray.c)
 *     NtfsRepairDeferRedirectFRNArray @ 0x1400BCD00 (NtfsRepairDeferRedirectFRNArray.c)
 *     NtfsLookupInFileRecord @ 0x140132040 (NtfsLookupInFileRecord.c)
 *     NtfsQueryMftRecord @ 0x14014E150 (NtfsQueryMftRecord.c)
 *     NtfsReadMftRecord @ 0x14014EF40 (NtfsReadMftRecord.c)
 *     NtfsPinMftRecord @ 0x1401555E4 (NtfsPinMftRecord.c)
 *     NtfsMapAttributeValue @ 0x1401607F0 (NtfsMapAttributeValue.c)
 *     NtfsCleanupAttributeContext @ 0x140172D90 (NtfsCleanupAttributeContext.c)
 *     NtfsTeardownStructures @ 0x14017D030 (NtfsTeardownStructures.c)
 *     NtfsCreateFcb @ 0x1401B3170 (NtfsCreateFcb.c)
 *     NtfsRepairLogAddMsg @ 0x14021B6A0 (NtfsRepairLogAddMsg.c)
 *     NtfsRepairRedirect @ 0x140287248 (NtfsRepairRedirect.c)
 */

void __fastcall NtfsProcessRepairVerbOrphanChildFRS(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int *v6; // r12
  char v7; // bl
  __int64 v8; // r15
  char v9; // r13
  __int64 v10; // r10
  unsigned __int16 v11; // cx
  unsigned int v12; // r9d
  __int64 v13; // r12
  __int64 v14; // rax
  __int64 v15; // rcx
  signed __int64 v16; // rbx
  __int64 v17; // r9
  signed __int64 v18; // rcx
  bool v19; // zf
  __int64 v20; // rbx
  __int64 Fcb; // rax
  __int64 v22; // rdx
  unsigned int v23; // ecx
  unsigned int v24; // eax
  int v25; // eax
  __int64 v26; // rcx
  __int64 v27; // rcx
  __int64 v28; // rbx
  unsigned __int64 i; // rcx
  unsigned __int64 v30; // rdx
  char v31; // r11
  unsigned int j; // ecx
  unsigned int k; // eax
  __int64 v34; // rcx
  int v35; // eax
  PVOID *v36; // [rsp+68h] [rbp-188h]
  char v37; // [rsp+98h] [rbp-158h]
  char v38; // [rsp+9Ah] [rbp-156h]
  __int16 v39[2]; // [rsp+A0h] [rbp-150h] BYREF
  unsigned int v40; // [rsp+A4h] [rbp-14Ch] BYREF
  unsigned int v41; // [rsp+A8h] [rbp-148h]
  int v42; // [rsp+ACh] [rbp-144h]
  int v43[2]; // [rsp+B0h] [rbp-140h] BYREF
  int v44; // [rsp+B8h] [rbp-138h] BYREF
  unsigned int v45; // [rsp+BCh] [rbp-134h]
  PVOID v46; // [rsp+C0h] [rbp-130h] BYREF
  PVOID v47; // [rsp+C8h] [rbp-128h] BYREF
  int v48[2]; // [rsp+D0h] [rbp-120h]
  __int64 v49; // [rsp+D8h] [rbp-118h]
  unsigned int *v50; // [rsp+E0h] [rbp-110h]
  unsigned int v51; // [rsp+E8h] [rbp-108h]
  unsigned int v52; // [rsp+ECh] [rbp-104h]
  unsigned int v53; // [rsp+F0h] [rbp-100h] BYREF
  unsigned int v54; // [rsp+F4h] [rbp-FCh]
  __int64 v55; // [rsp+100h] [rbp-F0h] BYREF
  unsigned int v56; // [rsp+108h] [rbp-E8h]
  __int64 v57; // [rsp+110h] [rbp-E0h] BYREF
  PVOID v58; // [rsp+118h] [rbp-D8h] BYREF
  unsigned __int64 v59; // [rsp+120h] [rbp-D0h]
  unsigned __int64 v60; // [rsp+128h] [rbp-C8h]
  __int64 v61; // [rsp+130h] [rbp-C0h]
  _QWORD v62[23]; // [rsp+138h] [rbp-B8h] BYREF
  char v63; // [rsp+200h] [rbp+10h]
  __int64 v64; // [rsp+210h] [rbp+20h] BYREF

  v49 = *(_QWORD *)(a2 + 96);
  v62[13] = v49;
  v6 = (unsigned int *)(v49 + 32);
  v50 = (unsigned int *)(v49 + 32);
  v45 = *(_DWORD *)(v49 + 32);
  v56 = v45;
  v62[12] = v49 + 36;
  *(_QWORD *)v48 = *(_QWORD *)(a1 + 104);
  v62[14] = *(_QWORD *)v48;
  *(_QWORD *)v43 = 0LL;
  v38 = 0;
  v47 = 0LL;
  v58 = 0LL;
  v39[0] = 0;
  v44 = 0;
  v55 = 0LL;
  v37 = 0;
  v7 = 0;
  v63 = 0;
  v8 = 0LL;
  v61 = 0LL;
  v9 = 0;
  v42 = 0;
  v46 = 0LL;
  v57 = 0LL;
  memset(v62, 0, 0x58uLL);
  v10 = v49;
  v11 = *(_WORD *)(v49 + 2) | 0x10;
  *(_WORD *)(v49 + 2) = v11;
  if ( (*(_DWORD *)(a3 + 12) & 0x10) == 0 )
  {
    NtfsRepairLogAddMsg(
      a3,
      0x61BAu,
      L"%x%I64x%I64x%x%x",
      v45,
      *(_QWORD *)(v10 + 36),
      *(_QWORD *)(v10 + 8LL * (v45 - 1) + 36),
      v11,
      *(_DWORD *)(a2 + 16));
    *(_WORD *)(a3 + 52) = *(_WORD *)(a3 + 54);
    *(_DWORD *)(a3 + 12) |= 0x10u;
    v10 = v49;
  }
  if ( !*v6 || *v6 > 0x400 )
  {
    *(_QWORD *)(a3 + 96) |= 0x1000000000uLL;
    *(_QWORD *)(a2 + 112) |= 0x100040uLL;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x2E5058u);
    NtfsRaiseStatusInternal(a1, 3221225485LL, 0LL, 0LL, 3035224LL);
  }
  v40 = 0;
  while ( 1 )
  {
    v12 = *v6;
    if ( *v6 <= v40 )
      break;
    v13 = v12 - 1;
    v14 = *(_QWORD *)(v10 + 8 * v13 + 36);
    *(_QWORD *)v43 = v14;
    if ( (_DWORD)v14 == 6
      || (v15 = *(_QWORD *)(*(_QWORD *)v48 + 176LL)) != 0 && (_DWORD)v14 == *(_DWORD *)(*(_QWORD *)(v15 + 184) + 8LL) )
    {
      _InterlockedIncrement((_DWORD *)&xmmword_140098E70 + 2);
      *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 20598;
      v26 = v10 + 36;
LABEL_77:
      *(_QWORD *)(a3 + 96) |= 0x40000uLL;
LABEL_78:
      *(_QWORD *)(a2 + 112) |= 0x50uLL;
      NtfsRepairDeferRedirectFRNArray(v26, v13, &v40);
      v31 = v37;
LABEL_79:
      v6 = v50;
      goto LABEL_80;
    }
    v16 = (unsigned __int64)(unsigned int)v14 << *(_BYTE *)(*(_QWORD *)v48 + 492LL);
    NtfsAcquireSharedFcb(a1, *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v48 + 48LL) + 184LL), 0LL, 0);
    v38 = 1;
    v18 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v48 + 48LL) + 32LL);
    v19 = v16 == v18;
    if ( v16 >= v18 )
      goto LABEL_71;
    if ( LOWORD(v43[1]) )
    {
      v19 = v16 == v18;
LABEL_71:
      if ( v19 && LOWORD(v43[1]) )
        _InterlockedIncrement((volatile signed __int32 *)&NtfsRepairStatistics);
      *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 20639;
      *(_QWORD *)(a3 + 96) |= 0x400uLL;
      *(_QWORD *)(a2 + 112) |= 4uLL;
      goto LABEL_75;
    }
    v20 = *(_QWORD *)v48;
    NtfsQueryMftRecord(a1, *(__int64 *)v48, (__int64)v43, v17, v39, &v55, &v44);
    if ( (v44 & 1) != 0 )
    {
      if ( (v44 & 2) != 0 )
      {
        _InterlockedIncrement((_DWORD *)&xmmword_140098E70 + 1);
        *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 20676;
        *(_QWORD *)(a3 + 96) |= 0x200000000000uLL;
        *(_QWORD *)(a2 + 112) |= 0x80040uLL;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x2E50C9u);
        NtfsRaiseStatusInternal(a1, 3221225485LL, 0LL, 0LL, 3035337LL);
      }
      if ( v39[0] != HIWORD(v43[1]) )
      {
        _InterlockedIncrement((_DWORD *)&NtfsRepairStatistics + 2);
        *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 20694;
LABEL_17:
        *(_QWORD *)(a3 + 96) |= 0x1000uLL;
        *(_QWORD *)(a2 + 112) |= 2uLL;
        goto LABEL_75;
      }
      LODWORD(v36) = 34;
      Fcb = NtfsCreateFcb(a1, v20, 0LL, v55);
      v8 = Fcb;
      v61 = Fcb;
      v37 = 1;
      v22 = *(_QWORD *)(*(_QWORD *)(v20 + 48) + 184LL);
      if ( Fcb == v22 || Fcb == *(_QWORD *)(*(_QWORD *)(v20 + 56) + 184LL) )
      {
        _InterlockedIncrement((_DWORD *)&xmmword_140098E70 + 2);
        *(_DWORD *)(a2 + 16) |= 0x1000u;
        *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 20733;
        *(_QWORD *)(a3 + 96) |= 0x20000uLL;
        *(_QWORD *)(a2 + 112) |= 0x50uLL;
        NtfsRepairDeferRedirectFRNArray(v49 + 36, v13, &v40);
        v7 = v63;
        goto LABEL_79;
      }
      NtfsReleaseFcbEx(a1, v22, 0);
      v38 = 0;
      *(_DWORD *)(a1 + 4) |= 0x10000u;
      NtfsAcquireFcbWithPaging(a1, v8, 0LL, 4);
      v9 = 1;
      ExAcquirePushLockSharedEx(v20 + 656, 0LL);
      _InterlockedDecrement((volatile signed __int32 *)(v8 + 28));
      ExReleasePushLockEx(v20 + 656, 0LL);
      v37 = 0;
      v23 = 0;
      v51 = 0;
      while ( v23 < 2 )
      {
        if ( *(_QWORD *)(a1 + 8LL * v23 + 48) == v8 )
        {
          v7 = 1;
          v63 = 1;
          goto LABEL_26;
        }
        v51 = ++v23;
      }
      v7 = 0;
      v63 = 0;
LABEL_26:
      if ( a1 )
      {
        v24 = 0;
        v52 = 0;
        while ( v24 < 2 )
        {
          if ( *(_QWORD *)(a1 + 8LL * v24 + 48) == v8 )
            *(_QWORD *)(a1 + 8LL * v24 + 48) = 0LL;
          v52 = ++v24;
        }
      }
      *(_DWORD *)(a1 + 4) &= ~0x10000u;
      *(_DWORD *)(v8 + 4) |= 0x400000u;
      NtfsReadMftRecord(a1, *(__int64 *)v48, (int *)&v55, 0LL, (__int64)v36, 2, &v46, &v57);
      if ( (v42 & 2) != 0
        || (*(_DWORD *)(v8 + 4) & 1) != 0
        || (*(_BYTE *)(v57 + 22) & 1) == 0
        || *(_QWORD *)(v57 + 32)
        || HIWORD(v55) != *(_WORD *)(v57 + 16) )
      {
        goto LABEL_64;
      }
      *(_DWORD *)(v8 + 4) |= 0x400000u;
      NtfsPinMftRecord(a1, *(__int64 *)v48, (__int64 *)v43, 0LL, &v47, &v58, 0LL);
      if ( (*((_BYTE *)v58 + 22) & 1) != 0 )
      {
        if ( *((_WORD *)v58 + 8) == HIWORD(v43[1]) )
        {
          v25 = *(_DWORD *)(v8 + 4);
          if ( (v25 & 0x20100) != 0 )
          {
            _InterlockedIncrement((_DWORD *)&xmmword_140098E70 + 2);
            *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 20901;
            v26 = v49 + 36;
            goto LABEL_77;
          }
          if ( (v25 & 4) != 0 )
          {
            _InterlockedIncrement((_DWORD *)&xmmword_140098E70 + 3);
            *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 20920;
            *(_QWORD *)(a3 + 96) |= 0x10000uLL;
            v26 = v49 + 36;
            goto LABEL_78;
          }
          memset(v62, 0, 0x58uLL);
          if ( NtfsLookupInFileRecord(a1, v8, &v55, 32, 0LL, 0LL, 0, 0LL, 0, (__int64)v62) )
          {
            v28 = v62[0];
            v53 = 0;
            v60 = 0LL;
            v62[6] = v62[0];
            NtfsMapAttributeValue(a1, v8, (PVOID *)&v62[7], &v53, (PVOID *)&v62[5], (LARGE_INTEGER)v62);
            v62[4] = v62[7];
            v62[8] = v62[7] + v53;
            if ( *(_BYTE *)(v28 + 8) )
            {
              v62[9] = v62[5];
              v62[5] = v62[2];
              goto LABEL_49;
            }
            if ( v62[2] )
            {
              CcUnpinData((PVOID)v62[2]);
LABEL_49:
              v62[2] = 0LL;
            }
            if ( (unsigned int)Feature_902275386__private_IsEnabledDeviceUsageNoInline() )
            {
              v59 = 0LL;
              for ( i = v62[7]; ; i += *(unsigned __int16 *)(i + 4) )
              {
                v59 = i;
                if ( i >= v62[8] )
                  break;
                if ( *(unsigned __int16 *)(i + 4) < 0x1Au
                  || *(_BYTE *)(i + 7) != 26
                  || 2 * (unsigned __int64)*(unsigned __int8 *)(i + 6) + 26 > *(unsigned __int16 *)(i + 4) )
                {
                  goto LABEL_121;
                }
              }
              if ( i != v62[8] )
              {
LABEL_121:
                if ( NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x2E5202u);
                NtfsRaiseStatusInternal(a1, 3221225730LL, 0LL, 0LL, 3035650LL);
              }
            }
            v30 = v62[7];
            v60 = v62[7];
            do
            {
              if ( *(_QWORD *)v43 == *(_QWORD *)(v30 + 16) )
              {
                *(_QWORD *)(a3 + 96) |= 0x400000000000uLL;
                *(_QWORD *)(a2 + 112) |= 0x40040uLL;
                if ( NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x2E521Au);
                NtfsRaiseStatusInternal(a1, 3221225485LL, 0LL, 0LL, 3035674LL);
              }
              v27 = *(unsigned __int16 *)(v30 + 4);
              if ( !(_WORD)v27 )
              {
                if ( NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x2E521Fu);
                NtfsRaiseStatusInternal(a1, 3221225730LL, 0LL, 0LL, 3035679LL);
              }
              v30 += v27;
              v60 = v30;
            }
            while ( v30 < v62[8] );
          }
          NtfsCleanupAttributeContext(v27, v62);
LABEL_64:
          if ( v46 )
          {
            CcUnpinData(v46);
            v46 = 0LL;
          }
          if ( v47 )
          {
            CcUnpinData(v47);
            v47 = 0LL;
          }
          NtfsRepairDeleteChildFRS(a1, v43, a3);
          *(_QWORD *)(a2 + 112) |= 0x400uLL;
          NtfsRepairCheckpointCurrentTransaction(a1, a2, a3);
          goto LABEL_75;
        }
        _InterlockedIncrement((_DWORD *)&NtfsRepairStatistics + 2);
        *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 20875;
        goto LABEL_17;
      }
      _InterlockedIncrement((_DWORD *)&NtfsRepairStatistics + 3);
      *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 20853;
      *(_QWORD *)(a3 + 96) |= 0x4000uLL;
    }
    *(_QWORD *)(a2 + 112) |= 1uLL;
LABEL_75:
    v6 = v50;
    --*v50;
    v7 = v63;
    v31 = v37;
LABEL_80:
    if ( v8 )
    {
      if ( v31 )
      {
        ExAcquirePushLockSharedEx(*(_QWORD *)(v8 + 96) + 656LL, 0LL);
        _InterlockedDecrement((volatile signed __int32 *)(v8 + 28));
        ExReleasePushLockEx(*(_QWORD *)(v8 + 96) + 656LL, 0LL);
        v37 = 0;
      }
      if ( v9 )
      {
        if ( v7 )
        {
          v54 = 0;
          for ( j = 0; ; ++j )
          {
            v54 = j;
            if ( j >= 2 )
              break;
            if ( *(_QWORD *)(a1 + 8LL * j + 48) )
            {
              NtfsReleaseSingleFileLocksInIrpContext((_QWORD *)a1);
              break;
            }
          }
          v41 = 0;
          for ( k = 0; ; ++k )
          {
            v41 = k;
            if ( k >= 2 )
              break;
            v34 = *(_QWORD *)(a1 + 8LL * k + 48);
            if ( !v34 || v34 == v8 )
            {
              *(_QWORD *)(a1 + 8LL * k + 48) = v8;
              break;
            }
          }
          v7 = 0;
          v63 = 0;
        }
        v35 = *(_DWORD *)(v8 + 8);
        if ( (!v35 || v35 == 6) && !*(_WORD *)(v8 + 12) )
        {
          NtfsReleaseFcbWithPaging(a1, v8);
          v9 = 0;
        }
        if ( v9 )
        {
          if ( (v42 & 1) == 0 && !*(_DWORD *)(v8 + 24) )
          {
            LOBYTE(v64) = 0;
            NtfsTeardownStructures(a1, v8, 0LL, 1, &v64);
            if ( (_BYTE)v64 )
              v9 = 0;
          }
          if ( v9 )
          {
            NtfsReleaseFcbWithPaging(a1, v8);
            v9 = 0;
          }
        }
      }
    }
    if ( v46 )
    {
      CcUnpinData(v46);
      v46 = 0LL;
    }
    if ( v47 )
    {
      CcUnpinData(v47);
      v47 = 0LL;
    }
    if ( v38 )
    {
      NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v48 + 48LL) + 184LL), 0);
      v38 = 0;
    }
    v10 = v49;
  }
  if ( v12 )
  {
    NtfsReduceFRNArray(v10, v10 + 36, v45, v12);
    NtfsRepairRedirect(a1, a2, (__int64 *)a3, 0);
  }
  else
  {
    *v6 = v45;
  }
}
