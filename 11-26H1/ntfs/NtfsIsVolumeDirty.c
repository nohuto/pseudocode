/*
 * XREFs of NtfsIsVolumeDirty @ 0x140236AC0
 * Callers:
 *     NtfsUserFsRequest @ 0x1401DA400 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x140004D80 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x14000D580 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireSharedFcb @ 0x1400108E0 (NtfsAcquireSharedFcb.c)
 *     NtfsRaiseStatusInternal @ 0x140011510 (NtfsRaiseStatusInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x140040EEC (NtfsAttachRepairInfoPriv.c)
 *     memset @ 0x14005A640 (memset.c)
 *     NtfsLookupInFileRecord @ 0x140132040 (NtfsLookupInFileRecord.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x14014D2B0 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsCleanupAttributeContext @ 0x140172D90 (NtfsCleanupAttributeContext.c)
 */

__int64 __fastcall NtfsIsVolumeDirty(__int64 a1, _QWORD *a2)
{
  __int64 v4; // r14
  _DWORD *v5; // rsi
  __int64 v6; // rax
  __int64 v7; // r15
  __int64 v8; // rax
  __int64 v9; // r14
  int v10; // eax
  int v11; // r9d
  __int64 v12; // rcx
  unsigned int v14; // esi
  unsigned int v15; // r8d
  __int64 v16; // rcx
  _QWORD v17[17]; // [rsp+50h] [rbp-88h] BYREF

  memset(v17, 0, 0x58uLL);
  v4 = a2[23];
  v5 = (_DWORD *)a2[3];
  if ( !v5 )
  {
    v16 = a2[1];
    if ( !v16 )
    {
      v14 = -1073741592;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC00000E8, 0x1225E6u);
      NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741592, a2 != 0LL, 0);
      if ( !NtfsStatusDebugFlags )
        return v14;
      v15 = 1189351;
      goto LABEL_28;
    }
    v5 = (*(_BYTE *)(v16 + 10) & 5) != 0
       ? *(_DWORD **)(v16 + 24)
       : MmMapLockedPagesSpecifyCache((PMDL)v16, 0, MmCached, 0LL, 0, 0x40000010u);
    if ( !v5 )
    {
      v14 = -1073741670;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC000009A, 0x1225E0u);
      NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741670, a2 != 0LL, 0);
      if ( !NtfsStatusDebugFlags )
        return v14;
      v15 = 1189345;
      goto LABEL_28;
    }
  }
  if ( *(_DWORD *)(v4 + 8) < 4u )
  {
    v14 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x1225F1u);
    NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741811, a2 != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
      return v14;
    v15 = 1189362;
    goto LABEL_28;
  }
  *v5 = 0;
  v6 = *(_QWORD *)(v4 + 48);
  v7 = *(_QWORD *)(v6 + 24);
  if ( v7 )
  {
    v8 = *(_QWORD *)(v6 + 32);
    v9 = *(_QWORD *)(v7 + 192);
    if ( !v8 )
    {
LABEL_33:
      v14 = -1073741811;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x122600u);
      NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741811, a2 != 0LL, 0);
      if ( !NtfsStatusDebugFlags )
        return v14;
      v15 = 1189377;
      goto LABEL_28;
    }
    v10 = *(unsigned __int8 *)(v8 + 88);
  }
  else
  {
    v9 = 0LL;
    v10 = 1;
  }
  if ( v10 != 4 )
    goto LABEL_33;
  NtfsAcquireSharedFcb(a1, *(_QWORD *)(v7 + 184), v7, 0);
  if ( (*(_DWORD *)(v7 + 512) & 0x10000) != 0 )
  {
    NtfsReleaseFcbEx(a1, *(_QWORD *)(v7 + 184), 0);
    v14 = -1073741202;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000026E, 0x122611u);
    NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741202, a2 != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
      return v14;
    v15 = 1189394;
LABEL_28:
    NtfsStatusTraceAndDebugInternal(0LL, v14, v15);
    return v14;
  }
  ExAcquireResourceSharedLite((PERESOURCE)(v9 + 6800), 1u);
  if ( !NtfsLookupInFileRecord(
          a1,
          *(_QWORD *)(*(_QWORD *)(v9 + 192) + 184LL),
          (_DWORD *)(*(_QWORD *)(*(_QWORD *)(v9 + 192) + 184LL) + 8LL),
          112,
          0LL,
          0LL,
          0,
          0LL,
          0,
          (__int64)v17) )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(
      a1,
      2,
      1189422,
      v11,
      (_DWORD *)(*(_QWORD *)(*(_QWORD *)(v9 + 192) + 184LL) + 8LL),
      *(_QWORD *)(*(_QWORD *)(v9 + 192) + 184LL),
      0);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x1060012262ELL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000032, 0x12262Eu);
    NtfsRaiseStatusInternal(
      a1,
      3221225522LL,
      (__int64 *)(*(_QWORD *)(*(_QWORD *)(v9 + 192) + 184LL) + 8LL),
      *(_QWORD *)(*(_QWORD *)(v9 + 192) + 184LL),
      1189422LL);
  }
  v12 = v17[0] + *(unsigned __int16 *)(v17[0] + 20LL);
  if ( (*(_DWORD *)(v9 + 6908) & 7) != 0 )
    *v5 |= 1u;
  if ( (*(_BYTE *)(v12 + 10) & 4) != 0 )
    *v5 |= 2u;
  a2[7] = 4LL;
  ExReleaseResourceLite((PERESOURCE)(v9 + 6800));
  NtfsReleaseFcbEx(a1, *(_QWORD *)(v7 + 184), 0);
  if ( v17[2] )
  {
    CcUnpinData((PVOID)v17[2]);
    v17[2] = 0LL;
  }
  if ( v17[5] )
  {
    CcUnpinData((PVOID)v17[5]);
    v17[5] = 0LL;
  }
  if ( v17[9] )
  {
    CcUnpinData((PVOID)v17[9]);
    v17[9] = 0LL;
  }
  NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, 0, a2 != 0LL, 1);
  return 0LL;
}
