/*
 * XREFs of NtfsRestoreScbSnapshots
 * Callers:
 *     NtfsCheckpointVolumeForShutdown
 *     NtfsFlushVolume
 *     NtfsFlushVolumeFlushSingleFcb
 *     NtfsProcessException
 *     NtfsTeardownFromLcb
 * Callees:
 *     ClearFlagInterlocked
 *     McTemplateU0pp_EtwWriteTransfer
 *     NtfsAcquireExclusiveScbEx
 *     NtfsAddNtfsMcbEntry
 *     NtfsFindRollbackStructByType
 *     NtfsPreloadAllocationInternal
 *     NtfsPurgeCacheSection
 *     NtfsRaiseStatusInternal
 *     NtfsReleaseFcbEx
 *     NtfsRemoveNtfsMcbEntry
 *     NtfsSetBothCacheSizes
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsUnloadNtfsMcbRange
 *     SetFlagInterlocked
 */

_QWORD *__fastcall NtfsRestoreScbSnapshots(__int64 a1, unsigned __int8 a2)
{
  unsigned __int8 v2; // r9
  __int64 v4; // r13
  __int64 v5; // r15
  _QWORD *result; // rax
  int v7; // edx
  __int64 v8; // rbx
  _QWORD **v9; // rcx
  __int64 v10; // rcx
  __int64 v11; // rax
  __int64 v12; // rcx
  __int64 v13; // rdx
  int v14; // esi
  unsigned int *v15; // rcx
  __int64 v16; // rax
  __int64 v17; // rcx
  char v18; // al
  __int64 v19; // rcx
  signed __int64 v20; // rdx
  int v21; // eax
  int v22; // eax
  signed __int64 v23; // rcx
  signed __int64 v24; // r8
  int v25; // edx
  signed __int64 v26; // r9
  signed __int64 v27; // r8
  signed __int64 v28; // rcx
  int v29; // edx
  signed __int64 v30; // r8
  unsigned __int64 v31; // rax
  signed __int64 v32; // rcx
  int v33; // edx
  signed __int64 v34; // r9
  signed __int64 v35; // r8
  int v36; // ecx
  __int64 v37; // rdx
  __int64 v38; // rdx
  __int64 v39; // rax
  __int64 v40; // rax
  int v41; // eax
  int v42; // eax
  ULONG v43; // esi
  ULONG v44; // esi
  _BYTE v45[32]; // [rsp+0h] [rbp-B8h] BYREF
  char v46; // [rsp+30h] [rbp-88h]
  ULONG v47; // [rsp+34h] [rbp-84h]
  LONGLONG SectorCount; // [rsp+38h] [rbp-80h] BYREF
  LONGLONG Vbn; // [rsp+40h] [rbp-78h] BYREF
  __int64 v50; // [rsp+48h] [rbp-70h]
  __int64 v51; // [rsp+50h] [rbp-68h]
  __int64 v52; // [rsp+58h] [rbp-60h]
  __int64 v53; // [rsp+60h] [rbp-58h]
  __int64 v54; // [rsp+68h] [rbp-50h]
  _QWORD **v55; // [rsp+70h] [rbp-48h]
  _BYTE *v56; // [rsp+78h] [rbp-40h]
  char v58; // [rsp+D0h] [rbp+18h]
  LONGLONG Lbn; // [rsp+D8h] [rbp+20h] BYREF

  v2 = a2;
  v4 = *(_QWORD *)(a1 + 104);
  v50 = v4;
  v54 = v4;
  v55 = (_QWORD **)(a1 + 280);
  v5 = 0LL;
  result = *(_QWORD **)(a1 + 280);
  v7 = 1831;
  while ( result != (_QWORD *)(a1 + 280) )
  {
    if ( *((_WORD *)result - 4) == 1831 )
    {
      v5 = (__int64)(result - 1);
      break;
    }
    result = (_QWORD *)*result;
  }
  while ( 1 )
  {
    v51 = v5;
    if ( !v5 )
    {
      return result;
    }
    v53 = 0LL;
    v8 = *(_QWORD *)(v5 + 80);
    v52 = v8;
    if ( !v8 )
    {
      v9 = v55;
      goto LABEL_10;
    }
    v58 = 0;
    v10 = *(_QWORD *)(*(_QWORD *)(v4 + 48) + 184LL);
    if ( *(_QWORD *)(v8 + 184) == v10 )
    {
      NtfsAcquireExclusiveScbEx((_QWORD *)a1, v8, 1);
      v58 = 1;
      v2 = a2;
    }
    _InterlockedIncrement((volatile signed __int32 *)(v8 + 208));
    v46 = 0;
    v11 = *(_QWORD *)(v5 + 96);
    if ( v11 == a1 || v11 == *(_QWORD *)(a1 + 144) )
    {
      v12 = *(_QWORD *)(v8 + 24);
      v13 = *(_QWORD *)(v5 + 24);
      v14 = v2;
      if ( v2 == v13 >= v12 )
      {
        if ( (*(_DWORD *)(v8 + 200) & 0x20000) != 0 && v12 > v13 && *(_QWORD *)(v8 + 464) > v13 )
        {
          *(_QWORD *)(v8 + 464) = v13;
        }
        *(_QWORD *)(v8 + 24) = v13;
        ClearFlagInterlocked((unsigned int *)(v8 + 200), 8);
        SetFlagInterlocked(v15, *(_DWORD *)(v5 + 88) & 8);
        if ( *(_DWORD *)(v8 + 452) )
        {
          if ( (*(_DWORD *)(*(_QWORD *)(v8 + 192) + 4LL) & 0x4000005) == 1
            && *(_WORD *)v8 == 1797
            && FsRtlOplockIsFastIoPossible((POPLOCK)(v8 + 88)) )
          {
            if ( *(_DWORD *)(v8 + 452)
              || (v16 = *(_QWORD *)(v8 + 584)) != 0 && *(_BYTE *)(v16 + 16)
              || (v17 = *(_QWORD *)(v8 + 192), (*(_DWORD *)(v17 + 4) & 0x2000000) != 0)
              || (*(_DWORD *)(v8 + 512) & 0x4000000) != 0
              || *(_QWORD *)(v8 + 528)
              || *(_QWORD *)(v17 + 40) )
            {
              v18 = 2;
            }
            else
            {
              v18 = 1;
            }
          }
          else
          {
            v18 = 0;
          }
          *(_BYTE *)(v8 + 5) = v18;
        }
      }
      FsRtlAcquireHeaderMutex(v8 + 120, v8 + 160);
      v19 = *(_QWORD *)(v8 + 32);
      v20 = *(_QWORD *)(v5 + 32);
      v21 = 0;
      if ( a2 )
      {
        LOBYTE(v21) = v20 > v19;
      }
      else
      {
        LOBYTE(v21) = v20 < v19;
      }
      if ( v21 )
      {
        v22 = *(_DWORD *)(v8 + 200);
        if ( (v22 & 0x20000) != 0 && v19 < v20 )
        {
          v23 = *(_QWORD *)(v8 + 464);
          if ( v20 < v23 )
          {
            v23 = *(_QWORD *)(v5 + 32);
          }
          v24 = *(_QWORD *)(v8 + 40);
          if ( v23 > v24 )
          {
            if ( (v22 & 0x200) != 0 )
            {
              v24 = *(_QWORD *)(v8 + 40);
            }
            v25 = *(_DWORD *)(v8 + 200);
            if ( (v25 & 0x20000) != 0 )
            {
              v26 = *(_QWORD *)(v8 + 464);
              if ( v26 < v23 )
              {
                goto LABEL_53;
              }
              if ( v24 <= v23 )
              {
                goto LABEL_54;
              }
              if ( !*(_QWORD *)(*(_QWORD *)(v8 + 288) + 16LL) || v23 == 0x7FFFFFFFFFFFFFFFLL )
              {
LABEL_53:
                *(_QWORD *)(v8 + 464) = v23;
              }
              else
              {
                v27 = (v23 + 4095) & 0xFFFFFFFFFFFFF000uLL;
                if ( v27 < v26 )
                {
                  *(_QWORD *)(v8 + 464) = v27;
                }
              }
            }
LABEL_54:
            *(_QWORD *)(v8 + 40) = v23;
          }
        }
        *(_QWORD *)(v8 + 32) = *(_QWORD *)(v5 + 32);
        v46 = 1;
      }
      v28 = *(_QWORD *)(v5 + 40);
      if ( v14 == v28 > *(_QWORD *)(v8 + 40) )
      {
        if ( (*(_DWORD *)(v8 + 200) & 0x200) != 0 )
        {
          v28 = *(_QWORD *)(v5 + 40);
        }
        v29 = *(_DWORD *)(v8 + 200);
        if ( (v29 & 0x20000) != 0 )
        {
          v30 = *(_QWORD *)(v8 + 464);
          if ( v30 < v28 )
          {
            goto LABEL_66;
          }
          if ( *(_QWORD *)(v8 + 40) <= v28 )
          {
            goto LABEL_68;
          }
          if ( !*(_QWORD *)(*(_QWORD *)(v8 + 288) + 16LL) || v28 == 0x7FFFFFFFFFFFFFFFLL )
          {
LABEL_66:
            v31 = *(_QWORD *)(v5 + 40);
LABEL_67:
            *(_QWORD *)(v8 + 464) = v31;
          }
          else if ( (__int64)((v28 + 4095) & 0xFFFFFFFFFFFFF000uLL) < v30 )
          {
            v31 = (*(_QWORD *)(v5 + 40) + 4095LL) & 0xFFFFFFFFFFFFF000uLL;
            goto LABEL_67;
          }
        }
LABEL_68:
        *(_QWORD *)(v8 + 40) = *(_QWORD *)(v5 + 40);
        if ( (*(_DWORD *)(v8 + 200) & 0x20000) != 0 )
        {
          *(_QWORD *)(v8 + 464) = *(_QWORD *)(v5 + 48);
        }
      }
      if ( (*(_DWORD *)(v8 + 200) & 0x10) != 0 )
      {
        *(_QWORD *)(*(_QWORD *)(v8 + 184) + 168LL) = *(_QWORD *)(v8 + 32);
      }
      FsRtlReleaseHeaderMutex(v8 + 120, v8 + 160);
      v4 = v50;
    }
    if ( !a2 )
    {
      if ( *(_BYTE *)(v8 + 460) || (*(_DWORD *)(v8 + 512) & 1) != 0 )
      {
        *(_QWORD *)(v8 + 464) = *(_QWORD *)(v5 + 48);
      }
      if ( (*(_DWORD *)(v8 + 200) & 8) != 0 )
      {
        NtfsUnloadNtfsMcbRange((_QWORD *)(v8 + 400), 0LL, 0x7FFFFFFFFFFFFFFFLL, 0, 0);
        if ( *(_DWORD *)(v8 + 256) != 128 )
        {
          if ( *(_QWORD *)(*(_QWORD *)(v8 + 288) + 24LL) )
          {
            NtfsPurgeCacheSection(a1, (__int64 *)v8, 0LL, 0, 0);
          }
          ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(v8 + 184) + 104LL) + 8LL));
          if ( *(_QWORD *)(v8 + 480) == v8 + 480 )
          {
            if ( *(_QWORD *)(v8 + 48) != *(_QWORD *)(*(_QWORD *)(v8 + 184) + 104LL) + 8LL )
            {
              FsRtlAcquireHeaderMutex(v8 + 120, v8 + 160);
            }
            if ( (*(_DWORD *)(v8 + 200) & 0x20000) != 0 && *(__int64 *)(v8 + 24) > 0 && *(__int64 *)(v8 + 464) > 0 )
            {
              *(_QWORD *)(v8 + 464) = 0LL;
            }
            *(_QWORD *)(v8 + 24) = 0LL;
            if ( *(_BYTE *)(v8 + 460) || (*(_DWORD *)(v8 + 512) & 1) != 0 )
            {
              *(_QWORD *)(v8 + 464) = 0LL;
            }
            if ( (*(_DWORD *)(v8 + 200) & 0x20000) != 0 && *(__int64 *)(v8 + 32) < 0 )
            {
              v32 = 0LL;
              if ( *(__int64 *)(v8 + 464) <= 0 )
              {
                v32 = *(_QWORD *)(v8 + 464);
              }
              if ( v32 > *(_QWORD *)(v8 + 40) )
              {
                v33 = *(_DWORD *)(v8 + 200);
                if ( (v33 & 0x20000) == 0 )
                {
                  goto LABEL_103;
                }
                v34 = *(_QWORD *)(v8 + 464);
                if ( v34 < v32 )
                {
                  goto LABEL_107;
                }
                if ( *(_QWORD *)(v8 + 40) <= v32 )
                {
                  goto LABEL_103;
                }
                if ( !*(_QWORD *)(*(_QWORD *)(v8 + 288) + 16LL) || v32 == 0x7FFFFFFFFFFFFFFFLL )
                {
LABEL_107:
                  *(_QWORD *)(v8 + 464) = v32;
                }
                else
                {
                  v35 = (v32 + 4095) & 0xFFFFFFFFFFFFF000uLL;
                  if ( v35 < v34 )
                  {
                    *(_QWORD *)(v8 + 464) = v35;
                  }
                }
LABEL_103:
                *(_QWORD *)(v8 + 40) = v32;
              }
            }
            *(_QWORD *)(v8 + 32) = 0LL;
            v36 = *(_DWORD *)(v8 + 200);
            if ( (v36 & 0x20000) != 0 )
            {
              v37 = *(_QWORD *)(v8 + 464);
              if ( v37 < 0 || *(__int64 *)(v8 + 40) > 0 && (!*(_QWORD *)(*(_QWORD *)(v8 + 288) + 16LL) || v37 > 0) )
              {
                *(_QWORD *)(v8 + 464) = 0LL;
              }
            }
            *(_QWORD *)(v8 + 40) = 0LL;
            SetFlagInterlocked((unsigned int *)(v8 + 200), 0x220u);
            *(_DWORD *)(v8 + 512) |= 0x40u;
            *(_DWORD *)(v8 + 256) = 0;
            if ( *(_QWORD *)(v8 + 48) != *(_QWORD *)(*(_QWORD *)(v8 + 184) + 104LL) + 8LL )
            {
              FsRtlReleaseHeaderMutex(v8 + 120, v8 + 160);
            }
          }
          ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(v8 + 184) + 104LL) + 8LL));
        }
      }
      else
      {
        v38 = *(_QWORD *)(v5 + 64);
        if ( v38 != 0x7FFFFFFFFFFFFFFFLL && v8 != *(_QWORD *)(v4 + 48) && v8 != *(_QWORD *)(v4 + 208) )
        {
          NtfsUnloadNtfsMcbRange((_QWORD *)(v8 + 400), v38, *(_QWORD *)(v5 + 72), 0, 0);
        }
      }
      if ( (*(_DWORD *)(v8 + 512) & 0x400000) != 0 && *(_QWORD *)(v5 + 64) != 0x7FFFFFFFFFFFFFFFLL )
      {
        NtfsPreloadAllocationInternal(a1, v8, 0, 0LL, 0x7FFFFFFFFFFFFFFFLL, 0LL);
      }
      *(_QWORD *)(v8 + 472) = *(_QWORD *)(v5 + 56);
      if ( (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 4) != 0 )
      {
        McTemplateU0pp_EtwWriteTransfer(v10, &strucsup_c10563, v8);
      }
      goto LABEL_125;
    }
    SetFlagInterlocked((unsigned int *)(v8 + 200), 0x2000u);
LABEL_125:
    v56 = &v45[56];
    v53 = *(_QWORD *)(v8 + 288) + 16LL;
    if ( v46 )
    {
      v39 = *(_QWORD *)(a1 + 112);
      if ( !v39 || *(_WORD *)v39 != 6 || *(_BYTE *)(a1 + 32) != 4 || (*(_DWORD *)(v39 + 16) & 2) == 0 )
      {
        NtfsSetBothCacheSizes(a1, (_FILE_OBJECT *)&v45[56], (_CC_FILE_SIZES *)(v8 + 24), v8);
      }
    }
    if ( (*(_DWORD *)(v8 + 200) & 0x10) != 0 )
    {
      *(_QWORD *)(*(_QWORD *)(v8 + 184) + 160LL) = *(_QWORD *)(v8 + 472);
    }
    if ( *(_DWORD *)(v8 + 256)
      && (*(_DWORD *)(v8 + 512) & 0x2000000) == 0
      && (*(_BYTE *)(a1 + 32) || (*(_DWORD *)(*(_QWORD *)(v8 + 184) + 4LL) & 1) == 0) )
    {
      *(_DWORD *)(v8 + 512) &= ~0x40u;
      *(_DWORD *)(*(_QWORD *)(v8 + 184) + 4LL) &= ~1u;
    }
    if ( !a2 )
    {
      ClearFlagInterlocked((unsigned int *)(v8 + 200), 0x2000);
      if ( (*(_DWORD *)(v5 + 88) & 0x200) == 0 )
      {
        ClearFlagInterlocked((unsigned int *)(v8 + 200), 544);
      }
      v40 = *(_QWORD *)(v4 + 48);
      if ( v8 == v40 || v8 == *(_QWORD *)(v4 + 208) )
      {
        v47 = 0;
        Vbn = 0LL;
        Lbn = 0LL;
        SectorCount = 0LL;
        if ( v8 == v40 )
        {
          *(_BYTE *)(v8 + 712) = 0;
          v41 = *(_DWORD *)(a1 + 4);
          if ( (v41 & 0x40) != 0 )
          {
            *(_DWORD *)(a1 + 4) = v41 & 0xFFFFFFBF;
            *(_DWORD *)(v4 + 1396) &= ~2u;
          }
          v42 = *(_DWORD *)(a1 + 4);
          if ( (v42 & 0x80u) != 0 )
          {
            *(_DWORD *)(a1 + 4) = v42 & 0xFFFFFF7F;
            *(_DWORD *)(v4 + 1396) &= ~1u;
            *(_DWORD *)(v8 + 704) = 0;
          }
        }
        v43 = 0;
        v47 = 0;
        while ( FsRtlGetNextLargeMcbEntry((PLARGE_MCB)(v8 + 640), v43, &Vbn, &Lbn, &SectorCount) )
        {
          if ( Lbn != -1 )
          {
            NtfsRemoveNtfsMcbEntry(v8 + 400, Vbn, SectorCount);
          }
          v47 = ++v43;
        }
        v44 = 0;
        v47 = 0;
        while ( FsRtlGetNextLargeMcbEntry((PLARGE_MCB)(v8 + 672), v44, &Vbn, &Lbn, &SectorCount) )
        {
          if ( Lbn != -1 && !(unsigned __int8)NtfsAddNtfsMcbEntry(v8 + 400, Vbn, Lbn, SectorCount, 0, 1u) )
          {
            if ( NtfsStatusDebugFlags )
            {
              NtfsStatusTraceAndDebugInternal(a1, 0xC000009A, 0x2229FBu);
            }
            NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 2238971LL);
          }
          v47 = ++v44;
        }
        v4 = v50;
      }
      else if ( *(_DWORD *)(v8 + 256) == 160 )
      {
        *(_BYTE *)(v8 + 742) = 0;
      }
    }
    _InterlockedDecrement((volatile signed __int32 *)(v8 + 208));
    if ( v58 )
    {
      NtfsReleaseFcbEx(a1, *(_QWORD *)(v8 + 184), 0);
    }
    v9 = (_QWORD **)(a1 + 280);
    v7 = 1831;
LABEL_10:
    result = NtfsFindRollbackStructByType(v9, v7, v5);
    v5 = (__int64)result;
    v2 = a2;
  }
}
