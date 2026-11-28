/*
 * XREFs of NtfsUsnTrackModifiedRanges @ 0x1C018A918
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00BDBF0 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsAcquireExclusiveScbEx @ 0x1C0006E3C (NtfsAcquireExclusiveScbEx.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000EA60 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseFcb @ 0x1C000F4D0 (NtfsReleaseFcb.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000F930 (NtfsAcquireExclusiveFcb.c)
 *     NtfsReleasePagingResourcePriv @ 0x1C00145B8 (NtfsReleasePagingResourcePriv.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C00145D4 (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsDecodeFileObject @ 0x1C00150E4 (NtfsDecodeFileObject.c)
 *     NtfsTelemetryGuard @ 0x1C0015154 (NtfsTelemetryGuard.c)
 *     NtfsRaiseStatusInternal @ 0x1C001B020 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C0025BE0 (__security_check_cookie.c)
 *     memset @ 0x1C0026280 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsMapAttributeValue @ 0x1C0099518 (NtfsMapAttributeValue.c)
 *     NtfsAcquireSharedVcb @ 0x1C00A13E0 (NtfsAcquireSharedVcb.c)
 *     NtfsTeardownStructures @ 0x1C00A4D90 (NtfsTeardownStructures.c)
 *     NtfsDeleteAttributeRecord @ 0x1C00B1174 (NtfsDeleteAttributeRecord.c)
 *     NtfsCreateAttributeWithValue @ 0x1C00B1468 (NtfsCreateAttributeWithValue.c)
 *     NtfsLookupInFileRecord @ 0x1C00C4CC0 (NtfsLookupInFileRecord.c)
 *     NtfsChangeAttributeValue @ 0x1C00E37FC (NtfsChangeAttributeValue.c)
 *     NtfsCleanupAttributeContext @ 0x1C00E48A0 (NtfsCleanupAttributeContext.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00E52D4 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsWriteUsnJournalChanges @ 0x1C00E5508 (NtfsWriteUsnJournalChanges.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C00E6A88 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C0102008 (NtfsAcquireExclusiveVcb.c)
 *     NtfsTelemetryUsnEnableRanges @ 0x1C01A94F4 (NtfsTelemetryUsnEnableRanges.c)
 *     NtfsTelemetryUsnEnableRangesFailed @ 0x1C01A981C (NtfsTelemetryUsnEnableRangesFailed.c)
 */

__int64 __fastcall NtfsUsnTrackModifiedRanges(_DWORD *a1, __int64 a2)
{
  __int64 v2; // r15
  char v4; // r13
  char v5; // r12
  __int64 v6; // rdi
  int v7; // r8d
  unsigned int v9; // eax
  __m128i *v10; // rax
  unsigned __int64 v11; // r14
  __int64 v12; // rsi
  __int64 v13; // rdi
  char v14; // r15
  __int16 v15; // r12
  struct _FAST_MUTEX *v16; // rax
  __int64 v17; // rsi
  _QWORD *v18; // rax
  __int64 v19; // rcx
  bool v20; // zf
  __int64 v21; // rdx
  __int64 v22; // rcx
  __int64 v23; // rdx
  int v24; // eax
  unsigned __int64 v25; // rdx
  __int64 v26; // r8
  char v27; // si
  char v28; // r14
  PVOID v29; // rcx
  __int64 v30; // rcx
  _QWORD *v31; // rcx
  PVOID v32; // rcx
  SIZE_T Length; // [rsp+40h] [rbp-198h]
  char v34; // [rsp+73h] [rbp-165h] BYREF
  char v35; // [rsp+74h] [rbp-164h]
  char v36; // [rsp+75h] [rbp-163h]
  char v37; // [rsp+76h] [rbp-162h]
  char v38; // [rsp+77h] [rbp-161h]
  char v39; // [rsp+78h] [rbp-160h]
  char v40; // [rsp+79h] [rbp-15Fh]
  PVOID Bcb; // [rsp+80h] [rbp-158h] BYREF
  char v42; // [rsp+88h] [rbp-150h]
  __int16 v43; // [rsp+8Ch] [rbp-14Ch]
  __int64 v44; // [rsp+90h] [rbp-148h] BYREF
  __int64 v45; // [rsp+98h] [rbp-140h] BYREF
  _WORD *v46; // [rsp+A0h] [rbp-138h] BYREF
  _QWORD v47[2]; // [rsp+A8h] [rbp-130h] BYREF
  __m128i v48; // [rsp+B8h] [rbp-120h] BYREF
  __int64 v49; // [rsp+C8h] [rbp-110h]
  _QWORD *v50; // [rsp+D0h] [rbp-108h]
  __int64 v51; // [rsp+D8h] [rbp-100h] BYREF
  __int64 v52[12]; // [rsp+E0h] [rbp-F8h] BYREF
  _DWORD v53[2]; // [rsp+140h] [rbp-98h] BYREF
  __int64 v54; // [rsp+148h] [rbp-90h]
  __int64 v55; // [rsp+150h] [rbp-88h]
  __m128i v56; // [rsp+158h] [rbp-80h] BYREF
  __int64 v57; // [rsp+168h] [rbp-70h]
  __int64 v58; // [rsp+170h] [rbp-68h] BYREF
  __int64 v59[5]; // [rsp+178h] [rbp-60h] BYREF

  v2 = a2;
  v44 = a2;
  v47[1] = a1;
  v4 = 0;
  v50 = 0LL;
  v38 = 0;
  v39 = 0;
  v36 = 0;
  Bcb = 0LL;
  v46 = 0LL;
  v5 = 0;
  v40 = 0;
  v6 = *(_QWORD *)(a2 + 184);
  NtfsDecodeFileObject((int)a1, *(_QWORD *)(v6 + 48), (__int64)&v45, v47, (__int64)&v58, (__int64)&v51, 1);
  v47[0] = 0LL;
  if ( v51 && ((*(_WORD *)(v51 + 104) & 0x200) != 0 || !*(_BYTE *)(v2 + 64) && *(_BYTE *)(v6 + 1) == 4) )
  {
    if ( *(_DWORD *)(v6 + 16) < 0x18u )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, -1073741811, 1199680);
      NtfsExtendedCompleteRequestInternal((__int64)a1, v2, -1073741811, 1u, 0);
      if ( !(_BYTE)NtfsStatusDebugFlags )
        return 3221225485LL;
      v7 = 1199681;
LABEL_10:
      NtfsStatusTraceAndDebugInternal(0LL, -1073741811, v7);
      return 3221225485LL;
    }
    v9 = *(_DWORD *)(v6 + 8);
    if ( v9 )
    {
      if ( v9 < 8 )
      {
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal((__int64)a1, -1073741811, 1199688);
        NtfsExtendedCompleteRequestInternal((__int64)a1, v2, -1073741811, 1u, 0);
        if ( !(_BYTE)NtfsStatusDebugFlags )
          return 3221225485LL;
        v7 = 1199689;
        goto LABEL_10;
      }
      v50 = *(_QWORD **)(v2 + 24);
    }
    v10 = *(__m128i **)(v2 + 24);
    if ( !v10 )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, -1073741811, 1199701);
      NtfsRaiseStatusInternal((__int64)a1, -1073741811, 0, 0, 1199701LL);
    }
    v48 = *v10;
    v49 = v10[1].m128i_i64[0];
    v56 = v48;
    v57 = v49;
    if ( (_mm_cvtsi128_si32(v48) & 1) == 0 )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, -1073741811, 1199718);
      NtfsRaiseStatusInternal((__int64)a1, -1073741811, 0, 0, 1199718LL);
    }
    v11 = 0x4000LL;
    if ( v48.m128i_i64[1] > 0x4000uLL )
    {
      if ( v48.m128i_i64[1] >= 0x100000000uLL )
      {
        v11 = 0x100000000LL;
        v48.m128i_i64[1] = 0x100000000LL;
        goto LABEL_34;
      }
      while ( (unsigned __int64)(unsigned int)v11 < v48.m128i_i64[1] )
        LODWORD(v11) = 4 * v11;
      v11 = (unsigned int)v11;
    }
    v48.m128i_i64[1] = v11;
LABEL_34:
    v12 = v49;
    if ( v49 < 0x100000 )
      v12 = 0x100000LL;
    v49 = v12;
    v13 = v45;
    NtfsAcquireSharedVcb((__int64)a1, v45, 1);
    if ( (*(_DWORD *)(v13 + 7968) & 1) == 0 )
    {
      v14 = 0;
      v35 = 0;
      v34 = 0;
      v15 = 1;
      v43 = 1;
LABEL_38:
      if ( (unsigned __int16)v15 <= 2u )
      {
        if ( v15 == 2 )
        {
          ExReleaseResourceLite((PERESOURCE)(v13 + 2176));
          NtfsAcquireExclusiveVcb((__int64)a1, v13, 1);
        }
        v43 = ++v15;
        v16 = (struct _FAST_MUTEX *)(v13 + 616);
        while ( 1 )
        {
          v17 = 0LL;
          v47[0] = 0LL;
          KeAcquireGuardedMutex(v16);
          ExAcquireFastMutex((PFAST_MUTEX)(v13 + 2000));
          v18 = (_QWORD *)(v13 + 1984);
          if ( (_QWORD *)*v18 != v18 )
          {
            v17 = *(_QWORD *)(*v18 - 24LL);
            v47[0] = v17;
            ++*(_DWORD *)(v17 + 28);
            v4 = 1;
          }
          ExReleaseFastMutex((PFAST_MUTEX)(v13 + 2000));
          KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v13 + 616));
          v20 = v17 == 0;
          if ( !v17 )
            goto LABEL_57;
          v21 = v17;
          if ( *(_QWORD *)(v17 + 104) )
            goto LABEL_48;
          NtfsAcquireExclusiveFcb((__int64)a1, v17, 0LL, 1);
          if ( *(_QWORD *)(v17 + 104) )
            break;
LABEL_49:
          if ( (*(_DWORD *)(v17 + 4) & 0x20100) == 0 )
          {
            NtfsPostUsnChangeWithOverrideOption((__int64)a1, v17, 0x80000000, 0, 0LL, 0LL, 0LL);
            NtfsWriteUsnJournalChanges(a1);
            NtfsCheckpointCurrentTransaction((__int64)a1);
          }
          if ( v4 )
          {
            KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v13 + 616));
            --*(_DWORD *)(v17 + 28);
            v4 = 0;
            KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v13 + 616));
          }
          NtfsTeardownStructures((__int64)a1, v17, 0LL, 0, &v34);
          if ( !v34 )
          {
            NtfsReleaseFcb((__int64)a1, v17);
            if ( v14 )
              NtfsReleasePagingResourcePriv(v22, v17);
          }
          v14 = 0;
          v35 = 0;
          v20 = v17 == 0;
LABEL_57:
          v16 = (struct _FAST_MUTEX *)(v13 + 616);
          if ( v20 )
            goto LABEL_38;
        }
        NtfsReleaseFcb((__int64)a1, v17);
        v21 = v17;
LABEL_48:
        NtfsAcquirePagingResourceExclusive(v19, v21, 1u);
        v14 = 1;
        v35 = 1;
        NtfsAcquireExclusiveFcb((__int64)a1, v17, 0LL, 1);
        goto LABEL_49;
      }
      v12 = v49;
      v2 = v44;
      v5 = v40;
    }
    v23 = *(_QWORD *)(v13 + 40);
    if ( !v23 )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, -1073741128, 1199929);
      NtfsRaiseStatusInternal((__int64)a1, -1073741128, 0, 0, 1199929LL);
    }
    v24 = *(_DWORD *)(v13 + 4);
    if ( (v24 & 1) == 0 )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, -1073741202, 1199934);
      NtfsRaiseStatusInternal((__int64)a1, -1073741202, 0, 0, 1199934LL);
    }
    if ( (v24 & 0x2000000) != 0 )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, -1073741662, 1199939);
      NtfsRaiseStatusInternal((__int64)a1, -1073741662, 0, 0, 1199939LL);
    }
    if ( (v24 & 0x100000) != 0 )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, -1073741129, 1199948);
      NtfsRaiseStatusInternal((__int64)a1, -1073741129, 0, 0, 1199948LL);
    }
    if ( (v24 & 0x80000) == 0 )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, -1073741128, 1199953);
      NtfsRaiseStatusInternal((__int64)a1, -1073741128, 0, 0, 1199953LL);
    }
    NtfsAcquireExclusiveScbEx((__int64)a1, v23);
    v39 = 1;
    if ( *(_QWORD *)(v13 + 1904) < 0x2000000uLL )
    {
      if ( NtfsTelemetryGuard(0x800u) )
        NtfsTelemetryUsnEnableRangesFailed(a1, v13, &v56, &v48);
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, -1073741811, 1199978);
      NtfsRaiseStatusInternal((__int64)a1, -1073741811, 0, 0, 1199978LL);
    }
    ExAcquireResourceExclusiveLite((PERESOURCE)(v13 + 7992), 1u);
    v38 = 1;
    v54 = *(_QWORD *)(v13 + 7976);
    v55 = *(_QWORD *)(v13 + 7984);
    v53[0] = *(_DWORD *)(v13 + 7968);
    v53[1] = 0;
    if ( ExIsResourceAcquiredExclusiveLite((PERESOURCE)(v13 + 2176)) )
      ExConvertExclusiveToSharedLite((PERESOURCE)(v13 + 2176));
    memset(v59, 0, sizeof(v59));
    v25 = *(_QWORD *)(v13 + 7976);
    v59[2] = v25;
    v26 = *(_QWORD *)(v13 + 7984);
    v59[1] = v26;
    v59[3] = *(_QWORD *)(*(_QWORD *)(v13 + 40) + 32LL);
    if ( (*(_DWORD *)(v13 + 7968) & 1) != 0 )
      HIDWORD(v59[0]) |= 1u;
    if ( !v25 || v25 > v11 )
    {
      v5 = 1;
      v37 = 1;
      v59[2] = v11;
    }
    if ( !v26 || v26 > v12 )
    {
      v5 = 1;
      v37 = 1;
      v59[1] = v12;
    }
    if ( (v59[0] & 0x100000000LL) == 0 )
    {
      v5 = 1;
      v37 = 1;
      HIDWORD(v59[0]) |= 1u;
    }
    memset(v52, 0, 0x58uLL);
    v27 = 1;
    v36 = 1;
    v28 = NtfsLookupInFileRecord(
            (__int64)a1,
            *(_QWORD *)(*(_QWORD *)(v13 + 40) + 168LL),
            (_DWORD *)(*(_QWORD *)(*(_QWORD *)(v13 + 40) + 168LL) + 8LL),
            128,
            (PCUNICODE_STRING)&_Info,
            0LL,
            0,
            0LL,
            0,
            (__int64)v52);
    v42 = v28;
    if ( v28 )
    {
      NtfsMapAttributeValue((__int64)a1, *(_QWORD *)(*(_QWORD *)(v13 + 40) + 168LL), &v46, &v44, &Bcb, (int **)v52);
      if ( (unsigned int)v44 < 0x28 )
      {
        v37 = 1;
        goto LABEL_103;
      }
      v59[3] = *((_QWORD *)v46 + 3);
    }
    if ( !v5 )
    {
LABEL_124:
      v31 = v50;
      if ( v50 )
      {
        *(_QWORD *)(v2 + 56) = 8LL;
        *v31 = v59[3];
      }
      if ( NtfsTelemetryGuard(0x800u) )
        NtfsTelemetryUsnEnableRanges((_DWORD)a1, v13, (unsigned int)&v56, (unsigned int)v53, (__int64)&v48);
      v32 = Bcb;
      if ( Bcb )
      {
        if ( v52[2] )
          CcUnpinData(Bcb);
        else
          v52[2] = (__int64)Bcb;
        Bcb = 0LL;
      }
      if ( v27 )
        NtfsCleanupAttributeContext((__int64)v32, v52);
      ExReleaseResourceLite((PERESOURCE)(v13 + 7992));
      NtfsReleaseFcb((__int64)a1, *(_QWORD *)(*(_QWORD *)(v13 + 40) + 168LL));
      ExReleaseResourceLite((PERESOURCE)(v13 + 2176));
      NtfsExtendedCompleteRequestInternal((__int64)a1, v2, 0, v2 != 0, 1);
      return 0LL;
    }
LABEL_103:
    if ( !v28 )
      goto LABEL_114;
    if ( (unsigned int)v44 >= 0x28 )
    {
      v29 = v46;
      if ( *v46 == 18762 )
      {
        if ( v46[1] )
        {
LABEL_113:
          if ( v28 )
          {
            if ( (unsigned int)v44 < 0x28 )
              goto LABEL_123;
            v29 = v46;
            if ( *v46 != 18762 || v46[1] < 2u )
              goto LABEL_123;
            HIDWORD(v59[0]) |= *((_DWORD *)v46 + 1);
            LODWORD(Length) = 28;
            NtfsChangeAttributeValue(
              (__int64)a1,
              *(_QWORD *)(*(_QWORD *)(v13 + 40) + 168LL),
              4u,
              (char *)v59 + 4,
              Length,
              0,
              1,
              0,
              0,
              v52);
            if ( v52[2] )
            {
              v29 = Bcb;
              if ( !Bcb )
                goto LABEL_123;
              CcUnpinData(Bcb);
            }
            else
            {
              v52[2] = (__int64)Bcb;
            }
            Bcb = 0LL;
            goto LABEL_123;
          }
LABEL_114:
          LODWORD(v59[0]) = 149834;
          NtfsCreateAttributeWithValue(
            (__int64)a1,
            *(_QWORD *)(*(_QWORD *)(v13 + 40) + 168LL),
            128,
            (const UNICODE_STRING *)&_Info,
            v59,
            0x28u,
            0,
            0LL,
            1,
            v52);
LABEL_123:
          NtfsCleanupAttributeContext((__int64)v29, v52);
          v27 = 0;
          v36 = 0;
          *(_QWORD *)(v13 + 7976) = v59[2];
          *(_QWORD *)(v13 + 7984) = v59[1];
          *(_DWORD *)(v13 + 7968) |= 1u;
          goto LABEL_124;
        }
      }
    }
    if ( v52[2] )
    {
      if ( !Bcb )
      {
LABEL_112:
        NtfsDeleteAttributeRecord((__int64)a1, *(_QWORD *)(*(_QWORD *)(v13 + 40) + 168LL), 5, (int **)v52);
        NtfsCleanupAttributeContext(v30, v52);
        memset(v52, 0, 0x58uLL);
        v28 = 0;
        v42 = 0;
        goto LABEL_113;
      }
      CcUnpinData(Bcb);
    }
    else
    {
      v52[2] = (__int64)Bcb;
    }
    Bcb = 0LL;
    goto LABEL_112;
  }
  if ( (_BYTE)NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal((__int64)a1, -1073741790, 1199670);
  NtfsExtendedCompleteRequestInternal((__int64)a1, v2, -1073741790, 1u, 0);
  if ( (_BYTE)NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, -1073741790, 1199671);
  return 3221225506LL;
}
