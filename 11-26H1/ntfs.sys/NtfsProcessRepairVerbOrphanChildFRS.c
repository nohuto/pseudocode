/*
 * XREFs of NtfsProcessRepairVerbOrphanChildFRS
 * Callers:
 *     NtfsRepairItem
 * Callees:
 *     Feature_902275386__private_IsEnabledDeviceUsageNoInline
 *     memset
 *     NtfsAcquireFcbWithPaging
 *     NtfsAcquireSharedFcb
 *     NtfsCleanupAttributeContext
 *     NtfsCreateFcb
 *     NtfsLookupInFileRecord
 *     NtfsMapAttributeValue
 *     NtfsPinMftRecord
 *     NtfsQueryMftRecord
 *     NtfsRaiseStatusInternal
 *     NtfsReadMftRecord
 *     NtfsReduceFRNArray
 *     NtfsReleaseFcbEx
 *     NtfsReleaseFcbWithPaging
 *     NtfsReleaseSingleFileLocksInIrpContext
 *     NtfsRepairCheckpointCurrentTransaction
 *     NtfsRepairDeferRedirectFRNArray
 *     NtfsRepairDeleteChildFRS
 *     NtfsRepairLogAddMsg
 *     NtfsRepairRedirect
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsTeardownStructures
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
  _QWORD *v20; // rbx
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
  char v36; // [rsp+98h] [rbp-158h]
  char v37; // [rsp+9Ah] [rbp-156h]
  __int16 v38[2]; // [rsp+A0h] [rbp-150h] BYREF
  unsigned int v39; // [rsp+A4h] [rbp-14Ch] BYREF
  unsigned int v40; // [rsp+A8h] [rbp-148h]
  int v41; // [rsp+ACh] [rbp-144h]
  int v42[2]; // [rsp+B0h] [rbp-140h] BYREF
  int v43; // [rsp+B8h] [rbp-138h] BYREF
  unsigned int v44; // [rsp+BCh] [rbp-134h]
  PVOID v45; // [rsp+C0h] [rbp-130h] BYREF
  PVOID v46; // [rsp+C8h] [rbp-128h] BYREF
  int v47[2]; // [rsp+D0h] [rbp-120h]
  __int64 v48; // [rsp+D8h] [rbp-118h]
  unsigned int *v49; // [rsp+E0h] [rbp-110h]
  unsigned int v50; // [rsp+E8h] [rbp-108h]
  unsigned int v51; // [rsp+ECh] [rbp-104h]
  unsigned int v52; // [rsp+F0h] [rbp-100h] BYREF
  unsigned int v53; // [rsp+F4h] [rbp-FCh]
  __int64 v54; // [rsp+100h] [rbp-F0h] BYREF
  unsigned int v55; // [rsp+108h] [rbp-E8h]
  _BYTE *v56; // [rsp+110h] [rbp-E0h] BYREF
  PVOID v57; // [rsp+118h] [rbp-D8h] BYREF
  unsigned __int64 v58; // [rsp+120h] [rbp-D0h]
  unsigned __int64 v59; // [rsp+128h] [rbp-C8h]
  __int64 v60; // [rsp+130h] [rbp-C0h]
  _QWORD v61[23]; // [rsp+138h] [rbp-B8h] BYREF
  char v62; // [rsp+200h] [rbp+10h]
  __int64 v63; // [rsp+210h] [rbp+20h] BYREF

  v48 = *(_QWORD *)(a2 + 96);
  v61[13] = v48;
  v6 = (unsigned int *)(v48 + 32);
  v49 = (unsigned int *)(v48 + 32);
  v44 = *(_DWORD *)(v48 + 32);
  v55 = v44;
  v61[12] = v48 + 36;
  *(_QWORD *)v47 = *(_QWORD *)(a1 + 104);
  v61[14] = *(_QWORD *)v47;
  *(_QWORD *)v42 = 0LL;
  v37 = 0;
  v46 = 0LL;
  v57 = 0LL;
  v38[0] = 0;
  v43 = 0;
  v54 = 0LL;
  v36 = 0;
  v7 = 0;
  v62 = 0;
  v8 = 0LL;
  v60 = 0LL;
  v9 = 0;
  v41 = 0;
  v45 = 0LL;
  v56 = 0LL;
  memset(v61, 0, 0x58uLL);
  v10 = v48;
  v11 = *(_WORD *)(v48 + 2) | 0x10;
  *(_WORD *)(v48 + 2) = v11;
  if ( (*(_DWORD *)(a3 + 12) & 0x10) == 0 )
  {
    NtfsRepairLogAddMsg(
      a3,
      0x61BAu,
      L"%x%I64x%I64x%x%x",
      v44,
      *(_QWORD *)(v10 + 36),
      *(_QWORD *)(v10 + 8LL * (v44 - 1) + 36),
      v11,
      *(_DWORD *)(a2 + 16));
    *(_WORD *)(a3 + 52) = *(_WORD *)(a3 + 54);
    *(_DWORD *)(a3 + 12) |= 0x10u;
    v10 = v48;
  }
  if ( !*v6 || *v6 > 0x400 )
  {
    *(_QWORD *)(a3 + 96) |= 0x1000000000uLL;
    *(_QWORD *)(a2 + 112) |= 0x100040uLL;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x2E5058u);
    }
    NtfsRaiseStatusInternal(a1, -1073741811, 0, 0, 3035224LL);
  }
  v39 = 0;
  while ( 1 )
  {
    v12 = *v6;
    if ( *v6 <= v39 )
    {
      break;
    }
    v13 = v12 - 1;
    v14 = *(_QWORD *)(v10 + 8 * v13 + 36);
    *(_QWORD *)v42 = v14;
    if ( (_DWORD)v14 == 6
      || (v15 = *(_QWORD *)(*(_QWORD *)v47 + 176LL)) != 0 && (_DWORD)v14 == *(_DWORD *)(*(_QWORD *)(v15 + 184) + 8LL) )
    {
      _InterlockedIncrement((_DWORD *)&xmmword_140098E70 + 2);
      *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 20598;
      v26 = v10 + 36;
LABEL_77:
      *(_QWORD *)(a3 + 96) |= 0x40000uLL;
LABEL_78:
      *(_QWORD *)(a2 + 112) |= 0x50uLL;
      NtfsRepairDeferRedirectFRNArray(v26, v13, &v39);
      v31 = v36;
LABEL_79:
      v6 = v49;
      goto LABEL_80;
    }
    v16 = (unsigned __int64)(unsigned int)v14 << *(_BYTE *)(*(_QWORD *)v47 + 492LL);
    NtfsAcquireSharedFcb((GUID *)a1, *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v47 + 48LL) + 184LL), 0LL, 0);
    v37 = 1;
    v18 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v47 + 48LL) + 32LL);
    v19 = v16 == v18;
    if ( v16 >= v18 )
    {
      goto LABEL_71;
    }
    if ( LOWORD(v42[1]) )
    {
      v19 = v16 == v18;
LABEL_71:
      if ( v19 && LOWORD(v42[1]) )
      {
        _InterlockedIncrement((volatile signed __int32 *)&NtfsRepairStatistics);
      }
      *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 20639;
      *(_QWORD *)(a3 + 96) |= 0x400uLL;
      *(_QWORD *)(a2 + 112) |= 4uLL;
      goto LABEL_75;
    }
    v20 = *(_QWORD **)v47;
    NtfsQueryMftRecord(a1, *(__int64 *)v47, v42, v17, v38, &v54, &v43);
    if ( (v43 & 1) != 0 )
    {
      if ( (v43 & 2) != 0 )
      {
        _InterlockedIncrement((_DWORD *)&xmmword_140098E70 + 1);
        *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 20676;
        *(_QWORD *)(a3 + 96) |= 0x200000000000uLL;
        *(_QWORD *)(a2 + 112) |= 0x80040uLL;
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x2E50C9u);
        }
        NtfsRaiseStatusInternal(a1, -1073741811, 0, 0, 3035337LL);
      }
      if ( v38[0] != HIWORD(v42[1]) )
      {
        _InterlockedIncrement((_DWORD *)&NtfsRepairStatistics + 2);
        *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 20694;
LABEL_17:
        *(_QWORD *)(a3 + 96) |= 0x1000uLL;
        *(_QWORD *)(a2 + 112) |= 2uLL;
        goto LABEL_75;
      }
      Fcb = NtfsCreateFcb(a1, (__int64)v20, 0LL, v54);
      v8 = Fcb;
      v60 = Fcb;
      v36 = 1;
      v22 = *(_QWORD *)(v20[6] + 184LL);
      if ( Fcb == v22 || Fcb == *(_QWORD *)(v20[7] + 184LL) )
      {
        _InterlockedIncrement((_DWORD *)&xmmword_140098E70 + 2);
        *(_DWORD *)(a2 + 16) |= 0x1000u;
        *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 20733;
        *(_QWORD *)(a3 + 96) |= 0x20000uLL;
        *(_QWORD *)(a2 + 112) |= 0x50uLL;
        NtfsRepairDeferRedirectFRNArray(v48 + 36, v13, &v39);
        v7 = v62;
        goto LABEL_79;
      }
      NtfsReleaseFcbEx(a1, v22, 0);
      v37 = 0;
      *(_DWORD *)(a1 + 4) |= 0x10000u;
      NtfsAcquireFcbWithPaging(a1, v8, 0LL, 4);
      v9 = 1;
      ExAcquirePushLockSharedEx(v20 + 82, 0);
      _InterlockedDecrement((volatile signed __int32 *)(v8 + 28));
      ExReleasePushLockEx((__int64)(v20 + 82), 0LL);
      v36 = 0;
      v23 = 0;
      v50 = 0;
      while ( v23 < 2 )
      {
        if ( *(_QWORD *)(a1 + 8LL * v23 + 48) == v8 )
        {
          v7 = 1;
          v62 = 1;
          goto LABEL_26;
        }
        v50 = ++v23;
      }
      v7 = 0;
      v62 = 0;
LABEL_26:
      if ( a1 )
      {
        v24 = 0;
        v51 = 0;
        while ( v24 < 2 )
        {
          if ( *(_QWORD *)(a1 + 8LL * v24 + 48) == v8 )
          {
            *(_QWORD *)(a1 + 8LL * v24 + 48) = 0LL;
          }
          v51 = ++v24;
        }
      }
      *(_DWORD *)(a1 + 4) &= ~0x10000u;
      *(_DWORD *)(v8 + 4) |= 0x400000u;
      NtfsReadMftRecord(a1, *(__int64 *)v47, (int *)&v54, 0LL, 34, 2, &v45, (PVOID *)&v56);
      if ( (v41 & 2) != 0
        || (*(_DWORD *)(v8 + 4) & 1) != 0
        || (v56[22] & 1) == 0
        || *((_QWORD *)v56 + 4)
        || HIWORD(v54) != *((_WORD *)v56 + 8) )
      {
        goto LABEL_64;
      }
      *(_DWORD *)(v8 + 4) |= 0x400000u;
      NtfsPinMftRecord(a1, *(__int64 *)v47, (unsigned int *)v42, 0LL, &v46, &v57, 0LL);
      if ( (*((_BYTE *)v57 + 22) & 1) != 0 )
      {
        if ( *((_WORD *)v57 + 8) == HIWORD(v42[1]) )
        {
          v25 = *(_DWORD *)(v8 + 4);
          if ( (v25 & 0x20100) != 0 )
          {
            _InterlockedIncrement((_DWORD *)&xmmword_140098E70 + 2);
            *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 20901;
            v26 = v48 + 36;
            goto LABEL_77;
          }
          if ( (v25 & 4) != 0 )
          {
            _InterlockedIncrement((_DWORD *)&xmmword_140098E70 + 3);
            *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 20920;
            *(_QWORD *)(a3 + 96) |= 0x10000uLL;
            v26 = v48 + 36;
            goto LABEL_78;
          }
          memset(v61, 0, 0x58uLL);
          if ( NtfsLookupInFileRecord(a1, v8, &v54, 32LL, 0LL, 0LL, 0, 0LL, 0, (__int64)v61) )
          {
            v28 = v61[0];
            v52 = 0;
            v59 = 0LL;
            v61[6] = v61[0];
            NtfsMapAttributeValue(a1, v8, (PVOID *)&v61[7], &v52, (PVOID *)&v61[5], (LARGE_INTEGER)v61);
            v61[4] = v61[7];
            v61[8] = v61[7] + v52;
            if ( *(_BYTE *)(v28 + 8) )
            {
              v61[9] = v61[5];
              v61[5] = v61[2];
              goto LABEL_49;
            }
            if ( v61[2] )
            {
              CcUnpinData((PVOID)v61[2]);
LABEL_49:
              v61[2] = 0LL;
            }
            if ( (unsigned int)Feature_902275386__private_IsEnabledDeviceUsageNoInline() )
            {
              v58 = 0LL;
              for ( i = v61[7]; ; i += *(unsigned __int16 *)(i + 4) )
              {
                v58 = i;
                if ( i >= v61[8] )
                {
                  break;
                }
                if ( *(unsigned __int16 *)(i + 4) < 0x1Au
                  || *(_BYTE *)(i + 7) != 26
                  || 2 * (unsigned __int64)*(unsigned __int8 *)(i + 6) + 26 > *(unsigned __int16 *)(i + 4) )
                {
                  goto LABEL_121;
                }
              }
              if ( i != v61[8] )
              {
LABEL_121:
                if ( NtfsStatusDebugFlags )
                {
                  NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x2E5202u);
                }
                NtfsRaiseStatusInternal(a1, -1073741566, 0, 0, 3035650LL);
              }
            }
            v30 = v61[7];
            v59 = v61[7];
            do
            {
              if ( *(_QWORD *)v42 == *(_QWORD *)(v30 + 16) )
              {
                *(_QWORD *)(a3 + 96) |= 0x400000000000uLL;
                *(_QWORD *)(a2 + 112) |= 0x40040uLL;
                if ( NtfsStatusDebugFlags )
                {
                  NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x2E521Au);
                }
                NtfsRaiseStatusInternal(a1, -1073741811, 0, 0, 3035674LL);
              }
              v27 = *(unsigned __int16 *)(v30 + 4);
              if ( !(_WORD)v27 )
              {
                if ( NtfsStatusDebugFlags )
                {
                  NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x2E521Fu);
                }
                NtfsRaiseStatusInternal(a1, -1073741566, 0, 0, 3035679LL);
              }
              v30 += v27;
              v59 = v30;
            }
            while ( v30 < v61[8] );
          }
          NtfsCleanupAttributeContext(v27, v61);
LABEL_64:
          if ( v45 )
          {
            CcUnpinData(v45);
            v45 = 0LL;
          }
          if ( v46 )
          {
            CcUnpinData(v46);
            v46 = 0LL;
          }
          NtfsRepairDeleteChildFRS((_QWORD *)a1, v42, a3);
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
    v6 = v49;
    --*v49;
    v7 = v62;
    v31 = v36;
LABEL_80:
    if ( v8 )
    {
      if ( v31 )
      {
        ExAcquirePushLockSharedEx((PULONG_PTR)(*(_QWORD *)(v8 + 96) + 656LL), 0);
        _InterlockedDecrement((volatile signed __int32 *)(v8 + 28));
        ExReleasePushLockEx(*(_QWORD *)(v8 + 96) + 656LL, 0LL);
        v36 = 0;
      }
      if ( v9 )
      {
        if ( v7 )
        {
          v53 = 0;
          for ( j = 0; ; ++j )
          {
            v53 = j;
            if ( j >= 2 )
            {
              break;
            }
            if ( *(_QWORD *)(a1 + 8LL * j + 48) )
            {
              NtfsReleaseSingleFileLocksInIrpContext(a1);
              break;
            }
          }
          v40 = 0;
          for ( k = 0; ; ++k )
          {
            v40 = k;
            if ( k >= 2 )
            {
              break;
            }
            v34 = *(_QWORD *)(a1 + 8LL * k + 48);
            if ( !v34 || v34 == v8 )
            {
              *(_QWORD *)(a1 + 8LL * k + 48) = v8;
              break;
            }
          }
          v7 = 0;
          v62 = 0;
        }
        v35 = *(_DWORD *)(v8 + 8);
        if ( (!v35 || v35 == 6) && !*(_WORD *)(v8 + 12) )
        {
          NtfsReleaseFcbWithPaging(a1, v8);
          v9 = 0;
        }
        if ( v9 )
        {
          if ( (v41 & 1) == 0 && !*(_DWORD *)(v8 + 24) )
          {
            LOBYTE(v63) = 0;
            NtfsTeardownStructures(a1, v8, 0LL, 1, &v63);
            if ( (_BYTE)v63 )
            {
              v9 = 0;
            }
          }
          if ( v9 )
          {
            NtfsReleaseFcbWithPaging(a1, v8);
            v9 = 0;
          }
        }
      }
    }
    if ( v45 )
    {
      CcUnpinData(v45);
      v45 = 0LL;
    }
    if ( v46 )
    {
      CcUnpinData(v46);
      v46 = 0LL;
    }
    if ( v37 )
    {
      NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v47 + 48LL) + 184LL), 0);
      v37 = 0;
    }
    v10 = v48;
  }
  if ( v12 )
  {
    NtfsReduceFRNArray(v10, v10 + 36, v44, v12);
    NtfsRepairRedirect(a1, a2, (__int64 *)a3, 0);
  }
  else
  {
    *v6 = v44;
  }
}
