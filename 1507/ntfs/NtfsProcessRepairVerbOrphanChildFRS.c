/*
 * XREFs of NtfsProcessRepairVerbOrphanChildFRS @ 0x1C019E788
 * Callers:
 *     NtfsRepairItem @ 0x1C01A09DC (NtfsRepairItem.c)
 * Callees:
 *     NtfsReleaseSingleFileLocksInIrpContext @ 0x1C0003A1C (NtfsReleaseSingleFileLocksInIrpContext.c)
 *     NtfsAcquireSharedFcb @ 0x1C0006AD0 (NtfsAcquireSharedFcb.c)
 *     NtfsReleaseFcbWithPaging @ 0x1C000D640 (NtfsReleaseFcbWithPaging.c)
 *     NtfsReleaseFcb @ 0x1C000F4D0 (NtfsReleaseFcb.c)
 *     NtfsAcquireFcbWithPaging @ 0x1C000F720 (NtfsAcquireFcbWithPaging.c)
 *     NtfsRaiseStatusInternal @ 0x1C001B020 (NtfsRaiseStatusInternal.c)
 *     memset @ 0x1C0026280 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRepairDeleteChildFRS @ 0x1C003D87C (NtfsRepairDeleteChildFRS.c)
 *     NtfsPinMftRecord @ 0x1C0096BF0 (NtfsPinMftRecord.c)
 *     NtfsMapAttributeValue @ 0x1C0099518 (NtfsMapAttributeValue.c)
 *     NtfsTeardownStructures @ 0x1C00A4D90 (NtfsTeardownStructures.c)
 *     NtfsCreateFcb @ 0x1C00A5EB0 (NtfsCreateFcb.c)
 *     NtfsLookupInFileRecord @ 0x1C00C4CC0 (NtfsLookupInFileRecord.c)
 *     NtfsReadMftRecord @ 0x1C00C53B0 (NtfsReadMftRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C00E48A0 (NtfsCleanupAttributeContext.c)
 *     NtfsReduceFRNArray @ 0x1C019F4BC (NtfsReduceFRNArray.c)
 *     NtfsRepairCheckpointCurrentTransaction @ 0x1C019F5F0 (NtfsRepairCheckpointCurrentTransaction.c)
 *     NtfsRepairDeferRedirectFRNArray @ 0x1C019F940 (NtfsRepairDeferRedirectFRNArray.c)
 *     NtfsRepairLogAddMsg @ 0x1C01A16D4 (NtfsRepairLogAddMsg.c)
 *     NtfsRepairRedirect @ 0x1C01A2A78 (NtfsRepairRedirect.c)
 */

__int64 __fastcall NtfsProcessRepairVerbOrphanChildFRS(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int *v6; // r12
  unsigned int v7; // r8d
  _QWORD *v8; // r11
  __int64 v9; // r13
  __int64 v10; // r14
  unsigned __int16 v11; // cx
  unsigned int v12; // eax
  __int64 v13; // rax
  __int64 v14; // rax
  __int64 v15; // rcx
  signed __int64 v16; // rbx
  signed __int64 v17; // rcx
  bool v18; // zf
  _DWORD *Fcb; // rax
  unsigned int v20; // ecx
  unsigned int v21; // eax
  __int64 v22; // r9
  int v23; // edx
  int v24; // eax
  _QWORD *v25; // rcx
  __int64 v26; // rcx
  int *v27; // rbx
  int *v28; // rdx
  int *v29; // r8
  unsigned int v30; // ecx
  unsigned int v31; // ecx
  __int64 v32; // rdx
  int v33; // eax
  char v34; // al
  __int64 result; // rax
  __int64 v36; // [rsp+20h] [rbp-178h]
  PVOID *v37; // [rsp+28h] [rbp-170h]
  char v38; // [rsp+50h] [rbp-148h]
  char v39; // [rsp+51h] [rbp-147h]
  char v40; // [rsp+52h] [rbp-146h]
  char v41; // [rsp+55h] [rbp-143h]
  PVOID Bcb; // [rsp+58h] [rbp-140h] BYREF
  _DWORD *v43; // [rsp+60h] [rbp-138h]
  int v44; // [rsp+68h] [rbp-130h] BYREF
  unsigned int v45; // [rsp+6Ch] [rbp-12Ch]
  int v46[2]; // [rsp+70h] [rbp-128h] BYREF
  unsigned int v47; // [rsp+78h] [rbp-120h]
  PVOID v48; // [rsp+80h] [rbp-118h] BYREF
  _QWORD *v49; // [rsp+88h] [rbp-110h]
  unsigned int v50; // [rsp+90h] [rbp-108h]
  int v51[2]; // [rsp+98h] [rbp-100h] BYREF
  __int64 v52; // [rsp+A8h] [rbp-F0h]
  unsigned int v53; // [rsp+B0h] [rbp-E8h]
  unsigned int v54; // [rsp+B4h] [rbp-E4h]
  unsigned int v55; // [rsp+B8h] [rbp-E0h]
  PVOID v56; // [rsp+C0h] [rbp-D8h] BYREF
  unsigned int v57; // [rsp+C8h] [rbp-D0h]
  unsigned int v58; // [rsp+CCh] [rbp-CCh] BYREF
  PVOID v59[2]; // [rsp+D0h] [rbp-C8h] BYREF
  __int64 v60; // [rsp+E0h] [rbp-B8h]
  __int64 v61; // [rsp+E8h] [rbp-B0h]
  int *v62[12]; // [rsp+F0h] [rbp-A8h] BYREF
  int *v63; // [rsp+150h] [rbp-48h]
  unsigned __int64 v64; // [rsp+158h] [rbp-40h]
  char v65; // [rsp+1A8h] [rbp+10h] BYREF
  unsigned int v66; // [rsp+1B8h] [rbp+20h] BYREF

  v60 = *(_QWORD *)(a2 + 96);
  v59[1] = (PVOID)v60;
  v6 = (unsigned int *)(v60 + 32);
  v61 = v60 + 32;
  v7 = *(_DWORD *)(v60 + 32);
  v50 = v7;
  v55 = v7;
  v8 = (_QWORD *)(v60 + 36);
  v49 = (_QWORD *)(v60 + 36);
  v9 = *(_QWORD *)(a1 + 64);
  v52 = v9;
  v40 = 0;
  Bcb = 0LL;
  v39 = 0;
  v41 = 0;
  v10 = 0LL;
  v43 = 0LL;
  v38 = 0;
  v44 = 0;
  v48 = 0LL;
  v11 = *(_WORD *)(v60 + 2) | 0x10;
  *(_WORD *)(v60 + 2) = v11;
  if ( (*(_DWORD *)(a3 + 12) & 0x10) == 0 )
  {
    NtfsRepairLogAddMsg(a3, 25018LL, L"%x%I64x%I64x%x%x", v7, *v8, v8[v7 - 1], v11, *(_DWORD *)(a2 + 16));
    *(_WORD *)(a3 + 52) = *(_WORD *)(a3 + 54);
    *(_DWORD *)(a3 + 12) |= 0x10u;
    v8 = v49;
  }
  if ( *v6 - 1 > 0x3FF )
  {
    *(_QWORD *)(a3 + 96) |= 0x1000000000uLL;
    *(_QWORD *)(a2 + 112) |= 0x100040uLL;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741811, 3034748);
    NtfsRaiseStatusInternal(a1, -1073741811, 0, 0, 3034748LL);
  }
  v66 = 0;
  while ( 1 )
  {
    v12 = *v6;
    if ( *v6 <= v66 )
      break;
    v13 = v12 - 1;
    v45 = v13;
    v14 = v8[v13];
    *(_QWORD *)v46 = v14;
    if ( (_DWORD)v14 == 6
      || (v15 = *(_QWORD *)(v9 + 168)) != 0 && (_DWORD)v14 == *(_DWORD *)(*(_QWORD *)(v15 + 168) + 8LL) )
    {
      _InterlockedIncrement((_DWORD *)&xmmword_1C0070530 + 2);
      *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 20122;
      v25 = v8;
      goto LABEL_81;
    }
    v64 = (unsigned __int64)(unsigned int)v14 << *(_BYTE *)(v9 + 476);
    v16 = v64;
    NtfsAcquireSharedFcb(a1, *(_QWORD *)(*(_QWORD *)(v9 + 48) + 168LL), 0LL, 0);
    v40 = 1;
    v17 = *(_QWORD *)(*(_QWORD *)(v9 + 48) + 32LL);
    v18 = v16 == v17;
    if ( v16 >= v17 )
      goto LABEL_75;
    if ( LOWORD(v46[1]) )
    {
      v18 = v16 == v17;
LABEL_75:
      if ( v18 && LOWORD(v46[1]) )
      {
        _InterlockedIncrement((volatile signed __int32 *)&NtfsRepairStatistics);
        v10 = (__int64)v43;
      }
      *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 20163;
      *(_QWORD *)(a3 + 96) |= 0x400uLL;
      *(_QWORD *)(a2 + 112) |= 4uLL;
      goto LABEL_79;
    }
    NtfsReadMftRecord(a1, v9, v46, 0LL, 0, &Bcb, &v56);
    if ( (*((_BYTE *)v56 + 22) & 1) == 0 )
    {
      *(_QWORD *)(a2 + 112) |= 1uLL;
      goto LABEL_79;
    }
    if ( !*((_QWORD *)v56 + 4) )
    {
      _InterlockedIncrement((_DWORD *)&xmmword_1C0070530 + 1);
      *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 20200;
      *(_QWORD *)(a3 + 96) |= 0x200000000000uLL;
      *(_QWORD *)(a2 + 112) |= 0x80040uLL;
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, -1073741811, 3034861);
      NtfsRaiseStatusInternal(a1, -1073741811, 0, 0, 3034861LL);
    }
    *(_QWORD *)v51 = *((_QWORD *)v56 + 4);
    if ( *((_WORD *)v56 + 8) != HIWORD(v46[1]) )
    {
      _InterlockedIncrement((_DWORD *)&NtfsRepairStatistics + 2);
      *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 20221;
LABEL_19:
      *(_QWORD *)(a3 + 96) |= 0x1000uLL;
      *(_QWORD *)(a2 + 112) |= 2uLL;
      goto LABEL_20;
    }
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      Bcb = 0LL;
    }
    KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v9 + 616));
    v39 = 1;
    Fcb = NtfsCreateFcb(a1, v9, 0LL, *(__int64 *)v51, 2, (char *)&v44);
    v10 = (__int64)Fcb;
    v43 = Fcb;
    if ( Fcb != *(_DWORD **)(*(_QWORD *)(v9 + 48) + 168LL) && Fcb != *(_DWORD **)(*(_QWORD *)(v9 + 56) + 168LL) )
    {
      ++Fcb[7];
      *(_DWORD *)(a1 + 4) |= 0x10000u;
      if ( (unsigned __int8)NtfsAcquireFcbWithPaging(a1, (__int64)Fcb, 0LL, 2) )
      {
        v38 = 1;
        NtfsReleaseFcb(a1, *(_QWORD *)(*(_QWORD *)(v9 + 48) + 168LL));
        v40 = 0;
      }
      else
      {
        KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v9 + 616));
        NtfsReleaseFcb(a1, *(_QWORD *)(*(_QWORD *)(v9 + 48) + 168LL));
        v40 = 0;
        NtfsAcquireFcbWithPaging(a1, v10, 0LL, 0);
        v38 = 1;
        KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v9 + 616));
      }
      --*(_DWORD *)(v10 + 28);
      KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v9 + 616));
      v39 = 0;
      v20 = 0;
      v53 = 0;
      while ( v20 < 2 )
      {
        if ( *(_QWORD *)(a1 + 8LL * v20 + 40) == v10 )
        {
          v41 = 1;
          goto LABEL_34;
        }
        v53 = ++v20;
      }
      v41 = 0;
LABEL_34:
      if ( a1 )
      {
        v21 = 0;
        v54 = 0;
        while ( v21 < 2 )
        {
          if ( *(_QWORD *)(a1 + 8LL * v21 + 40) == v10 )
            *(_QWORD *)(a1 + 8LL * v21 + 40) = 0LL;
          v54 = ++v21;
        }
      }
      *(_DWORD *)(a1 + 4) &= ~0x10000u;
      *(_DWORD *)(v10 + 4) |= 0x400000u;
      NtfsReadMftRecord(a1, v9, v51, 0LL, 0, &v48, v59);
      v23 = *(_DWORD *)(v10 + 4);
      if ( (v23 & 1) != 0
        || (v44 & 2) != 0
        || (*((_BYTE *)v59[0] + 22) & 1) == 0
        || *((_QWORD *)v59[0] + 4)
        || HIWORD(v51[1]) != *((_WORD *)v59[0] + 8) )
      {
        goto LABEL_68;
      }
      *(_DWORD *)(v10 + 4) = v23 | 0x400000;
      NtfsPinMftRecord(a1, v9, v46, 0, &Bcb, (__int64 *)&v56, 0LL);
      if ( (*((_BYTE *)v56 + 22) & 1) == 0 )
      {
        _InterlockedIncrement((_DWORD *)&NtfsRepairStatistics + 3);
        *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 20405;
        *(_QWORD *)(a3 + 96) |= 0x4000uLL;
        *(_QWORD *)(a2 + 112) |= 1uLL;
LABEL_20:
        v10 = (__int64)v43;
LABEL_79:
        --*v6;
        goto LABEL_84;
      }
      if ( *((_WORD *)v56 + 8) != HIWORD(v46[1]) )
      {
        _InterlockedIncrement((_DWORD *)&NtfsRepairStatistics + 2);
        *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 20427;
        goto LABEL_19;
      }
      v24 = *(_DWORD *)(v10 + 4);
      if ( (v24 & 0x20100) == 0 )
      {
        if ( (v24 & 4) == 0 )
        {
          memset(v62, 0, 0x58uLL);
          if ( NtfsLookupInFileRecord(a1, v10, v51, 32, 0LL, 0LL, 0, 0LL, 0, (__int64)v62) )
          {
            v27 = v62[0];
            v62[6] = v62[0];
            NtfsMapAttributeValue(a1, v10, &v62[7], &v58, &v62[5], v62);
            v28 = v62[7];
            v62[4] = v62[7];
            v29 = (int *)((char *)v62[7] + v58);
            v62[8] = v29;
            if ( *((_BYTE *)v27 + 8) )
            {
              v62[9] = v62[5];
              v62[5] = v62[2];
              v62[2] = 0LL;
            }
            else if ( v62[2] )
            {
              CcUnpinData(v62[2]);
              v62[2] = 0LL;
              v29 = v62[8];
              v28 = v62[7];
            }
            v63 = v28;
            do
            {
              if ( *(_QWORD *)v46 == *((_QWORD *)v28 + 2) )
              {
                *(_QWORD *)(a3 + 96) |= 0x400000000000uLL;
                *(_QWORD *)(a2 + 112) |= 0x40040uLL;
                if ( (_BYTE)NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(a1, -1073741811, 3035213);
                NtfsRaiseStatusInternal(a1, -1073741811, 0, 0, 3035213LL);
              }
              LOWORD(v26) = *((_WORD *)v28 + 2);
              if ( !(_WORD)v26 )
              {
                if ( (_BYTE)NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(a1, -1073741566, 3035218);
                NtfsRaiseStatusInternal(a1, -1073741566, 0, 0, 3035218LL);
              }
              v26 = (unsigned __int16)v26;
              v28 = (int *)((char *)v28 + (unsigned __int16)v26);
              v63 = v28;
            }
            while ( v28 < v29 );
          }
          NtfsCleanupAttributeContext(v26, v62);
LABEL_68:
          if ( v48 )
          {
            CcUnpinData(v48);
            v48 = 0LL;
          }
          if ( Bcb )
          {
            CcUnpinData(Bcb);
            Bcb = 0LL;
          }
          NtfsRepairDeleteChildFRS(a1, (unsigned int *)v46, a3, v22, v36, (__int64)v37);
          *(_QWORD *)(a2 + 112) |= 0x400uLL;
          NtfsRepairCheckpointCurrentTransaction(a1, a2, a3);
          goto LABEL_79;
        }
        _InterlockedIncrement((_DWORD *)&xmmword_1C0070530 + 3);
        *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 20472;
        *(_QWORD *)(a3 + 96) |= 0x10000uLL;
        v25 = v49;
        goto LABEL_82;
      }
      _InterlockedIncrement((_DWORD *)&xmmword_1C0070530 + 2);
      *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 20453;
      v25 = v49;
LABEL_81:
      *(_QWORD *)(a3 + 96) |= 0x40000uLL;
LABEL_82:
      *(_QWORD *)(a2 + 112) |= 0x50uLL;
      NtfsRepairDeferRedirectFRNArray(v25, v45, &v66);
      goto LABEL_83;
    }
    _InterlockedIncrement((_DWORD *)&xmmword_1C0070530 + 2);
    *(_DWORD *)(a2 + 16) |= 0x1000u;
    *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 20261;
    *(_QWORD *)(a3 + 96) |= 0x20000uLL;
    *(_QWORD *)(a2 + 112) |= 0x50uLL;
    NtfsRepairDeferRedirectFRNArray(v49, v45, &v66);
LABEL_83:
    v10 = (__int64)v43;
LABEL_84:
    if ( v10 )
    {
      if ( v38 )
      {
        if ( v41 )
        {
          v30 = 0;
          v57 = 0;
          while ( v30 < 2 )
          {
            if ( *(_QWORD *)(a1 + 8LL * v30 + 40) )
            {
              NtfsReleaseSingleFileLocksInIrpContext(a1);
              break;
            }
            v57 = ++v30;
          }
          v31 = 0;
          v47 = 0;
          while ( v31 < 2 )
          {
            v32 = *(_QWORD *)(a1 + 8LL * v31 + 40);
            if ( !v32 || v32 == v10 )
            {
              *(_QWORD *)(a1 + 8LL * v31 + 40) = v10;
              break;
            }
            v47 = ++v31;
          }
          v41 = 0;
        }
        v33 = *(_DWORD *)(v10 + 8);
        if ( (!v33 || v33 == 6) && !*(_WORD *)(v10 + 12) )
        {
          NtfsReleaseFcbWithPaging(a1, v10);
          v38 = 0;
        }
      }
      if ( v38 && (v44 & 1) == 0 && !*(_DWORD *)(v10 + 24) )
      {
        NtfsTeardownStructures(a1, v10, 0LL, 1u, &v65);
        v34 = v38;
        if ( v65 )
          v34 = 0;
        v38 = v34;
      }
      if ( v38 )
      {
        NtfsReleaseFcbWithPaging(a1, v10);
        v38 = 0;
      }
    }
    if ( v39 )
    {
      KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v9 + 616));
      v39 = 0;
    }
    if ( v48 )
    {
      CcUnpinData(v48);
      v48 = 0LL;
    }
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      Bcb = 0LL;
    }
    if ( v40 )
    {
      NtfsReleaseFcb(a1, *(_QWORD *)(*(_QWORD *)(v9 + 48) + 168LL));
      v40 = 0;
    }
    v8 = v49;
  }
  if ( v12 )
  {
    NtfsReduceFRNArray(v60, v8, v50, v12);
    return NtfsRepairRedirect(a1, a2, a3, 0LL);
  }
  else
  {
    result = v50;
    *v6 = v50;
  }
  return result;
}
