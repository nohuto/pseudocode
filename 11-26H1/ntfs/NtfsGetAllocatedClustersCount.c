/*
 * XREFs of NtfsGetAllocatedClustersCount @ 0x14023BCF4
 * Callers:
 *     NtfsTelemetryVolumeInfo @ 0x14023A4AC (NtfsTelemetryVolumeInfo.c)
 * Callees:
 *     NtfsProcessException @ 0x140002350 (NtfsProcessException.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseVcb @ 0x14000CFB0 (NtfsReleaseVcb.c)
 *     NtfsReleaseFcbEx @ 0x14000D580 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveFcb @ 0x14000F8A0 (NtfsAcquireExclusiveFcb.c)
 *     NtfsRaiseStatusInternal @ 0x140011510 (NtfsRaiseStatusInternal.c)
 *     NtfsGetNextNtfsMcbEntry @ 0x14001D4C0 (NtfsGetNextNtfsMcbEntry.c)
 *     NtfsLookupNtfsMcbEntryWithSyncFlag @ 0x14001F610 (NtfsLookupNtfsMcbEntryWithSyncFlag.c)
 *     NtfsExceptionFilter @ 0x140024D00 (NtfsExceptionFilter.c)
 *     NtfsAttachRepairInfoPriv @ 0x140040EEC (NtfsAttachRepairInfoPriv.c)
 *     memset @ 0x14005A640 (memset.c)
 *     NtfsLookupInFileRecord @ 0x140132040 (NtfsLookupInFileRecord.c)
 *     NtfsPreloadAllocationInternal @ 0x14014BC40 (NtfsPreloadAllocationInternal.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x14014D2B0 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsUpdateScbFromAttribute @ 0x140161114 (NtfsUpdateScbFromAttribute.c)
 *     NtfsCleanupAttributeContext @ 0x140172D90 (NtfsCleanupAttributeContext.c)
 *     NtfsAcquireSharedVcb @ 0x1401BECE0 (NtfsAcquireSharedVcb.c)
 */

__int64 __fastcall NtfsGetAllocatedClustersCount(__int64 a1, __int64 a2, _QWORD *a3, _QWORD *a4, __int64 *a5)
{
  __int64 v9; // rbx
  __int64 v10; // r13
  __int64 v11; // rcx
  int v12; // eax
  unsigned int v13; // ebx
  __int64 v14; // rax
  LONGLONG v15; // r14
  int v16; // r9d
  char v18; // [rsp+50h] [rbp-118h]
  char v19; // [rsp+51h] [rbp-117h]
  char v20; // [rsp+52h] [rbp-116h]
  LONGLONG v21; // [rsp+58h] [rbp-110h] BYREF
  LONGLONG v22; // [rsp+60h] [rbp-108h] BYREF
  LONGLONG v23; // [rsp+68h] [rbp-100h]
  LONGLONG v24; // [rsp+70h] [rbp-F8h] BYREF
  __int64 v25; // [rsp+78h] [rbp-F0h] BYREF
  __int64 v26; // [rsp+80h] [rbp-E8h]
  __int64 v27; // [rsp+88h] [rbp-E0h]
  int v28[2]; // [rsp+90h] [rbp-D8h] BYREF
  __int64 v29; // [rsp+98h] [rbp-D0h]
  __int64 v30; // [rsp+A0h] [rbp-C8h]
  __int64 v31; // [rsp+A8h] [rbp-C0h]
  __int64 v32; // [rsp+B0h] [rbp-B8h]
  LONGLONG v33; // [rsp+B8h] [rbp-B0h]
  __int64 v34; // [rsp+C0h] [rbp-A8h]
  __int64 v35; // [rsp+C8h] [rbp-A0h]
  __int64 v36[19]; // [rsp+D0h] [rbp-98h] BYREF
  ULONG v37; // [rsp+178h] [rbp+10h] BYREF
  _QWORD *v38; // [rsp+180h] [rbp+18h]
  _QWORD *v39; // [rsp+188h] [rbp+20h]

  v39 = a4;
  v38 = a3;
  v19 = 0;
  v18 = 0;
  v24 = 0LL;
  v22 = 0LL;
  v21 = 0LL;
  *(_QWORD *)v28 = 0LL;
  v37 = 0;
  v25 = 0LL;
  v23 = 0LL;
  v26 = 0LL;
  v27 = 0LL;
  memset(v36, 0, 0x58uLL);
  v20 = 0;
  v9 = *(_QWORD *)(a2 + 184);
  v30 = v9;
  v31 = v9;
  v32 = *(_QWORD *)(a2 + 192);
  v10 = v32;
  if ( !ExIsResourceAcquiredSharedLite((PERESOURCE)(v32 + 2160)) )
  {
    NtfsAcquireSharedVcb(a1, v32, 1);
    v19 = 1;
  }
  if ( (*(_DWORD *)(v32 + 4) & 1) != 0 )
  {
    NtfsAcquireExclusiveFcb(a1, v9, a2, 8);
    v18 = 1;
    v12 = *(_DWORD *)(a2 + 512);
    if ( (v12 & 0x10000) != 0 )
      v13 = -1073741202;
    else
      v13 = (v12 & 0x1000000) != 0 ? 0xC0000008 : 0;
    if ( (v13 & 0x80000000) != 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, v13, 0x12747u);
      NtfsRaiseStatusInternal(a1, v13, 0LL, 0LL, 75591LL);
    }
    if ( (*(_DWORD *)(a2 + 200) & 0x20) == 0 )
    {
      v20 = 1;
      if ( !NtfsLookupInFileRecord(
              a1,
              *(_QWORD *)(a2 + 184),
              (_DWORD *)(*(_QWORD *)(a2 + 184) + 8LL),
              *(_DWORD *)(a2 + 256),
              (PCUNICODE_STRING)(a2 + 264),
              0LL,
              0,
              0LL,
              0,
              (__int64)v36) )
      {
        if ( *(_DWORD *)(a2 + 256) != 160 )
        {
          NtfsAttachCorruption_BadOrOrphanFRS(
            a1,
            2,
            75635,
            v16,
            (_DWORD *)(*(_QWORD *)(a2 + 184) + 8LL),
            *(_QWORD *)(a2 + 184),
            0);
          NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x1A900012773LL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x12773u);
          NtfsRaiseStatusInternal(
            a1,
            3221225730LL,
            (__int64 *)(*(_QWORD *)(a2 + 184) + 8LL),
            *(_QWORD *)(a2 + 184),
            75635LL);
        }
        goto LABEL_11;
      }
      NtfsUpdateScbFromAttribute(a1, a2, v36[0]);
    }
    if ( (*(_DWORD *)(a2 + 200) & 8) != 0
      || (LOBYTE(v11) = *(_BYTE *)(v32 + 488), v14 = (*(__int64 *)(a2 + 24) >> v11) - 1, v14 < 0)
      || (NtfsPreloadAllocationInternal(a1, a2, 0, 0LL, v14, 0LL),
          v29 = a2 + 400,
          !NtfsLookupNtfsMcbEntryWithSyncFlag(a2 + 400, 0LL, 0LL, (LONGLONG *)v28, &v22, &v21, &v25, &v37)) )
    {
LABEL_11:
      v13 = -1073741807;
      goto LABEL_36;
    }
    v24 = *(_QWORD *)v28 - v21;
    while ( 1 )
    {
      v15 = v23;
      if ( v22 >= 0 )
      {
        v15 = v21 + v23;
        v23 = v15;
        v33 = v15;
        v34 = ++v26;
      }
      v35 = ++v27;
      if ( !(unsigned __int8)NtfsGetNextNtfsMcbEntry(v29, &v25, ++v37, &v24, &v22, &v21) )
      {
        v37 = 0;
        if ( !(unsigned __int8)NtfsGetNextNtfsMcbEntry(v29, &v25, 0xFFFFFFFF, &v24, &v22, &v21) )
          break;
      }
    }
    v37 = -1;
    if ( a3 )
      *a3 = v15;
    if ( a4 )
      *a4 = v26;
    if ( a5 )
    {
      v11 = v27;
      *a5 = v27;
    }
  }
  else
  {
    v13 = -1073741202;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 0x12738u);
  }
LABEL_36:
  if ( v18 )
    NtfsReleaseFcbEx(a1, v30, 0);
  if ( v19 )
    NtfsReleaseVcb(a1, v10);
  if ( v20 )
    NtfsCleanupAttributeContext(v11, v36);
  if ( v13 == -1073741807 )
  {
    if ( a3 )
      *a3 = 0LL;
    if ( a4 )
      *a4 = 0LL;
    if ( a5 )
      *a5 = 0LL;
  }
  if ( NtfsStatusDebugFlags
    && v13
    && v13 != 294
    && v13 - 298 > 1
    && v13 != -1073741807
    && v13 + 2147483643 > 1
    && v13 != 259 )
  {
    NtfsStatusTraceAndDebugInternal(0LL, v13, 0x12838u);
  }
  return v13;
}
