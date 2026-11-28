/*
 * XREFs of NtfsProcessRepairVerbInvalidSid @ 0x1400EE000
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
 *     NtfsAttachRepairInfoPriv @ 0x140040EEC (NtfsAttachRepairInfoPriv.c)
 *     memset @ 0x14005A640 (memset.c)
 *     NtfsRepairCheckpointCurrentTransaction @ 0x1400B9FA0 (NtfsRepairCheckpointCurrentTransaction.c)
 *     NtfsReduceFRNArray @ 0x1400BC97C (NtfsReduceFRNArray.c)
 *     NtfsRepairDeferRedirectFRNArray @ 0x1400BCD00 (NtfsRepairDeferRedirectFRNArray.c)
 *     NtfsRepairStandardInformationSecurityId @ 0x1400F1514 (NtfsRepairStandardInformationSecurityId.c)
 *     NtfsVerifySecurityIdExists @ 0x1400F40A4 (NtfsVerifySecurityIdExists.c)
 *     NtfsLookupInFileRecord @ 0x140132040 (NtfsLookupInFileRecord.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x14014D2B0 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsQueryMftRecord @ 0x14014E150 (NtfsQueryMftRecord.c)
 *     NtfsPinMftRecord @ 0x1401555E4 (NtfsPinMftRecord.c)
 *     NtfsCleanupAttributeContext @ 0x140172D90 (NtfsCleanupAttributeContext.c)
 *     NtfsTeardownStructures @ 0x14017D030 (NtfsTeardownStructures.c)
 *     NtfsPinMappedData @ 0x14019E0F0 (NtfsPinMappedData.c)
 *     NtfsCreateFcb @ 0x1401B3170 (NtfsCreateFcb.c)
 *     NtfsRepairLogAddMsg @ 0x14021B6A0 (NtfsRepairLogAddMsg.c)
 *     NtfsRepairRedirect @ 0x140287248 (NtfsRepairRedirect.c)
 */

void __fastcall NtfsProcessRepairVerbInvalidSid(__int64 a1, __int64 a2, __int64 a3)
{
  int v3; // ebx
  _QWORD *v7; // r12
  __int64 v8; // r13
  __int64 v9; // r15
  __int64 v10; // r11
  unsigned __int16 v11; // cx
  unsigned int v12; // eax
  unsigned int v13; // r9d
  __int64 v14; // r12
  __int64 v15; // rax
  __int64 v16; // rcx
  signed __int64 v17; // rbx
  int v18; // r9d
  signed __int64 v19; // rcx
  bool v20; // zf
  __int64 Fcb; // rax
  __int64 v22; // rdx
  __int64 v23; // rax
  unsigned int v24; // ecx
  unsigned int v25; // eax
  int v26; // edx
  unsigned int v27; // edx
  int v28; // r9d
  __int64 v29; // r12
  __int64 v30; // r8
  unsigned int v31; // edx
  char v32; // r11
  unsigned int i; // ecx
  unsigned int j; // eax
  __int64 v35; // rcx
  int v36; // eax
  PVOID v37; // rcx
  int v38; // [rsp+70h] [rbp-150h]
  char v39; // [rsp+98h] [rbp-128h]
  char v40; // [rsp+9Ah] [rbp-126h]
  char v41; // [rsp+9Bh] [rbp-125h]
  char v42; // [rsp+9Ch] [rbp-124h]
  char v43; // [rsp+9Eh] [rbp-122h]
  int v44; // [rsp+A0h] [rbp-120h]
  __int16 v45; // [rsp+A4h] [rbp-11Ch] BYREF
  unsigned int v46; // [rsp+A8h] [rbp-118h] BYREF
  unsigned int v47; // [rsp+ACh] [rbp-114h]
  int v48; // [rsp+B0h] [rbp-110h] BYREF
  unsigned int v49; // [rsp+B4h] [rbp-10Ch]
  int v50[2]; // [rsp+B8h] [rbp-108h] BYREF
  char v51; // [rsp+C0h] [rbp-100h]
  int v52; // [rsp+C4h] [rbp-FCh] BYREF
  unsigned int v53; // [rsp+C8h] [rbp-F8h]
  _QWORD *v54; // [rsp+D0h] [rbp-F0h]
  unsigned int v55; // [rsp+D8h] [rbp-E8h]
  unsigned int v56; // [rsp+DCh] [rbp-E4h]
  unsigned int v57; // [rsp+E0h] [rbp-E0h]
  PVOID Bcb; // [rsp+E8h] [rbp-D8h] BYREF
  PVOID v59; // [rsp+F0h] [rbp-D0h] BYREF
  __int64 v60; // [rsp+F8h] [rbp-C8h]
  unsigned int v61; // [rsp+100h] [rbp-C0h]
  __int64 v62; // [rsp+108h] [rbp-B8h]
  __int64 v63; // [rsp+110h] [rbp-B0h]
  __int64 v64; // [rsp+118h] [rbp-A8h]
  __int64 v65; // [rsp+120h] [rbp-A0h]
  _QWORD v66[19]; // [rsp+128h] [rbp-98h] BYREF
  __int64 v67; // [rsp+1D0h] [rbp+10h] BYREF
  char v68; // [rsp+1E0h] [rbp+20h]

  v60 = *(_QWORD *)(a2 + 96);
  v65 = v60;
  v49 = *(_DWORD *)(v60 + 32);
  v64 = v60 + 36;
  v53 = *(_DWORD *)(v60 + 36);
  v61 = v53;
  v7 = (_QWORD *)(v60 + 40);
  v54 = (_QWORD *)(v60 + 40);
  v8 = *(_QWORD *)(a1 + 104);
  v63 = v8;
  Bcb = 0LL;
  v59 = 0LL;
  v45 = 0;
  v52 = 0;
  *(_QWORD *)v50 = 0LL;
  v68 = 0;
  v9 = 0LL;
  v62 = 0LL;
  v48 = 0;
  memset(v66, 0, 0x58uLL);
  v40 = 0;
  LOBYTE(v3) = 0;
  v44 = v3;
  v39 = 0;
  v42 = 0;
  v41 = 0;
  v43 = 1;
  v10 = v60;
  v11 = *(_WORD *)(v60 + 2) | 0x10;
  *(_WORD *)(v60 + 2) = v11;
  if ( (*(_DWORD *)(a3 + 12) & 0x10) == 0 )
  {
    NtfsRepairLogAddMsg(a3, 25014LL, L"%x%x%I64x%I64x%x%x", v49, v53, *v7, v7[v53 - 1], v11, *(_DWORD *)(a2 + 16));
    *(_WORD *)(a3 + 52) = *(_WORD *)(a3 + 54);
    *(_DWORD *)(a3 + 12) |= 0x10u;
    v10 = v60;
  }
  v12 = *(_DWORD *)(v10 + 36);
  if ( !v12 || v12 > 0x400 )
  {
    *(_QWORD *)(a3 + 96) |= 0x1000000000uLL;
    *(_QWORD *)(a2 + 112) |= 0x100040uLL;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x2E4B39u);
    NtfsRaiseStatusInternal(a1, 3221225485LL, 0LL, 0LL, 3033913LL);
  }
  if ( !*(_QWORD *)(v8 + 104) )
  {
    *(_QWORD *)(a3 + 96) |= 0x4000000000uLL;
    *(_QWORD *)(a2 + 112) |= 0x1040uLL;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x2E4B42u);
    NtfsRaiseStatusInternal(a1, 3221225485LL, 0LL, 0LL, 3033922LL);
  }
  v46 = 0;
  while ( 1 )
  {
    v13 = *(_DWORD *)(v10 + 36);
    if ( v13 <= v46 )
      break;
    v14 = v13 - 1;
    v15 = *(_QWORD *)(v10 + 8 * v14 + 40);
    *(_QWORD *)v50 = v15;
    if ( (_DWORD)v15 == 6
      || (v16 = *(_QWORD *)(v8 + 176)) != 0 && (_DWORD)v15 == *(_DWORD *)(*(_QWORD *)(v16 + 184) + 8LL) )
    {
      _InterlockedIncrement((_DWORD *)&xmmword_140098E70 + 2);
      *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 19297;
      *(_QWORD *)(a3 + 96) |= 0x40000uLL;
      *(_QWORD *)(a2 + 112) |= 0x50uLL;
      v7 = v54;
      NtfsRepairDeferRedirectFRNArray((__int64)v54, v13 - 1, &v46);
      goto LABEL_80;
    }
    v17 = (unsigned __int64)(unsigned int)v15 << *(_BYTE *)(v8 + 492);
    NtfsAcquireSharedFcb(a1, *(_QWORD *)(*(_QWORD *)(v8 + 48) + 184LL), 0LL, 0);
    v40 = 1;
    v19 = *(_QWORD *)(*(_QWORD *)(v8 + 48) + 32LL);
    v20 = v17 == v19;
    if ( v17 >= v19 )
      goto LABEL_74;
    if ( LOWORD(v50[1]) )
    {
      v20 = v17 == v19;
LABEL_74:
      if ( v20 && LOWORD(v50[1]) )
        _InterlockedIncrement((volatile signed __int32 *)&NtfsRepairStatistics);
      *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 19339;
      *(_QWORD *)(a3 + 96) |= 0x400uLL;
      *(_QWORD *)(a2 + 112) |= 4uLL;
      goto LABEL_78;
    }
    NtfsQueryMftRecord(a1, v8, (unsigned int)v50, v18, (__int64)&v45, 0LL, (__int64)&v52);
    if ( (v52 & 1) == 0 )
    {
      _InterlockedIncrement((_DWORD *)&NtfsRepairStatistics + 1);
      *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 19368;
      *(_QWORD *)(a3 + 96) |= 0x800uLL;
LABEL_18:
      *(_QWORD *)(a2 + 112) |= 1uLL;
      goto LABEL_78;
    }
    if ( (v52 & 2) == 0 )
    {
      _InterlockedIncrement((volatile signed __int32 *)&xmmword_140098E70);
      *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 19386;
      *(_QWORD *)(a3 + 96) |= 0x2000uLL;
      *(_QWORD *)(a2 + 112) |= 8uLL;
      goto LABEL_78;
    }
    if ( v45 != HIWORD(v50[1]) )
    {
      _InterlockedIncrement((_DWORD *)&NtfsRepairStatistics + 2);
      *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 19402;
      goto LABEL_23;
    }
    Fcb = NtfsCreateFcb(a1, v8, 0, v50[0], 34, (__int64)&v48);
    v9 = Fcb;
    v62 = Fcb;
    v39 = 1;
    v22 = *(_QWORD *)(*(_QWORD *)(v8 + 48) + 184LL);
    if ( Fcb != v22 && Fcb != *(_QWORD *)(*(_QWORD *)(v8 + 56) + 184LL) )
    {
      NtfsReleaseFcbEx(a1, v22, 0);
      v40 = 0;
      *(_DWORD *)(a1 + 4) |= 0x10000u;
      v23 = NtfsAcquireFcbWithPaging(a1, v9, 0LL, 4);
      LOBYTE(v23) = 1;
      v44 = v23;
      ExAcquirePushLockSharedEx(v8 + 656, 0LL);
      _InterlockedDecrement((volatile signed __int32 *)(v9 + 28));
      ExReleasePushLockEx(v8 + 656, 0LL);
      v39 = 0;
      v24 = 0;
      v55 = 0;
      while ( v24 < 2 )
      {
        if ( *(_QWORD *)(a1 + 8LL * v24 + 48) == v9 )
        {
          v68 = 1;
          goto LABEL_32;
        }
        v55 = ++v24;
      }
      v68 = 0;
LABEL_32:
      if ( a1 )
      {
        v25 = 0;
        v56 = 0;
        while ( v25 < 2 )
        {
          if ( *(_QWORD *)(a1 + 8LL * v25 + 48) == v9 )
            *(_QWORD *)(a1 + 8LL * v25 + 48) = 0LL;
          v56 = ++v25;
        }
      }
      *(_DWORD *)(a1 + 4) &= ~0x10000u;
      *(_DWORD *)(v9 + 4) |= 0x400000u;
      NtfsPinMftRecord(a1, v8, (int)v50, 0, &Bcb, &v59, 0LL);
      v26 = *(_DWORD *)(v9 + 4);
      if ( (v26 & 1) != 0 || (v48 & 2) != 0 || (*((_BYTE *)v59 + 22) & 1) == 0 )
      {
        _InterlockedIncrement((_DWORD *)&NtfsRepairStatistics + 3);
        *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 19519;
        *(_QWORD *)(a3 + 96) |= 0x4000uLL;
        goto LABEL_18;
      }
      if ( *((_WORD *)v59 + 8) == HIWORD(v50[1]) )
      {
        if ( (v26 & 0x20100) != 0 )
        {
          _InterlockedIncrement((_DWORD *)&xmmword_140098E70 + 2);
          *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 19548;
          *(_QWORD *)(a3 + 96) |= 0x40000uLL;
        }
        else
        {
          if ( (v26 & 4) == 0 || (v48 & 1) == 0 )
          {
            memset(v66, 0, 0x58uLL);
            v42 = 1;
            if ( !(unsigned __int8)NtfsLookupInFileRecord(a1, v9, &NtfsEmptyString, 0LL, 0, 0LL, 0, (__int64)v66) )
            {
              *(_QWORD *)(a3 + 96) |= 0x8000000uLL;
              *(_QWORD *)(a2 + 112) |= 0x1040uLL;
              NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 3034254, v28, v9 + 8, v9, 0);
              NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x143002E4C8ELL);
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x2E4C8Eu);
              NtfsRaiseStatusInternal(a1, 3221225730LL, (__int64 *)(v9 + 8), v9, 3034254LL);
            }
            v29 = v66[0];
            v59 = (PVOID)v66[1];
            if ( *(_BYTE *)(v66[0] + 8LL) )
            {
              *(_QWORD *)(a3 + 96) |= 0x2000000000uLL;
              *(_QWORD *)(a2 + 112) |= 0x2000000040uLL;
              NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 3034275, v28, v9 + 8, v9, 0);
              NtfsAttachRepairInfoPriv(a1, 256, v29, (_LIST_ENTRY *)0x144002E4CA3LL);
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x2E4CA3u);
              NtfsRaiseStatusInternal(a1, 3221225730LL, (__int64 *)(v9 + 8), v9, 3034275LL);
            }
            if ( *(_DWORD *)(v66[0] + 16LL) >= 0x48u )
            {
              if ( *(_DWORD *)(*(unsigned __int16 *)(v66[0] + 20LL) + v66[0] + 52LL) == v49 && v49 )
              {
                if ( v43 )
                {
                  NtfsAcquireSharedFcb(a1, *(_QWORD *)(*(_QWORD *)(v8 + 104) + 184LL), *(_QWORD *)(v8 + 104), 0);
                  v41 = 1;
                  if ( (unsigned __int8)NtfsVerifySecurityIdExists(a1, v49) )
                  {
                    *(_QWORD *)(a3 + 96) |= 0x10000000000uLL;
                    *(_QWORD *)(a2 + 112) |= 0x200040uLL;
                    if ( NtfsStatusDebugFlags )
                      NtfsStatusTraceAndDebugInternal(a1, 0xC0000808, 0x2E4CCFu);
                    NtfsRaiseStatusInternal(a1, 3221227528LL, 0LL, 0LL, 3034319LL);
                  }
                  if ( v49 < *(_DWORD *)(v8 + 4496) )
                  {
                    v43 = 0;
                    v51 = 0;
                    NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(v8 + 104) + 184LL), 0);
                    v41 = 0;
                  }
                }
                if ( v66[6] )
                  v30 = *(unsigned int *)(v66[4] + 16LL);
                else
                  v30 = *(unsigned int *)(v9 + 8);
                NtfsPinMappedData(
                  a1,
                  *(_QWORD *)(*(_QWORD *)(v9 + 96) + 48LL),
                  v30 << *(_BYTE *)(*(_QWORD *)(v9 + 96) + 492LL),
                  *(unsigned int *)(*(_QWORD *)(v9 + 96) + 360LL),
                  &v66[2]);
                NtfsRepairStandardInformationSecurityId(a1, v9, (_DWORD)v59, v29, (__int64)v66, v38, a3);
                *(_QWORD *)(a2 + 112) |= 0x400uLL;
                NtfsRepairCheckpointCurrentTransaction(a1, a2, a3);
                if ( v41 )
                {
                  NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(v8 + 104) + 184LL), 0);
                  v41 = 0;
                }
              }
            }
            else
            {
              *(_QWORD *)(a3 + 96) |= 0x8000000000uLL;
              *(_QWORD *)(a2 + 112) |= 0x1000000000uLL;
            }
            goto LABEL_78;
          }
          _InterlockedIncrement((_DWORD *)&xmmword_140098E70 + 3);
          *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 19562;
          *(_QWORD *)(a3 + 96) |= 0x10000uLL;
        }
        *(_QWORD *)(a2 + 112) |= 0x50uLL;
        v27 = v14;
        v7 = v54;
        NtfsRepairDeferRedirectFRNArray((__int64)v54, v27, &v46);
        v3 = v44;
      }
      else
      {
        _InterlockedIncrement((_DWORD *)&NtfsRepairStatistics + 2);
        *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 19535;
LABEL_23:
        *(_QWORD *)(a3 + 96) |= 0x1000uLL;
        *(_QWORD *)(a2 + 112) |= 2uLL;
LABEL_78:
        --*(_DWORD *)(v60 + 36);
        v3 = v44;
        v7 = v54;
      }
LABEL_80:
      v32 = v39;
      goto LABEL_81;
    }
    _InterlockedIncrement((_DWORD *)&xmmword_140098E70 + 2);
    *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 19441;
    *(_QWORD *)(a3 + 96) |= 0x20000uLL;
    *(_QWORD *)(a2 + 112) |= 0x50uLL;
    v31 = v14;
    v7 = v54;
    NtfsRepairDeferRedirectFRNArray((__int64)v54, v31, &v46);
    v3 = v44;
LABEL_81:
    if ( v9 )
    {
      if ( v32 )
      {
        ExAcquirePushLockSharedEx(*(_QWORD *)(v9 + 96) + 656LL, 0LL);
        _InterlockedDecrement((volatile signed __int32 *)(v9 + 28));
        ExReleasePushLockEx(*(_QWORD *)(v9 + 96) + 656LL, 0LL);
        v39 = 0;
      }
      if ( (_BYTE)v3 )
      {
        if ( v68 )
        {
          v57 = 0;
          for ( i = 0; ; ++i )
          {
            v57 = i;
            if ( i >= 2 )
              break;
            if ( *(_QWORD *)(a1 + 8LL * i + 48) )
            {
              NtfsReleaseSingleFileLocksInIrpContext((_QWORD *)a1);
              break;
            }
          }
          v47 = 0;
          for ( j = 0; ; ++j )
          {
            v47 = j;
            if ( j >= 2 )
              break;
            v35 = *(_QWORD *)(a1 + 8LL * j + 48);
            if ( !v35 || v35 == v9 )
            {
              *(_QWORD *)(a1 + 8LL * j + 48) = v9;
              break;
            }
          }
          v68 = 0;
        }
        v36 = *(_DWORD *)(v9 + 8);
        if ( (!v36 || v36 == 6) && !*(_WORD *)(v9 + 12) )
        {
          NtfsReleaseFcbWithPaging(a1, v9);
          LOBYTE(v3) = 0;
          v44 = v3;
        }
        if ( (_BYTE)v3 )
        {
          if ( (v48 & 1) == 0 && !*(_DWORD *)(v9 + 24) )
          {
            LOBYTE(v67) = 0;
            NtfsTeardownStructures(a1, v9, (__int64)&v67);
            v3 = (unsigned __int8)v3;
            if ( (_BYTE)v67 )
              v3 = 0;
            v44 = v3;
          }
          if ( (_BYTE)v3 )
          {
            NtfsReleaseFcbWithPaging(a1, v9);
            LOBYTE(v3) = 0;
            v44 = v3;
          }
        }
      }
    }
    v37 = Bcb;
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      Bcb = 0LL;
    }
    if ( v42 )
    {
      NtfsCleanupAttributeContext(v37, v66);
      v42 = 0;
    }
    if ( v40 )
    {
      NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(v8 + 48) + 184LL), 0);
      v40 = 0;
    }
    v10 = v60;
  }
  if ( v13 )
  {
    NtfsReduceFRNArray(v10, (__int64)v7, v53, v13);
    NtfsRepairRedirect(a1, a2, a3, 0LL);
  }
  else
  {
    *(_DWORD *)(v10 + 36) = v53;
  }
}
