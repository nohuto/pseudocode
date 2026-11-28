/*
 * XREFs of NtfsProcessRepairVerbInvalidSid @ 0x1C019D95C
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
 *     NtfsAttachRepairInfoPriv @ 0x1C003BF88 (NtfsAttachRepairInfoPriv.c)
 *     NtfsPinMftRecord @ 0x1C0096BF0 (NtfsPinMftRecord.c)
 *     NtfsTeardownStructures @ 0x1C00A4D90 (NtfsTeardownStructures.c)
 *     NtfsCreateFcb @ 0x1C00A5EB0 (NtfsCreateFcb.c)
 *     NtfsPinMappedData @ 0x1C00B4918 (NtfsPinMappedData.c)
 *     NtfsLookupInFileRecord @ 0x1C00C4CC0 (NtfsLookupInFileRecord.c)
 *     NtfsReadMftRecord @ 0x1C00C53B0 (NtfsReadMftRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C00E48A0 (NtfsCleanupAttributeContext.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C016940C (NtfsAttachCorruption_BadFRS.c)
 *     NtfsReduceFRNArray @ 0x1C019F4BC (NtfsReduceFRNArray.c)
 *     NtfsRepairCheckpointCurrentTransaction @ 0x1C019F5F0 (NtfsRepairCheckpointCurrentTransaction.c)
 *     NtfsRepairDeferRedirectFRNArray @ 0x1C019F940 (NtfsRepairDeferRedirectFRNArray.c)
 *     NtfsRepairLogAddMsg @ 0x1C01A16D4 (NtfsRepairLogAddMsg.c)
 *     NtfsRepairRedirect @ 0x1C01A2A78 (NtfsRepairRedirect.c)
 *     NtfsRepairStandardInformationSecurityId @ 0x1C01A30DC (NtfsRepairStandardInformationSecurityId.c)
 *     NtfsVerifySecurityIdExists @ 0x1C01A751C (NtfsVerifySecurityIdExists.c)
 */

void __fastcall NtfsProcessRepairVerbInvalidSid(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int *v6; // r15
  __int64 v7; // r12
  __int64 v8; // r13
  __int64 v9; // r11
  __int64 v10; // rsi
  unsigned int v11; // eax
  __int64 v12; // rax
  __int64 v13; // rax
  __int64 v14; // rcx
  signed __int64 v15; // r15
  signed __int64 v16; // rcx
  bool v17; // zf
  _DWORD *Fcb; // rax
  unsigned int v19; // ecx
  unsigned int v20; // eax
  int v21; // edx
  char v22; // al
  __int64 v23; // r9
  __int64 v24; // r12
  __int64 v25; // r8
  unsigned int i; // ecx
  unsigned int j; // ecx
  __int64 v28; // rdx
  int v29; // eax
  char v30; // al
  PVOID v31; // rcx
  int v32; // [rsp+28h] [rbp-160h]
  char v33; // [rsp+50h] [rbp-138h]
  char v34; // [rsp+51h] [rbp-137h]
  char v35; // [rsp+52h] [rbp-136h]
  char v36; // [rsp+53h] [rbp-135h]
  char v37; // [rsp+54h] [rbp-134h]
  char v38; // [rsp+55h] [rbp-133h]
  char v39; // [rsp+56h] [rbp-132h]
  char v40; // [rsp+57h] [rbp-131h]
  _DWORD *v41; // [rsp+58h] [rbp-130h]
  char v42[4]; // [rsp+60h] [rbp-128h] BYREF
  unsigned int v43; // [rsp+64h] [rbp-124h]
  PVOID Bcb; // [rsp+68h] [rbp-120h] BYREF
  unsigned int v45; // [rsp+70h] [rbp-118h]
  unsigned int v46; // [rsp+74h] [rbp-114h]
  int v47[2]; // [rsp+78h] [rbp-110h] BYREF
  __int64 v48; // [rsp+80h] [rbp-108h]
  unsigned int v49; // [rsp+88h] [rbp-100h]
  __int64 v50; // [rsp+90h] [rbp-F8h]
  PVOID v51; // [rsp+98h] [rbp-F0h] BYREF
  unsigned int v52; // [rsp+A0h] [rbp-E8h]
  unsigned int v53; // [rsp+A8h] [rbp-E0h]
  unsigned int v54; // [rsp+ACh] [rbp-DCh]
  unsigned int v55; // [rsp+B0h] [rbp-D8h]
  __int64 v56; // [rsp+B8h] [rbp-D0h]
  unsigned int *v57; // [rsp+C0h] [rbp-C8h]
  __int64 v58; // [rsp+C8h] [rbp-C0h]
  unsigned __int64 v59; // [rsp+D0h] [rbp-B8h]
  __int64 v60; // [rsp+D8h] [rbp-B0h]
  __int64 v61; // [rsp+E0h] [rbp-A8h]
  _QWORD v62[19]; // [rsp+F0h] [rbp-98h] BYREF
  char v63; // [rsp+198h] [rbp+10h] BYREF
  unsigned int v64; // [rsp+1A8h] [rbp+20h] BYREF

  v56 = *(_QWORD *)(a2 + 96);
  v58 = v56;
  v46 = *(_DWORD *)(v56 + 32);
  v6 = (unsigned int *)(v56 + 36);
  v57 = (unsigned int *)(v56 + 36);
  v49 = *(_DWORD *)(v56 + 36);
  v54 = v49;
  v7 = v56 + 40;
  v48 = v56 + 40;
  v8 = *(_QWORD *)(a1 + 64);
  v50 = v8;
  LOBYTE(v9) = 0;
  Bcb = 0LL;
  v36 = 0;
  v10 = 0LL;
  v41 = 0LL;
  v35 = 0;
  v33 = 0;
  v34 = 0;
  v37 = 0;
  v39 = 0;
  v38 = 0;
  v40 = 1;
  *(_WORD *)(v56 + 2) |= 0x10u;
  if ( (*(_DWORD *)(a3 + 12) & 0x10) == 0 )
  {
    NtfsRepairLogAddMsg(a3, 25014LL, L"%x%x%I64x%I64x%x%x");
    *(_WORD *)(a3 + 52) = *(_WORD *)(a3 + 54);
    *(_DWORD *)(a3 + 12) |= 0x10u;
    LOBYTE(v9) = 0;
  }
  if ( *v6 - 1 > 0x3FF )
  {
    *(_QWORD *)(a3 + 96) |= 0x1000000000uLL;
    *(_QWORD *)(a2 + 112) |= 0x100040uLL;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741811, 3033396);
    NtfsRaiseStatusInternal(a1, -1073741811, 0, 0, 3033396LL);
  }
  if ( !*(_QWORD *)(v8 + 104) )
  {
    *(_QWORD *)(a3 + 96) |= 0x4000000000uLL;
    *(_QWORD *)(a2 + 112) |= 0x1040uLL;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741811, 3033405);
    NtfsRaiseStatusInternal(a1, -1073741811, 0, 0, 3033405LL);
  }
  v64 = 0;
  while ( 1 )
  {
    v11 = *v6;
    if ( *v6 <= v64 )
      break;
    v12 = v11 - 1;
    v43 = v12;
    v13 = *(_QWORD *)(v7 + 8 * v12);
    *(_QWORD *)v47 = v13;
    if ( (_DWORD)v13 == 6
      || (v14 = *(_QWORD *)(v8 + 168)) != 0 && (_DWORD)v13 == *(_DWORD *)(*(_QWORD *)(v14 + 168) + 8LL) )
    {
      _InterlockedIncrement((_DWORD *)&xmmword_1C0070530 + 2);
      *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 18780;
      *(_QWORD *)(a3 + 96) |= 0x40000uLL;
      *(_QWORD *)(a2 + 112) |= 0x50uLL;
      NtfsRepairDeferRedirectFRNArray(v7, v43, &v64);
    }
    else
    {
      v59 = (unsigned __int64)(unsigned int)v13 << *(_BYTE *)(v8 + 476);
      v15 = v59;
      NtfsAcquireSharedFcb(a1, *(_QWORD *)(*(_QWORD *)(v8 + 48) + 168LL), 0LL, 0);
      v35 = 1;
      v16 = *(_QWORD *)(*(_QWORD *)(v8 + 48) + 32LL);
      v17 = v15 == v16;
      if ( v15 >= v16 )
        goto LABEL_80;
      if ( LOWORD(v47[1]) )
      {
        v17 = v15 == v16;
LABEL_80:
        if ( v17 && LOWORD(v47[1]) )
        {
          _InterlockedIncrement((volatile signed __int32 *)&NtfsRepairStatistics);
          v10 = (__int64)v41;
        }
        *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 18822;
        *(_QWORD *)(a3 + 96) |= 0x400uLL;
        *(_QWORD *)(a2 + 112) |= 4uLL;
LABEL_19:
        v9 = 0LL;
LABEL_85:
        --*(_DWORD *)(v56 + 36);
        goto LABEL_88;
      }
      NtfsReadMftRecord(a1, v8, v47, 0LL, 0, &Bcb, &v51);
      if ( (*((_BYTE *)v51 + 22) & 1) == 0 )
      {
        _InterlockedIncrement((_DWORD *)&NtfsRepairStatistics + 1);
        *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 18851;
        *(_QWORD *)(a3 + 96) |= 0x800uLL;
        goto LABEL_17;
      }
      v9 = 0LL;
      if ( *((_QWORD *)v51 + 4) )
      {
        _InterlockedIncrement((volatile signed __int32 *)&xmmword_1C0070530);
        *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 18869;
        *(_QWORD *)(a3 + 96) |= 0x2000uLL;
        *(_QWORD *)(a2 + 112) |= 8uLL;
LABEL_22:
        v10 = (__int64)v41;
        goto LABEL_85;
      }
      if ( *((_WORD *)v51 + 8) != HIWORD(v47[1]) )
      {
        _InterlockedIncrement((_DWORD *)&NtfsRepairStatistics + 2);
        *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 18885;
        *(_QWORD *)(a3 + 96) |= 0x1000uLL;
        *(_QWORD *)(a2 + 112) |= 2uLL;
        goto LABEL_22;
      }
      if ( Bcb )
      {
        CcUnpinData(Bcb);
        Bcb = 0LL;
      }
      KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v8 + 616));
      v34 = 1;
      Fcb = NtfsCreateFcb(a1, v8, 0LL, *(__int64 *)v47, 2, v42);
      v10 = (__int64)Fcb;
      v41 = Fcb;
      if ( Fcb == *(_DWORD **)(*(_QWORD *)(v8 + 48) + 168LL) || Fcb == *(_DWORD **)(*(_QWORD *)(v8 + 56) + 168LL) )
      {
        _InterlockedIncrement((_DWORD *)&xmmword_1C0070530 + 2);
        *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 18925;
        *(_QWORD *)(a3 + 96) |= 0x20000uLL;
      }
      else
      {
        ++Fcb[7];
        *(_DWORD *)(a1 + 4) |= 0x10000u;
        if ( (unsigned __int8)NtfsAcquireFcbWithPaging(a1, (__int64)Fcb, 0LL, 2) )
        {
          v33 = 1;
          NtfsReleaseFcb(a1, *(_QWORD *)(*(_QWORD *)(v8 + 48) + 168LL));
          v35 = 0;
        }
        else
        {
          KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v8 + 616));
          NtfsReleaseFcb(a1, *(_QWORD *)(*(_QWORD *)(v8 + 48) + 168LL));
          v35 = 0;
          NtfsAcquireFcbWithPaging(a1, v10, 0LL, 0);
          v33 = 1;
          KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v8 + 616));
        }
        --*(_DWORD *)(v10 + 28);
        v37 = 0;
        KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v8 + 616));
        v34 = 0;
        v19 = 0;
        v55 = 0;
        while ( v19 < 2 )
        {
          if ( *(_QWORD *)(a1 + 8LL * v19 + 40) == v10 )
          {
            v36 = 1;
            goto LABEL_38;
          }
          v55 = ++v19;
        }
        v36 = 0;
LABEL_38:
        if ( a1 )
        {
          v20 = 0;
          v53 = 0;
          while ( v20 < 2 )
          {
            if ( *(_QWORD *)(a1 + 8LL * v20 + 40) == v10 )
              *(_QWORD *)(a1 + 8LL * v20 + 40) = 0LL;
            v53 = ++v20;
          }
        }
        *(_DWORD *)(a1 + 4) &= ~0x10000u;
        *(_DWORD *)(v10 + 4) |= 0x400000u;
        NtfsPinMftRecord(a1, v8, v47, 0, &Bcb, (__int64 *)&v51, 0LL);
        v21 = *(_DWORD *)(v10 + 4);
        if ( (v21 & 1) != 0 || (v42[0] & 2) != 0 || (*((_BYTE *)v51 + 22) & 1) == 0 )
        {
          _InterlockedIncrement((_DWORD *)&NtfsRepairStatistics + 3);
          *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 19028;
          *(_QWORD *)(a3 + 96) |= 0x4000uLL;
LABEL_17:
          *(_QWORD *)(a2 + 112) |= 1uLL;
LABEL_18:
          v10 = (__int64)v41;
          goto LABEL_19;
        }
        if ( *((_WORD *)v51 + 8) != HIWORD(v47[1]) )
        {
          _InterlockedIncrement((_DWORD *)&NtfsRepairStatistics + 2);
          *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 19044;
          *(_QWORD *)(a3 + 96) |= 0x1000uLL;
          *(_QWORD *)(a2 + 112) |= 2uLL;
          goto LABEL_18;
        }
        if ( (v21 & 0x20100) != 0 )
        {
          _InterlockedIncrement((_DWORD *)&xmmword_1C0070530 + 2);
          *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 19057;
          *(_QWORD *)(a3 + 96) |= 0x40000uLL;
        }
        else
        {
          if ( (v21 & 4) == 0 || (v42[0] & 1) == 0 )
          {
            memset(v62, 0, 0x58uLL);
            v39 = 1;
            v22 = NtfsLookupInFileRecord(
                    a1,
                    v10,
                    (_DWORD *)(v10 + 8),
                    16,
                    &NtfsEmptyString,
                    0LL,
                    0,
                    0LL,
                    0,
                    (__int64)v62);
            v9 = 0LL;
            if ( !v22 )
            {
              *(_QWORD *)(a3 + 96) |= 0x8000000uLL;
              *(_QWORD *)(a2 + 112) |= 0x1040uLL;
              NtfsAttachCorruption_BadFRS(a1, 2u, 3033763, v23, (_DWORD *)(v10 + 8), v10);
              NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x143002E4AA3LL);
              if ( (_BYTE)NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(a1, -1073741566, 3033763);
              NtfsRaiseStatusInternal(a1, -1073741566, v10 + 8, (int)v41, 3033763LL);
            }
            v24 = v62[0];
            v61 = v62[0];
            if ( *(_BYTE *)(v62[0] + 8LL) )
            {
              *(_QWORD *)(a3 + 96) |= 0x2000000000uLL;
              *(_QWORD *)(a2 + 112) |= 0x2000000040uLL;
              NtfsAttachCorruption_BadFRS(a1, 2u, 3033783, v23, (_DWORD *)(v10 + 8), v10);
              NtfsAttachRepairInfoPriv(a1, 256, v24, (_LIST_ENTRY *)0x144002E4AB7LL);
              if ( (_BYTE)NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(a1, -1073741566, 3033783);
              NtfsRaiseStatusInternal(a1, -1073741566, v10 + 8, (int)v41, 3033783LL);
            }
            if ( *(_DWORD *)(v62[0] + 16LL) >= 0x48u )
            {
              v60 = v62[0] + *(unsigned __int16 *)(v62[0] + 20LL);
              if ( *(_DWORD *)(v60 + 52) == v46 && v46 )
              {
                if ( v40 )
                {
                  NtfsAcquireSharedFcb(a1, *(_QWORD *)(*(_QWORD *)(v8 + 104) + 168LL), *(_QWORD *)(v8 + 104), 0);
                  v38 = 1;
                  if ( (unsigned __int8)NtfsVerifySecurityIdExists(a1, v46) )
                  {
                    *(_QWORD *)(a3 + 96) |= 0x10000000000uLL;
                    *(_QWORD *)(a2 + 112) |= 0x200040uLL;
                    if ( (_BYTE)NtfsStatusDebugFlags )
                      NtfsStatusTraceAndDebugInternal(a1, -1073739768, 3033827);
                    NtfsRaiseStatusInternal(a1, -1073739768, 0, 0, 3033827LL);
                  }
                  if ( v46 < *(_DWORD *)(v8 + 4448) )
                  {
                    v40 = 0;
                    NtfsReleaseFcb(a1, *(_QWORD *)(*(_QWORD *)(v8 + 104) + 168LL));
                    v38 = 0;
                  }
                }
                if ( v62[6] )
                  v25 = *(unsigned int *)(v62[4] + 16LL);
                else
                  v25 = *(unsigned int *)(v10 + 8);
                NtfsPinMappedData(
                  a1,
                  *(_QWORD *)(*(_QWORD *)(v10 + 88) + 48LL),
                  (LARGE_INTEGER)(v25 << *(_BYTE *)(*(_QWORD *)(v10 + 88) + 476LL)),
                  *(_DWORD *)(*(_QWORD *)(v10 + 88) + 344LL),
                  (PVOID *)&v62[2]);
                NtfsRepairStandardInformationSecurityId(a1, v10, (_DWORD)v51, v24, (__int64)v62, v32, a3);
                *(_QWORD *)(a2 + 112) |= 0x400uLL;
                NtfsRepairCheckpointCurrentTransaction(a1, a2, a3);
                v9 = 0LL;
                if ( v38 )
                {
                  NtfsReleaseFcb(a1, *(_QWORD *)(*(_QWORD *)(v8 + 104) + 168LL));
                  v9 = 0LL;
                  v38 = 0;
                }
              }
            }
            else
            {
              *(_QWORD *)(a3 + 96) |= 0x8000000000uLL;
              *(_QWORD *)(a2 + 112) |= 0x1000000000uLL;
            }
            v7 = v48;
            goto LABEL_85;
          }
          _InterlockedIncrement((_DWORD *)&xmmword_1C0070530 + 3);
          *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 19071;
          *(_QWORD *)(a3 + 96) |= 0x10000uLL;
        }
      }
      *(_QWORD *)(a2 + 112) |= 0x50uLL;
      NtfsRepairDeferRedirectFRNArray(v7, v43, &v64);
      v9 = 0LL;
    }
    v10 = (__int64)v41;
LABEL_88:
    if ( v10 )
    {
      if ( v37 != (_BYTE)v9 )
      {
        if ( v34 == (_BYTE)v9 )
        {
          KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v8 + 616));
          v34 = 1;
          v9 = 0LL;
        }
        --*(_DWORD *)(v10 + 28);
        v37 = v9;
      }
      if ( v33 != (_BYTE)v9 )
      {
        if ( v36 != (_BYTE)v9 )
        {
          for ( i = v9; ; ++i )
          {
            v52 = i;
            if ( i >= 2 )
              break;
            if ( *(_QWORD *)(a1 + 8LL * i + 40) != v9 )
            {
              NtfsReleaseSingleFileLocksInIrpContext(a1);
              LODWORD(v9) = 0;
              break;
            }
          }
          for ( j = v9; ; ++j )
          {
            v45 = j;
            if ( j >= 2 )
              break;
            v28 = *(_QWORD *)(a1 + 8LL * j + 40);
            if ( !v28 || v28 == v10 )
            {
              *(_QWORD *)(a1 + 8LL * j + 40) = v10;
              break;
            }
          }
          v36 = v9;
        }
        if ( v33 != (_BYTE)v9 )
        {
          v29 = *(_DWORD *)(v10 + 8);
          if ( (!v29 || v29 == 6) && *(_WORD *)(v10 + 12) == (_WORD)v9 )
          {
            NtfsReleaseFcbWithPaging(a1, v10);
            LODWORD(v9) = 0;
            v33 = 0;
          }
        }
      }
      if ( v33 && (v42[0] & 1) == 0 && *(_DWORD *)(v10 + 24) == (_DWORD)v9 )
      {
        NtfsTeardownStructures(a1, v10, 0LL, 1u, &v63);
        v30 = v33;
        LOBYTE(v9) = 0;
        if ( v63 )
          v30 = 0;
        v33 = v30;
      }
      if ( v33 != (_BYTE)v9 )
      {
        NtfsReleaseFcbWithPaging(a1, v10);
        LOBYTE(v9) = 0;
        v33 = 0;
      }
    }
    if ( v34 != (_BYTE)v9 )
    {
      KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v8 + 616));
      LOBYTE(v9) = 0;
      v34 = 0;
    }
    v31 = Bcb;
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      LOBYTE(v9) = 0;
      Bcb = 0LL;
    }
    if ( v39 != (_BYTE)v9 )
    {
      NtfsCleanupAttributeContext((__int64)v31, v62);
      LOBYTE(v9) = 0;
      v39 = 0;
    }
    if ( v35 != (_BYTE)v9 )
    {
      NtfsReleaseFcb(a1, *(_QWORD *)(*(_QWORD *)(v8 + 48) + 168LL));
      LOBYTE(v9) = 0;
      v35 = 0;
    }
    v6 = v57;
  }
  if ( v11 )
  {
    NtfsReduceFRNArray(v56, v7, v49, v11);
    NtfsRepairRedirect(a1, a2, a3, 0LL);
    LOBYTE(v9) = 0;
  }
  else
  {
    *v6 = v49;
  }
  if ( v38 != (_BYTE)v9 )
    NtfsReleaseFcb(a1, *(_QWORD *)(*(_QWORD *)(v8 + 104) + 168LL));
}
