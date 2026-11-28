/*
 * XREFs of NtfsRestoreScbSnapshots @ 0x140003B04
 * Callers:
 *     NtfsProcessException @ 0x140002350 (NtfsProcessException.c)
 *     NtfsFlushVolume @ 0x140179C1C (NtfsFlushVolume.c)
 *     NtfsFlushVolumeFlushSingleFcb @ 0x14017B010 (NtfsFlushVolumeFlushSingleFcb.c)
 *     NtfsTeardownFromLcb @ 0x14017E3E0 (NtfsTeardownFromLcb.c)
 *     NtfsCheckpointVolumeForShutdown @ 0x14022D97C (NtfsCheckpointVolumeForShutdown.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAddNtfsMcbEntry @ 0x140009910 (NtfsAddNtfsMcbEntry.c)
 *     NtfsUnloadNtfsMcbRange @ 0x14000A450 (NtfsUnloadNtfsMcbRange.c)
 *     ClearFlagInterlocked @ 0x14000C9C0 (ClearFlagInterlocked.c)
 *     NtfsReleaseFcbEx @ 0x14000D580 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveScbEx @ 0x14000F1E0 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsRaiseStatusInternal @ 0x140011510 (NtfsRaiseStatusInternal.c)
 *     SetFlagInterlocked @ 0x140015190 (SetFlagInterlocked.c)
 *     NtfsFindRollbackStructByType @ 0x14001DEC0 (NtfsFindRollbackStructByType.c)
 *     NtfsRemoveNtfsMcbEntry @ 0x140024120 (NtfsRemoveNtfsMcbEntry.c)
 *     McTemplateU0pp_EtwWriteTransfer @ 0x14003F140 (McTemplateU0pp_EtwWriteTransfer.c)
 *     NtfsPreloadAllocationInternal @ 0x14014BC40 (NtfsPreloadAllocationInternal.c)
 *     NtfsSetBothCacheSizes @ 0x140165AF0 (NtfsSetBothCacheSizes.c)
 *     NtfsPurgeCacheSection @ 0x14017AC08 (NtfsPurgeCacheSection.c)
 */

_QWORD *__fastcall NtfsRestoreScbSnapshots(__int64 a1, char a2, __int64 a3, __int64 a4)
{
  __int64 v5; // r13
  _QWORD *v6; // r15
  _QWORD *result; // rax
  __int64 v8; // rdx
  __int64 v9; // rbx
  __int64 v10; // rcx
  __int64 v11; // rcx
  __int64 v12; // rax
  __int64 v13; // rcx
  __int64 v14; // rdx
  int v15; // esi
  __int64 v16; // rcx
  __int64 v17; // rax
  __int64 v18; // rcx
  char v19; // al
  __int64 v20; // rcx
  signed __int64 v21; // rdx
  int v22; // eax
  int v23; // eax
  signed __int64 v24; // rcx
  signed __int64 v25; // r8
  int v26; // edx
  signed __int64 v27; // r9
  signed __int64 v28; // r8
  signed __int64 v29; // rcx
  int v30; // edx
  signed __int64 v31; // r8
  unsigned __int64 v32; // rax
  signed __int64 v33; // rcx
  int v34; // edx
  signed __int64 v35; // r9
  signed __int64 v36; // r8
  int v37; // ecx
  __int64 v38; // rdx
  __int64 v39; // rdx
  __int64 v40; // rax
  __int64 v41; // rax
  int v42; // eax
  int v43; // eax
  ULONG v44; // esi
  ULONG v45; // esi
  _BYTE v46[32]; // [rsp+0h] [rbp-B8h] BYREF
  PLONGLONG SectorCount; // [rsp+20h] [rbp-98h]
  __int64 v48; // [rsp+28h] [rbp-90h]
  char v49; // [rsp+30h] [rbp-88h]
  ULONG v50; // [rsp+34h] [rbp-84h]
  LONGLONG v51; // [rsp+38h] [rbp-80h] BYREF
  LONGLONG Vbn; // [rsp+40h] [rbp-78h] BYREF
  __int64 v53; // [rsp+48h] [rbp-70h]
  _QWORD *v54; // [rsp+50h] [rbp-68h]
  __int64 v55; // [rsp+58h] [rbp-60h]
  __int64 v56; // [rsp+60h] [rbp-58h]
  __int64 v57; // [rsp+68h] [rbp-50h]
  __int64 v58; // [rsp+70h] [rbp-48h]
  _BYTE *v59; // [rsp+78h] [rbp-40h]
  char v61; // [rsp+D0h] [rbp+18h]
  LONGLONG Lbn; // [rsp+D8h] [rbp+20h] BYREF

  LOBYTE(a4) = a2;
  v5 = *(_QWORD *)(a1 + 104);
  v53 = v5;
  v57 = v5;
  v58 = a1 + 280;
  v6 = 0LL;
  result = *(_QWORD **)(a1 + 280);
  v8 = 1831LL;
  while ( result != (_QWORD *)(a1 + 280) )
  {
    if ( *((_WORD *)result - 4) == 1831 )
    {
      v6 = result - 1;
      break;
    }
    result = (_QWORD *)*result;
  }
  while ( 1 )
  {
    v54 = v6;
    if ( !v6 )
      return result;
    v56 = 0LL;
    v9 = v6[10];
    v55 = v9;
    if ( !v9 )
    {
      v10 = v58;
      goto LABEL_10;
    }
    v61 = 0;
    v11 = *(_QWORD *)(*(_QWORD *)(v5 + 48) + 184LL);
    if ( *(_QWORD *)(v9 + 184) == v11 )
    {
      NtfsAcquireExclusiveScbEx(a1, v9, 1LL, a4);
      v61 = 1;
      LOBYTE(a4) = a2;
    }
    _InterlockedIncrement((volatile signed __int32 *)(v9 + 208));
    v49 = 0;
    v12 = v6[12];
    if ( v12 == a1 || v12 == *(_QWORD *)(a1 + 144) )
    {
      v13 = *(_QWORD *)(v9 + 24);
      v14 = v6[3];
      v15 = (unsigned __int8)a4;
      if ( (unsigned __int8)a4 == v14 >= v13 )
      {
        if ( (*(_DWORD *)(v9 + 200) & 0x20000) != 0 && v13 > v14 && *(_QWORD *)(v9 + 464) > v14 )
          *(_QWORD *)(v9 + 464) = v14;
        *(_QWORD *)(v9 + 24) = v14;
        ClearFlagInterlocked(v9 + 200, 8LL);
        SetFlagInterlocked(v16, v6[11] & 8);
        if ( *(_DWORD *)(v9 + 452) )
        {
          if ( (*(_DWORD *)(*(_QWORD *)(v9 + 192) + 4LL) & 0x4000005) == 1
            && *(_WORD *)v9 == 1797
            && FsRtlOplockIsFastIoPossible((POPLOCK)(v9 + 88)) )
          {
            if ( *(_DWORD *)(v9 + 452)
              || (v17 = *(_QWORD *)(v9 + 584)) != 0 && *(_BYTE *)(v17 + 16)
              || (v18 = *(_QWORD *)(v9 + 192), (*(_DWORD *)(v18 + 4) & 0x2000000) != 0)
              || (*(_DWORD *)(v9 + 512) & 0x4000000) != 0
              || *(_QWORD *)(v9 + 528)
              || *(_QWORD *)(v18 + 40) )
            {
              v19 = 2;
            }
            else
            {
              v19 = 1;
            }
          }
          else
          {
            v19 = 0;
          }
          *(_BYTE *)(v9 + 5) = v19;
        }
      }
      FsRtlAcquireHeaderMutex(v9 + 120, v9 + 160);
      v20 = *(_QWORD *)(v9 + 32);
      v21 = v6[4];
      v22 = 0;
      if ( a2 )
        LOBYTE(v22) = v21 > v20;
      else
        LOBYTE(v22) = v21 < v20;
      if ( v22 )
      {
        v23 = *(_DWORD *)(v9 + 200);
        if ( (v23 & 0x20000) != 0 && v20 < v21 )
        {
          v24 = *(_QWORD *)(v9 + 464);
          if ( v21 < v24 )
            v24 = v6[4];
          v25 = *(_QWORD *)(v9 + 40);
          if ( v24 > v25 )
          {
            if ( (v23 & 0x200) != 0 )
              v25 = *(_QWORD *)(v9 + 40);
            v26 = *(_DWORD *)(v9 + 200);
            if ( (v26 & 0x20000) != 0 )
            {
              v27 = *(_QWORD *)(v9 + 464);
              if ( v27 < v24 )
                goto LABEL_53;
              if ( v25 <= v24 )
                goto LABEL_54;
              if ( !*(_QWORD *)(*(_QWORD *)(v9 + 288) + 16LL) || v24 == 0x7FFFFFFFFFFFFFFFLL )
              {
LABEL_53:
                *(_QWORD *)(v9 + 464) = v24;
              }
              else
              {
                v28 = (v24 + 4095) & 0xFFFFFFFFFFFFF000uLL;
                if ( v28 < v27 )
                  *(_QWORD *)(v9 + 464) = v28;
              }
            }
LABEL_54:
            *(_QWORD *)(v9 + 40) = v24;
          }
        }
        *(_QWORD *)(v9 + 32) = v6[4];
        v49 = 1;
      }
      v29 = v6[5];
      if ( v15 == v29 > *(_QWORD *)(v9 + 40) )
      {
        if ( (*(_DWORD *)(v9 + 200) & 0x200) != 0 )
          v29 = v6[5];
        v30 = *(_DWORD *)(v9 + 200);
        if ( (v30 & 0x20000) != 0 )
        {
          v31 = *(_QWORD *)(v9 + 464);
          if ( v31 < v29 )
            goto LABEL_66;
          if ( *(_QWORD *)(v9 + 40) <= v29 )
            goto LABEL_68;
          if ( !*(_QWORD *)(*(_QWORD *)(v9 + 288) + 16LL) || v29 == 0x7FFFFFFFFFFFFFFFLL )
          {
LABEL_66:
            v32 = v6[5];
LABEL_67:
            *(_QWORD *)(v9 + 464) = v32;
          }
          else if ( (__int64)((v29 + 4095) & 0xFFFFFFFFFFFFF000uLL) < v31 )
          {
            v32 = (v6[5] + 4095LL) & 0xFFFFFFFFFFFFF000uLL;
            goto LABEL_67;
          }
        }
LABEL_68:
        *(_QWORD *)(v9 + 40) = v6[5];
        if ( (*(_DWORD *)(v9 + 200) & 0x20000) != 0 )
          *(_QWORD *)(v9 + 464) = v6[6];
      }
      if ( (*(_DWORD *)(v9 + 200) & 0x10) != 0 )
        *(_QWORD *)(*(_QWORD *)(v9 + 184) + 168LL) = *(_QWORD *)(v9 + 32);
      FsRtlReleaseHeaderMutex(v9 + 120, v9 + 160);
      v5 = v53;
    }
    if ( !a2 )
    {
      if ( *(_BYTE *)(v9 + 460) || (*(_DWORD *)(v9 + 512) & 1) != 0 )
        *(_QWORD *)(v9 + 464) = v6[6];
      if ( (*(_DWORD *)(v9 + 200) & 8) != 0 )
      {
        LOBYTE(SectorCount) = 0;
        NtfsUnloadNtfsMcbRange(v9 + 400, 0LL, 0x7FFFFFFFFFFFFFFFLL, 0LL, (_DWORD)SectorCount);
        if ( *(_DWORD *)(v9 + 256) != 128 )
        {
          if ( *(_QWORD *)(*(_QWORD *)(v9 + 288) + 24LL) )
            NtfsPurgeCacheSection(a1, v9, 0LL, 0LL, 0);
          ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(v9 + 184) + 104LL) + 8LL));
          if ( *(_QWORD *)(v9 + 480) == v9 + 480 )
          {
            if ( *(_QWORD *)(v9 + 48) != *(_QWORD *)(*(_QWORD *)(v9 + 184) + 104LL) + 8LL )
              FsRtlAcquireHeaderMutex(v9 + 120, v9 + 160);
            if ( (*(_DWORD *)(v9 + 200) & 0x20000) != 0 && *(__int64 *)(v9 + 24) > 0 && *(__int64 *)(v9 + 464) > 0 )
              *(_QWORD *)(v9 + 464) = 0LL;
            *(_QWORD *)(v9 + 24) = 0LL;
            if ( *(_BYTE *)(v9 + 460) || (*(_DWORD *)(v9 + 512) & 1) != 0 )
              *(_QWORD *)(v9 + 464) = 0LL;
            if ( (*(_DWORD *)(v9 + 200) & 0x20000) != 0 && *(__int64 *)(v9 + 32) < 0 )
            {
              v33 = 0LL;
              if ( *(__int64 *)(v9 + 464) <= 0 )
                v33 = *(_QWORD *)(v9 + 464);
              if ( v33 > *(_QWORD *)(v9 + 40) )
              {
                v34 = *(_DWORD *)(v9 + 200);
                if ( (v34 & 0x20000) == 0 )
                  goto LABEL_103;
                v35 = *(_QWORD *)(v9 + 464);
                if ( v35 < v33 )
                  goto LABEL_107;
                if ( *(_QWORD *)(v9 + 40) <= v33 )
                  goto LABEL_103;
                if ( !*(_QWORD *)(*(_QWORD *)(v9 + 288) + 16LL) || v33 == 0x7FFFFFFFFFFFFFFFLL )
                {
LABEL_107:
                  *(_QWORD *)(v9 + 464) = v33;
                }
                else
                {
                  v36 = (v33 + 4095) & 0xFFFFFFFFFFFFF000uLL;
                  if ( v36 < v35 )
                    *(_QWORD *)(v9 + 464) = v36;
                }
LABEL_103:
                *(_QWORD *)(v9 + 40) = v33;
              }
            }
            *(_QWORD *)(v9 + 32) = 0LL;
            v37 = *(_DWORD *)(v9 + 200);
            if ( (v37 & 0x20000) != 0 )
            {
              v38 = *(_QWORD *)(v9 + 464);
              if ( v38 < 0 || *(__int64 *)(v9 + 40) > 0 && (!*(_QWORD *)(*(_QWORD *)(v9 + 288) + 16LL) || v38 > 0) )
                *(_QWORD *)(v9 + 464) = 0LL;
            }
            *(_QWORD *)(v9 + 40) = 0LL;
            SetFlagInterlocked(v9 + 200, 544LL);
            *(_DWORD *)(v9 + 512) |= 0x40u;
            *(_DWORD *)(v9 + 256) = 0;
            if ( *(_QWORD *)(v9 + 48) != *(_QWORD *)(*(_QWORD *)(v9 + 184) + 104LL) + 8LL )
              FsRtlReleaseHeaderMutex(v9 + 120, v9 + 160);
          }
          ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(v9 + 184) + 104LL) + 8LL));
        }
      }
      else
      {
        v39 = v6[8];
        if ( v39 != 0x7FFFFFFFFFFFFFFFLL && v9 != *(_QWORD *)(v5 + 48) && v9 != *(_QWORD *)(v5 + 208) )
        {
          LOBYTE(SectorCount) = 0;
          NtfsUnloadNtfsMcbRange(v9 + 400, v39, v6[9], 0LL, (_DWORD)SectorCount);
        }
      }
      if ( (*(_DWORD *)(v9 + 512) & 0x400000) != 0 && v6[8] != 0x7FFFFFFFFFFFFFFFLL )
        NtfsPreloadAllocationInternal(a1, v9, 0, 0, 0x7FFFFFFFFFFFFFFFLL, 0LL);
      *(_QWORD *)(v9 + 472) = v6[7];
      if ( (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 4) != 0 )
        McTemplateU0pp_EtwWriteTransfer(v11, &strucsup_c10563, v9);
      goto LABEL_125;
    }
    SetFlagInterlocked(v9 + 200, 0x2000LL);
LABEL_125:
    v59 = &v46[56];
    v56 = *(_QWORD *)(v9 + 288) + 16LL;
    if ( v49 )
    {
      v40 = *(_QWORD *)(a1 + 112);
      if ( !v40 || *(_WORD *)v40 != 6 || *(_BYTE *)(a1 + 32) != 4 || (*(_DWORD *)(v40 + 16) & 2) == 0 )
        NtfsSetBothCacheSizes(a1, &v46[56], v9 + 24, v9);
    }
    if ( (*(_DWORD *)(v9 + 200) & 0x10) != 0 )
      *(_QWORD *)(*(_QWORD *)(v9 + 184) + 160LL) = *(_QWORD *)(v9 + 472);
    if ( *(_DWORD *)(v9 + 256)
      && (*(_DWORD *)(v9 + 512) & 0x2000000) == 0
      && (*(_BYTE *)(a1 + 32) || (*(_DWORD *)(*(_QWORD *)(v9 + 184) + 4LL) & 1) == 0) )
    {
      *(_DWORD *)(v9 + 512) &= ~0x40u;
      *(_DWORD *)(*(_QWORD *)(v9 + 184) + 4LL) &= ~1u;
    }
    if ( !a2 )
    {
      ClearFlagInterlocked(v9 + 200, 0x2000LL);
      if ( (v6[11] & 0x200) == 0 )
        ClearFlagInterlocked(v9 + 200, 544LL);
      v41 = *(_QWORD *)(v5 + 48);
      if ( v9 == v41 || v9 == *(_QWORD *)(v5 + 208) )
      {
        v50 = 0;
        Vbn = 0LL;
        Lbn = 0LL;
        v51 = 0LL;
        if ( v9 == v41 )
        {
          *(_BYTE *)(v9 + 712) = 0;
          v42 = *(_DWORD *)(a1 + 4);
          if ( (v42 & 0x40) != 0 )
          {
            *(_DWORD *)(a1 + 4) = v42 & 0xFFFFFFBF;
            *(_DWORD *)(v5 + 1396) &= ~2u;
          }
          v43 = *(_DWORD *)(a1 + 4);
          if ( (v43 & 0x80u) != 0 )
          {
            *(_DWORD *)(a1 + 4) = v43 & 0xFFFFFF7F;
            *(_DWORD *)(v5 + 1396) &= ~1u;
            *(_DWORD *)(v9 + 704) = 0;
          }
        }
        v44 = 0;
        v50 = 0;
        while ( FsRtlGetNextLargeMcbEntry((PLARGE_MCB)(v9 + 640), v44, &Vbn, &Lbn, &v51) )
        {
          if ( Lbn != -1 )
            NtfsRemoveNtfsMcbEntry(v9 + 400, Vbn, v51);
          v50 = ++v44;
        }
        v45 = 0;
        v50 = 0;
        while ( FsRtlGetNextLargeMcbEntry((PLARGE_MCB)(v9 + 672), v45, &Vbn, &Lbn, &v51) )
        {
          if ( Lbn != -1 )
          {
            LOBYTE(v48) = 1;
            LOBYTE(SectorCount) = 0;
            if ( !(unsigned __int8)NtfsAddNtfsMcbEntry(v9 + 400, Vbn, Lbn, v51, (_DWORD)SectorCount, v48) )
            {
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(a1, 3221225626LL, 2238971LL);
              NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 2238971LL);
              __debugbreak();
              JUMPOUT(0x1400046C2LL);
            }
          }
          v50 = ++v45;
        }
        v5 = v53;
      }
      else if ( *(_DWORD *)(v9 + 256) == 160 )
      {
        *(_BYTE *)(v9 + 742) = 0;
      }
    }
    _InterlockedDecrement((volatile signed __int32 *)(v9 + 208));
    if ( v61 )
      NtfsReleaseFcbEx(a1, *(_QWORD *)(v9 + 184), 0LL);
    v10 = a1 + 280;
    v8 = 1831LL;
LABEL_10:
    result = (_QWORD *)NtfsFindRollbackStructByType(v10, v8, v6);
    v6 = result;
    LOBYTE(a4) = a2;
  }
}
