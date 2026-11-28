/*
 * XREFs of NtfsQueryUsnJournal @ 0x140217760
 * Callers:
 *     NtfsUserFsRequest @ 0x1401DA400 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x140004D80 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseVcb @ 0x14000CFB0 (NtfsReleaseVcb.c)
 *     NtfsReleaseFcbEx @ 0x14000D580 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireSharedFcb @ 0x1400108E0 (NtfsAcquireSharedFcb.c)
 *     NtfsRaiseStatusInternal @ 0x140011510 (NtfsRaiseStatusInternal.c)
 *     McTemplateU0pdpwwpi_EtwWriteTransfer @ 0x140055304 (McTemplateU0pdpwwpi_EtwWriteTransfer.c)
 *     NtfsAcquireSharedVcb @ 0x1401BECE0 (NtfsAcquireSharedVcb.c)
 */

__int64 __fastcall NtfsQueryUsnJournal(__int64 a1, _QWORD *a2)
{
  _QWORD *v2; // r14
  __int64 v4; // r13
  int v6; // r12d
  __int64 v7; // rcx
  unsigned int v9; // r8d
  __int64 v10; // r15
  __int64 v11; // rdx
  __int64 v12; // rsi
  __int64 v13; // r15
  __int64 v14; // r9
  int v15; // eax
  int v16; // eax
  __int64 v17; // r15
  __int64 v18; // r10
  unsigned __int16 v19; // cx

  *(_DWORD *)(a1 + 12) |= 1u;
  v2 = (_QWORD *)a2[3];
  v4 = a2[23];
  v6 = 1;
  if ( !v2 )
  {
    v7 = a2[1];
    if ( !v7 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC00000E8, 0x2B1427u);
      NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741592, a2 != 0LL, 0);
      if ( !NtfsStatusDebugFlags )
        return 3221225704LL;
      v9 = 2823208;
      goto LABEL_70;
    }
    if ( (*(_BYTE *)(v7 + 10) & 5) != 0 )
      v2 = *(_QWORD **)(v7 + 24);
    else
      v2 = MmMapLockedPagesSpecifyCache((PMDL)v7, 0, MmCached, 0LL, 0, 0x40000010u);
    if ( !v2 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC000009A, 0x2B1421u);
      NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741670, a2 != 0LL, 0);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000009A, 0x2B1422u);
      return 3221225626LL;
    }
  }
  if ( *(_DWORD *)(v4 + 8) < 0x38u )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC00000E8, 0x2B1431u);
    NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741592, a2 != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
      return 3221225704LL;
    v9 = 2823218;
LABEL_70:
    NtfsStatusTraceAndDebugInternal(0LL, 0xC00000E8, v9);
    return 3221225704LL;
  }
  v10 = *(_QWORD *)(v4 + 48);
  v11 = *(_QWORD *)(v10 + 24);
  if ( v11 )
  {
    v12 = *(_QWORD *)(v11 + 192);
    v13 = *(_QWORD *)(v10 + 32);
    v14 = *(_QWORD *)(v11 + 184);
    v15 = *(_DWORD *)(v12 + 4);
    if ( (v15 & 1) == 0 )
    {
      if ( !v13 || *(_BYTE *)(v13 + 88) != 4 || (v15 & 2) == 0 )
        NtfsRaiseStatusInternal(a1, 3221226094LL, 0LL, 0LL, 0LL);
      goto LABEL_25;
    }
    if ( v13 )
    {
LABEL_25:
      NtfsAcquireSharedVcb(a1, *(_QWORD *)(v11 + 192), 1);
      v16 = *(_DWORD *)(v12 + 4);
      if ( (v16 & 1) != 0 )
      {
        if ( (v16 & 0x100000) != 0 || *(int *)(v12 + 24) < 0 )
        {
          NtfsReleaseVcb(a1, v12);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 0xC00002B7, 0x2B1470u);
          NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741129, a2 != 0LL, 0);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 0xC00002B7, 0x2B1471u);
          return 3221226167LL;
        }
        else if ( (v16 & 0x80000) != 0 )
        {
          NtfsAcquireSharedFcb(a1, *(_QWORD *)(*(_QWORD *)(v12 + 40) + 184LL), *(_QWORD *)(v12 + 40), 0);
          v17 = 56LL;
          *v2 = *(_QWORD *)(v12 + 1912);
          v2[1] = *(_QWORD *)(v12 + 1928);
          v2[2] = *(_QWORD *)(*(_QWORD *)(v12 + 40) + 32LL);
          v2[3] = *(_QWORD *)(v12 + 1920);
          v2[4] = *(_QWORD *)(v12 + 7776);
          v2[5] = *(_QWORD *)(v12 + 1896);
          v2[6] = *(_QWORD *)(v12 + 1904);
          if ( *(_DWORD *)(v4 + 8) >= 0x3Cu )
          {
            *((_DWORD *)v2 + 14) = 262146;
            if ( *(_DWORD *)(v4 + 8) < 0x40u )
            {
              v17 = 60LL;
            }
            else
            {
              v17 = 64LL;
              *((_DWORD *)v2 + 15) = 0;
            }
            if ( *(_DWORD *)(v4 + 8) >= 0x50u )
            {
              *((_DWORD *)v2 + 15) = 0;
              v2[8] = 0LL;
              v2[9] = 0LL;
              ExAcquireResourceSharedLite((PERESOURCE)(v12 + 8032), 1u);
              if ( (*(_DWORD *)(v12 + 8008) & 1) != 0 )
              {
                *((_DWORD *)v2 + 15) |= 1u;
                v2[8] = *(_QWORD *)(v12 + 8016);
                v2[9] = *(_QWORD *)(v12 + 8024);
              }
              ExReleaseResourceLite((PERESOURCE)(v12 + 8032));
              v17 = 80LL;
            }
          }
          NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(v12 + 40) + 184LL), 0);
          NtfsReleaseVcb(a1, v12);
          a2[7] = v17;
          NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, 0, a2 != 0LL, 1);
          return 0LL;
        }
        else
        {
          NtfsReleaseVcb(a1, v12);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 0xC00002B8, 0x2B1477u);
          NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741128, a2 != 0LL, 0);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 0xC00002B8, 0x2B1478u);
          return 3221226168LL;
        }
      }
      else
      {
        NtfsReleaseVcb(a1, v12);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC000026E, 0x2B1464u);
        NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741202, a2 != 0LL, 0);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 0x2B1465u);
        return 3221226094LL;
      }
    }
    v6 = 5;
  }
  else
  {
    v12 = 0LL;
    LOBYTE(v14) = 0;
  }
  if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
    && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x20) != 0 )
  {
    v18 = *(_QWORD *)(v12 + 248);
    v19 = *(_WORD *)(v18 + 6);
    if ( v19 > 0x40u || (v19 & 1) != 0 )
      v19 = 0;
    McTemplateU0pdpwwpi_EtwWriteTransfer(
      v19 >> 1,
      *(unsigned __int16 *)(v12 + 7872) >> 1,
      (__int64)KeGetCurrentThread(),
      v6,
      v12,
      *(_WORD *)(v12 + 7872) >> 1,
      *(_QWORD *)(v12 + 7880),
      v19 >> 1,
      v18 + 32,
      v14,
      *(_QWORD *)(*(_QWORD *)(v11 + 184) + 8LL));
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, 0xC0000022, 0x2B1457u);
  NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741790, a2 != 0LL, 0);
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 0x2B1458u);
  return 3221225506LL;
}
