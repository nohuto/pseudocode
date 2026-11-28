/*
 * XREFs of NtfsIsVolumeDirty @ 0x1C0091DA0
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00BDBF0 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsAcquireSharedFcb @ 0x1C0006AD0 (NtfsAcquireSharedFcb.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000EA60 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseFcb @ 0x1C000F4D0 (NtfsReleaseFcb.c)
 *     NtfsRaiseStatusInternal @ 0x1C001B020 (NtfsRaiseStatusInternal.c)
 *     memset @ 0x1C0026280 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C003BF88 (NtfsAttachRepairInfoPriv.c)
 *     NtfsLookupInFileRecord @ 0x1C00C4CC0 (NtfsLookupInFileRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C00E48A0 (NtfsCleanupAttributeContext.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C016940C (NtfsAttachCorruption_BadFRS.c)
 */

__int64 __fastcall NtfsIsVolumeDirty(__int64 a1, _QWORD *a2)
{
  __int64 v4; // r14
  _DWORD *v5; // rdi
  __int64 v6; // rax
  __int64 v7; // r14
  __int64 v8; // r15
  __int64 v9; // rcx
  int v10; // eax
  int v11; // r9d
  __int64 v12; // rcx
  __int64 v13; // rcx
  __int64 v15; // rcx
  unsigned __int32 v16; // edi
  int v17; // r8d
  _QWORD v18[19]; // [rsp+50h] [rbp-98h] BYREF
  __int64 v19; // [rsp+F8h] [rbp+10h]

  v4 = a2[23];
  v5 = (_DWORD *)a2[3];
  if ( !v5 )
  {
    v15 = a2[1];
    if ( !v15 )
    {
      v16 = -1073741592;
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, -1073741592, 1196448);
      NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741592, 1u, 0);
      if ( !(_BYTE)NtfsStatusDebugFlags )
        return v16;
      v17 = 1196449;
      goto LABEL_44;
    }
    if ( (*(_BYTE *)(v15 + 10) & 5) != 0 )
      v5 = *(_DWORD **)(v15 + 24);
    else
      v5 = MmMapLockedPagesSpecifyCache((PMDL)v15, 0, MmCached, 0LL, 0, 0x40000010u);
    if ( !v5 )
    {
      v16 = -1073741670;
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, -1073741670, 1196442);
      NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741670, 1u, 0);
      if ( !(_BYTE)NtfsStatusDebugFlags )
        return v16;
      v17 = 1196443;
      goto LABEL_44;
    }
  }
  if ( *(_DWORD *)(v4 + 8) < 4u )
  {
    v16 = -1073741811;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741811, 1196459);
    NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741811, 1u, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v16;
    v17 = 1196460;
    goto LABEL_44;
  }
  *v5 = 0;
  v6 = *(_QWORD *)(v4 + 48);
  v7 = *(_QWORD *)(v6 + 24);
  if ( v7 )
  {
    v8 = *(_QWORD *)(v7 + 176);
    v9 = *(_QWORD *)(v6 + 32);
    if ( !v9 )
    {
LABEL_32:
      v16 = -1073741811;
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, -1073741811, 1196474);
      NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741811, 1u, 0);
      if ( !(_BYTE)NtfsStatusDebugFlags )
        return v16;
      v17 = 1196475;
      goto LABEL_44;
    }
    v10 = *(unsigned __int8 *)(v9 + 88);
  }
  else
  {
    v10 = 1;
    v8 = v19;
  }
  if ( v10 != 4 )
    goto LABEL_32;
  NtfsAcquireSharedFcb(a1, *(_QWORD *)(v7 + 168), v7, 0);
  if ( (*(_DWORD *)(v7 + 496) & 0x10000) != 0 )
  {
    NtfsReleaseFcb(a1, *(_QWORD *)(v7 + 168));
    v16 = -1073741202;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741202, 1196491);
    NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741202, 1u, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v16;
    v17 = 1196492;
LABEL_44:
    NtfsStatusTraceAndDebugInternal(0LL, v16, v17);
    return v16;
  }
  ExAcquireResourceSharedLite((PERESOURCE)(v8 + 6816), 1u);
  memset(v18, 0, 0x58uLL);
  if ( !(unsigned __int8)NtfsLookupInFileRecord(
                           a1,
                           *(_QWORD *)(*(_QWORD *)(v8 + 184) + 168LL),
                           0LL,
                           0LL,
                           0,
                           0LL,
                           0,
                           (__int64)v18) )
  {
    NtfsAttachCorruption_BadFRS(
      a1,
      2,
      1196520,
      v11,
      *(_QWORD *)(*(_QWORD *)(v8 + 184) + 168LL) + 8LL,
      *(_QWORD *)(*(_QWORD *)(v8 + 184) + 168LL));
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x106001241E8LL);
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741774, 1196520);
    NtfsRaiseStatusInternal(
      a1,
      -1073741774,
      *(_QWORD *)(*(_QWORD *)(v8 + 184) + 168LL) + 8,
      *(_QWORD *)(*(_QWORD *)(v8 + 184) + 168LL),
      1196520LL);
  }
  v12 = v18[0] + *(unsigned __int16 *)(v18[0] + 20LL);
  if ( (*(_DWORD *)(v8 + 6924) & 7) != 0 )
    *v5 |= 1u;
  if ( (*(_BYTE *)(v12 + 10) & 4) != 0 )
    *v5 |= 2u;
  a2[7] = 4LL;
  ExReleaseResourceLite((PERESOURCE)(v8 + 6816));
  NtfsReleaseFcb(a1, *(_QWORD *)(v7 + 168));
  NtfsCleanupAttributeContext(v13, v18);
  NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, 0, 1u, 1);
  return 0LL;
}
