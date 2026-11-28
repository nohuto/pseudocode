/*
 * XREFs of NtfsUsnTrackModifiedRanges @ 0x14027D2D0
 * Callers:
 *     NtfsUserFsRequest @ 0x1401DA400 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x140004D80 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleasePagingResourcePriv @ 0x14000B0E0 (NtfsReleasePagingResourcePriv.c)
 *     NtfsReleaseVcb @ 0x14000CFB0 (NtfsReleaseVcb.c)
 *     NtfsReleaseFcbEx @ 0x14000D580 (NtfsReleaseFcbEx.c)
 *     NtfsWriteUsnCloseRecordAndCheckpointTransaction @ 0x14000D810 (NtfsWriteUsnCloseRecordAndCheckpointTransaction.c)
 *     NtfsAcquireExclusiveScbEx @ 0x14000F1E0 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsAcquireExclusiveFcb @ 0x14000F8A0 (NtfsAcquireExclusiveFcb.c)
 *     NtfsRaiseStatusInternal @ 0x140011510 (NtfsRaiseStatusInternal.c)
 *     NtfsTelemetryGuard @ 0x14001E910 (NtfsTelemetryGuard.c)
 *     McTemplateU0ppwwd_EtwWriteTransfer @ 0x14003F758 (McTemplateU0ppwwd_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x14005A1B0 (__security_check_cookie.c)
 *     memset @ 0x14005A640 (memset.c)
 *     NtfsTelemetryUsnEnableRanges @ 0x1400F9D00 (NtfsTelemetryUsnEnableRanges.c)
 *     NtfsLookupInFileRecord @ 0x140132040 (NtfsLookupInFileRecord.c)
 *     NtfsCreateAttributeWithValue @ 0x140133720 (NtfsCreateAttributeWithValue.c)
 *     NtfsDeleteAttributeRecord @ 0x140154270 (NtfsDeleteAttributeRecord.c)
 *     NtfsMapAttributeValue @ 0x1401607F0 (NtfsMapAttributeValue.c)
 *     NtfsChangeAttributeValue @ 0x14016C6D0 (NtfsChangeAttributeValue.c)
 *     NtfsCleanupAttributeContext @ 0x140172D90 (NtfsCleanupAttributeContext.c)
 *     NtfsTeardownStructures @ 0x14017D030 (NtfsTeardownStructures.c)
 *     NtfsAcquireSharedVcb @ 0x1401BECE0 (NtfsAcquireSharedVcb.c)
 *     NtfsAcquireExclusiveVcb @ 0x1401BFCFC (NtfsAcquireExclusiveVcb.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1401D17F0 (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsSetupUsnJournal @ 0x1402A4D34 (NtfsSetupUsnJournal.c)
 */

__int64 __fastcall NtfsUsnTrackModifiedRanges(_DWORD *a1, __int64 a2)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // rdi
  __int64 v7; // rcx
  __int64 v8; // rdi
  int v9; // eax
  unsigned int v10; // r8d
  unsigned int v11; // eax
  __m128i *v13; // rax
  unsigned __int64 v14; // r15
  __int64 v15; // r12
  __int16 v16; // r12
  __int64 v17; // rax
  __int64 v18; // r14
  __int64 v19; // rax
  bool v20; // zf
  __int64 v21; // rdx
  __int64 v22; // rcx
  __int64 v23; // rdx
  int v24; // eax
  unsigned int v25; // eax
  unsigned __int64 v26; // rdx
  __int64 v27; // r8
  char v28; // r12
  char v29; // r14
  char v30; // r15
  PVOID v31; // rcx
  __int64 v32; // rcx
  _QWORD *v33; // rcx
  PVOID v34; // rcx
  int v35; // r9d
  __int64 v36; // rcx
  unsigned __int16 v37; // ax
  SIZE_T Length; // [rsp+68h] [rbp-198h]
  size_t Size; // [rsp+70h] [rbp-190h]
  char v40; // [rsp+99h] [rbp-167h]
  char v41; // [rsp+9Ah] [rbp-166h]
  char v42; // [rsp+9Ch] [rbp-164h] BYREF
  __int16 v43; // [rsp+9Dh] [rbp-163h]
  __int16 v44; // [rsp+9Fh] [rbp-161h]
  char v45; // [rsp+A1h] [rbp-15Fh]
  char v46; // [rsp+A2h] [rbp-15Eh]
  PVOID Bcb; // [rsp+A8h] [rbp-158h] BYREF
  unsigned int v48; // [rsp+B0h] [rbp-150h] BYREF
  __int16 v49; // [rsp+B4h] [rbp-14Ch]
  __int64 v50; // [rsp+B8h] [rbp-148h]
  PVOID v51[2]; // [rsp+C0h] [rbp-140h] BYREF
  __int64 v52; // [rsp+D0h] [rbp-130h]
  __m128i v53; // [rsp+D8h] [rbp-128h] BYREF
  __int64 v54; // [rsp+E8h] [rbp-118h]
  _QWORD *v55; // [rsp+F0h] [rbp-110h]
  __int128 v56; // [rsp+F8h] [rbp-108h] BYREF
  __int64 v57; // [rsp+108h] [rbp-F8h]
  int *v58[12]; // [rsp+118h] [rbp-E8h] BYREF
  __m128i v59; // [rsp+178h] [rbp-88h] BYREF
  __int64 v60; // [rsp+188h] [rbp-78h]
  __int64 v61[2]; // [rsp+190h] [rbp-70h] BYREF
  __int128 v62; // [rsp+1A0h] [rbp-60h]
  __int64 v63; // [rsp+1B0h] [rbp-50h]
  __int64 v64[2]; // [rsp+1B8h] [rbp-48h] BYREF

  v51[1] = a1;
  v55 = 0LL;
  v45 = 0;
  v44 = 0;
  Bcb = 0LL;
  *(_OWORD *)v61 = 0LL;
  v62 = 0LL;
  v63 = 0LL;
  v51[0] = 0LL;
  LOBYTE(v43) = 0;
  memset(v58, 0, 0x58uLL);
  v48 = 0;
  v56 = 0LL;
  v57 = 0LL;
  v4 = *(_QWORD *)(a2 + 184);
  v5 = *(_QWORD *)(v4 + 48);
  v6 = *(_QWORD *)(v5 + 24);
  if ( v6 )
  {
    v7 = *(_QWORD *)(v5 + 32);
    v8 = *(_QWORD *)(v6 + 192);
    v50 = v8;
    v9 = *(_DWORD *)(v8 + 4);
    if ( (v9 & 1) == 0 && (!v7 || *(_BYTE *)(v7 + 88) != 4 || (v9 & 2) == 0) )
      NtfsRaiseStatusInternal((__int64)a1, 3221226094LL, 0LL, 0LL, 0LL);
  }
  else
  {
    v8 = 0LL;
    v50 = 0LL;
    v7 = 0LL;
  }
  v52 = 0LL;
  if ( v7 && _bittest16((const signed __int16 *)(v7 + 104), 9u) || !*(_BYTE *)(a2 + 64) && *(_BYTE *)(v4 + 1) == 4 )
  {
    if ( *(_DWORD *)(v4 + 16) < 0x18u )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC000000D, 0x12292Eu);
      NtfsExtendedCompleteRequestInternal((__int64)a1, a2, -1073741811, a2 != 0, 0);
      if ( !NtfsStatusDebugFlags )
        return 3221225485LL;
      v10 = 1190191;
LABEL_23:
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, v10);
      return 3221225485LL;
    }
    v11 = *(_DWORD *)(v4 + 8);
    if ( v11 )
    {
      if ( v11 < 8 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC000000D, 0x122936u);
        NtfsExtendedCompleteRequestInternal((__int64)a1, a2, -1073741811, a2 != 0, 0);
        if ( !NtfsStatusDebugFlags )
          return 3221225485LL;
        v10 = 1190199;
        goto LABEL_23;
      }
      v55 = *(_QWORD **)(a2 + 24);
    }
    v13 = *(__m128i **)(a2 + 24);
    if ( !v13 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC000000D, 0x122943u);
      NtfsRaiseStatusInternal((__int64)a1, 3221225485LL, 0LL, 0LL, 1190211LL);
    }
    v53 = *v13;
    v54 = v13[1].m128i_i64[0];
    v59 = v53;
    v60 = v54;
    if ( (_mm_cvtsi128_si32(v53) & 1) == 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC000000D, 0x122954u);
      NtfsRaiseStatusInternal((__int64)a1, 3221225485LL, 0LL, 0LL, 1190228LL);
    }
    v14 = 0x4000LL;
    if ( v53.m128i_i64[1] > 0x4000uLL )
    {
      if ( v53.m128i_i64[1] >= 0x100000000uLL )
      {
        v14 = 0x100000000LL;
        v53.m128i_i64[1] = 0x100000000LL;
        goto LABEL_34;
      }
      do
        v14 = (unsigned int)(4 * v14);
      while ( v14 < v53.m128i_i64[1] );
      v14 = (unsigned int)v14;
    }
    v53.m128i_i64[1] = v14;
LABEL_34:
    v15 = v54;
    if ( v54 < 0x100000 )
      v15 = 0x100000LL;
    v54 = v15;
    NtfsAcquireSharedVcb((__int64)a1, v8, 1);
    if ( (*(_DWORD *)(v8 + 8008) & 1) == 0 )
    {
      v41 = 0;
      v40 = 0;
      v42 = 0;
      v16 = 1;
      v49 = 1;
LABEL_38:
      if ( (unsigned __int16)v16 <= 2u )
      {
        if ( v16 == 2 )
        {
          NtfsReleaseVcb((__int64)a1, v8);
          NtfsAcquireExclusiveVcb((__int64)a1, v8, 1);
        }
        v49 = ++v16;
        v17 = v8 + 656;
        while ( 1 )
        {
          v18 = 0LL;
          v52 = 0LL;
          ExAcquirePushLockExclusiveEx(v17, 0LL);
          ExAcquireFastMutex((PFAST_MUTEX)(v8 + 1992));
          v19 = *(_QWORD *)(v8 + 1976);
          if ( v19 != v8 + 1976 )
          {
            v18 = *(_QWORD *)(v19 - 24);
            v52 = v18;
            _InterlockedAdd((volatile signed __int32 *)(v18 + 28), 1u);
            v40 = 1;
          }
          ExReleaseFastMutex((PFAST_MUTEX)(v8 + 1992));
          ExReleasePushLockEx(v8 + 656, 0LL);
          v20 = v18 == 0;
          if ( !v18 )
            goto LABEL_57;
          v21 = v18;
          v22 = (__int64)a1;
          if ( *(_QWORD *)(v18 + 112) )
            goto LABEL_48;
          NtfsAcquireExclusiveFcb((__int64)a1, v18, 0LL, 1);
          if ( *(_QWORD *)(v18 + 112) )
            break;
LABEL_49:
          if ( (*(_DWORD *)(v18 + 4) & 0x20100) == 0 )
            NtfsWriteUsnCloseRecordAndCheckpointTransaction((__int64)a1, v18);
          if ( v40 )
          {
            ExAcquirePushLockSharedEx(v8 + 656, 0LL);
            _InterlockedDecrement((volatile signed __int32 *)(v18 + 28));
            ExReleasePushLockEx(v8 + 656, 0LL);
            v40 = 0;
          }
          NtfsTeardownStructures((__int64)a1, v18, 0LL, 0, &v42);
          if ( !v42 )
          {
            NtfsReleaseFcbEx((__int64)a1, v18, 0);
            if ( v41 )
              NtfsReleasePagingResourcePriv(0LL, v18);
          }
          v41 = 0;
          v20 = v18 == 0;
LABEL_57:
          v17 = v8 + 656;
          if ( v20 )
            goto LABEL_38;
        }
        NtfsReleaseFcbEx((__int64)a1, v18, 0);
        v21 = v18;
        v22 = (__int64)a1;
LABEL_48:
        NtfsAcquirePagingResourceExclusive(v22, v21, 1u);
        v41 = 1;
        NtfsAcquireExclusiveFcb((__int64)a1, v18, 0LL, 1);
        goto LABEL_49;
      }
      v15 = v54;
    }
    v23 = *(_QWORD *)(v8 + 40);
    if ( !v23 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC00002B8, 0x122A20u);
      NtfsRaiseStatusInternal((__int64)a1, 3221226168LL, 0LL, 0LL, 1190432LL);
    }
    v24 = *(_DWORD *)(v8 + 4);
    if ( (v24 & 1) == 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC000026E, 0x122A25u);
      NtfsRaiseStatusInternal((__int64)a1, 3221226094LL, 0LL, 0LL, 1190437LL);
    }
    if ( (v24 & 0x2000000) != 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC00000A2, 0x122A2Au);
      NtfsRaiseStatusInternal((__int64)a1, 3221225634LL, 0LL, 0LL, 1190442LL);
    }
    if ( (v24 & 0x100000) != 0 || *(_BYTE *)(a2 + 64) && *(int *)(v8 + 24) < 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC00002B7, 0x122A35u);
      NtfsRaiseStatusInternal((__int64)a1, 3221226167LL, 0LL, 0LL, 1190453LL);
    }
    if ( (v24 & 0x80000) == 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC00002B8, 0x122A3Au);
      NtfsRaiseStatusInternal((__int64)a1, 3221226168LL, 0LL, 0LL, 1190458LL);
    }
    NtfsAcquireExclusiveScbEx((__int64)a1, v23, 0);
    v45 = 1;
    ExAcquireResourceExclusiveLite((PERESOURCE)(v8 + 8032), 1u);
    HIBYTE(v44) = 1;
    *((_QWORD *)&v56 + 1) = *(_QWORD *)(v8 + 8016);
    v57 = *(_QWORD *)(v8 + 8024);
    v25 = *(_DWORD *)(v8 + 8008);
    *(_QWORD *)&v56 = v25;
    if ( (v25 & 1) == 0 && *(_QWORD *)(v8 + 1896) < 0x2000000uLL )
    {
      *(_OWORD *)v64 = 0LL;
      NtfsSetupUsnJournal((int)a1, 0, (__int64)v64);
    }
    if ( ExIsResourceAcquiredExclusiveLite((PERESOURCE)(v8 + 2160)) )
      ExConvertExclusiveToSharedLite((PERESOURCE)(v8 + 2160));
    *(_OWORD *)v61 = 0LL;
    v62 = 0LL;
    v63 = 0LL;
    v26 = *(_QWORD *)(v8 + 8016);
    *(_QWORD *)&v62 = v26;
    v27 = *(_QWORD *)(v8 + 8024);
    v61[1] = v27;
    *((_QWORD *)&v62 + 1) = *(_QWORD *)(*(_QWORD *)(v8 + 40) + 32LL);
    if ( (*(_DWORD *)(v8 + 8008) & 1) != 0 )
      HIDWORD(v61[0]) |= 1u;
    if ( !v26 || v26 > v14 )
    {
      v43 = 257;
      *(_QWORD *)&v62 = v14;
    }
    if ( !v27 || v27 > v15 )
    {
      v43 = 257;
      v61[1] = v15;
    }
    if ( (v61[0] & 0x100000000LL) != 0 )
    {
      v28 = v43;
    }
    else
    {
      v28 = 1;
      HIBYTE(v43) = 1;
      HIDWORD(v61[0]) |= 1u;
    }
    memset(v58, 0, 0x58uLL);
    v29 = 1;
    LOBYTE(v44) = 1;
    v30 = NtfsLookupInFileRecord(
            (__int64)a1,
            *(_QWORD *)(*(_QWORD *)(v8 + 40) + 184LL),
            (_DWORD *)(*(_QWORD *)(*(_QWORD *)(v8 + 40) + 184LL) + 8LL),
            128,
            (PCUNICODE_STRING)&_Info,
            0LL,
            0,
            0LL,
            0,
            (__int64)v58);
    v46 = v30;
    if ( v30 )
    {
      NtfsMapAttributeValue((__int64)a1, *(_QWORD *)(*(_QWORD *)(v8 + 40) + 184LL), v51, &v48, &Bcb, (LARGE_INTEGER)v58);
      if ( v48 < 0x28 )
      {
        HIBYTE(v43) = 1;
        goto LABEL_88;
      }
      *((_QWORD *)&v62 + 1) = *((_QWORD *)v51[0] + 3);
    }
    if ( !v28 )
    {
LABEL_109:
      v33 = v55;
      if ( v55 )
      {
        *(_QWORD *)(a2 + 56) = 8LL;
        *v33 = *((_QWORD *)&v62 + 1);
      }
      if ( NtfsTelemetryGuard(0x800u) )
        NtfsTelemetryUsnEnableRanges((__int64)a1, v8, v59.m128i_i32, (int *)&v56, v53.m128i_i32);
      v34 = Bcb;
      if ( Bcb )
      {
        if ( v58[2] )
          CcUnpinData(Bcb);
        else
          v58[2] = (int *)Bcb;
        Bcb = 0LL;
      }
      if ( v29 )
        NtfsCleanupAttributeContext((__int64)v34, v58);
      ExReleaseResourceLite((PERESOURCE)(v8 + 8032));
      NtfsReleaseFcbEx((__int64)a1, *(_QWORD *)(*(_QWORD *)(v8 + 40) + 184LL), 0);
      NtfsReleaseVcb((__int64)a1, v8);
      NtfsExtendedCompleteRequestInternal((__int64)a1, a2, 0, a2 != 0, 1);
      return 0LL;
    }
LABEL_88:
    if ( !v30 )
      goto LABEL_99;
    if ( v48 >= 0x28 )
    {
      v31 = v51[0];
      if ( *(_WORD *)v51[0] == 18762 )
      {
        if ( *((_WORD *)v51[0] + 1) )
        {
LABEL_98:
          if ( v30 )
          {
            if ( v48 < 0x28 )
              goto LABEL_108;
            v31 = v51[0];
            if ( *(_WORD *)v51[0] != 18762 || *((_WORD *)v51[0] + 1) < 2u )
              goto LABEL_108;
            HIDWORD(v61[0]) |= *((_DWORD *)v51[0] + 1);
            LODWORD(Length) = 28;
            NtfsChangeAttributeValue(
              (__int64)a1,
              *(_QWORD *)(*(_QWORD *)(v8 + 40) + 184LL),
              4u,
              (char *)v61 + 4,
              Length,
              0,
              1,
              0,
              0,
              (__int64 *)v58);
            if ( v58[2] )
            {
              v31 = Bcb;
              if ( !Bcb )
                goto LABEL_108;
              CcUnpinData(Bcb);
            }
            else
            {
              v58[2] = (int *)Bcb;
            }
            Bcb = 0LL;
            goto LABEL_108;
          }
LABEL_99:
          LODWORD(v61[0]) = 149834;
          LODWORD(Size) = 40;
          NtfsCreateAttributeWithValue(
            (__int64)a1,
            *(_QWORD *)(*(_QWORD *)(v8 + 40) + 184LL),
            128,
            (const UNICODE_STRING *)&_Info,
            v61,
            Size,
            0,
            0LL,
            1,
            (char *)v58);
LABEL_108:
          NtfsCleanupAttributeContext((__int64)v31, v58);
          v29 = 0;
          LOBYTE(v44) = 0;
          *(_QWORD *)(v8 + 8016) = v62;
          *(_QWORD *)(v8 + 8024) = v61[1];
          *(_DWORD *)(v8 + 8008) |= 1u;
          goto LABEL_109;
        }
      }
    }
    if ( v58[2] )
    {
      if ( !Bcb )
      {
LABEL_97:
        NtfsDeleteAttributeRecord((__int64)a1, *(_QWORD *)(*(_QWORD *)(v8 + 40) + 184LL), 5, v58);
        NtfsCleanupAttributeContext(v32, v58);
        memset(v58, 0, 0x58uLL);
        v30 = 0;
        v46 = 0;
        goto LABEL_98;
      }
      CcUnpinData(Bcb);
    }
    else
    {
      v58[2] = (int *)Bcb;
    }
    Bcb = 0LL;
    goto LABEL_97;
  }
  if ( (!a1 || (a1[4] & 0x100000) == 0)
    && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x20) != 0 )
  {
    if ( v7 )
      v35 = *(unsigned __int16 *)(v7 + 104);
    else
      v35 = 0;
    v36 = *(_QWORD *)(v8 + 248);
    v37 = *(_WORD *)(v36 + 6);
    if ( v37 > 0x40u || (v37 & 1) != 0 )
      v37 = 0;
    McTemplateU0ppwwd_EtwWriteTransfer(
      v36 + 32,
      &fsctrl_c10521,
      KeGetCurrentThread(),
      v8,
      *(unsigned __int16 *)(v8 + 7872) >> 1,
      *(_QWORD *)(v8 + 7880),
      v37 >> 1,
      v36 + 32,
      v35);
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0000022, 0x122924u);
  NtfsExtendedCompleteRequestInternal((__int64)a1, a2, -1073741790, a2 != 0, 0);
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 0x122925u);
  return 3221225506LL;
}
