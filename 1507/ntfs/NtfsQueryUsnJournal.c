/*
 * XREFs of NtfsQueryUsnJournal @ 0x1C00BB9BC
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00BDBF0 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsAcquireSharedFcb @ 0x1C0006AD0 (NtfsAcquireSharedFcb.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000EA60 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseFcb @ 0x1C000F4D0 (NtfsReleaseFcb.c)
 *     NtfsRaiseStatusInternal @ 0x1C001B020 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 */

__int64 __fastcall NtfsQueryUsnJournal(__int64 a1, __int64 a2)
{
  _QWORD *v3; // rdi
  __int64 v5; // r13
  unsigned int v6; // r15d
  __int64 v7; // rax
  __int64 v8; // rbp
  __int64 v9; // rbp
  __int64 v10; // rax
  int v11; // ecx
  int v12; // eax
  __int64 v14; // rcx
  unsigned __int32 v15; // edi
  int v16; // r8d
  void *v17; // rcx
  __int64 v18; // [rsp+60h] [rbp+8h]

  *(_DWORD *)(a1 + 8) |= 1u;
  v3 = *(_QWORD **)(a2 + 24);
  v5 = *(_QWORD *)(a2 + 184);
  if ( !v3 )
  {
    v14 = *(_QWORD *)(a2 + 8);
    if ( !v14 )
    {
      v15 = -1073741592;
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, -1073741592, 2822715);
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741592, 1u, 0);
      if ( !(_BYTE)NtfsStatusDebugFlags )
        return v15;
      v16 = 2822716;
      goto LABEL_68;
    }
    if ( (*(_BYTE *)(v14 + 10) & 5) != 0 )
      v3 = *(_QWORD **)(v14 + 24);
    else
      v3 = MmMapLockedPagesSpecifyCache((PMDL)v14, 0, MmCached, 0LL, 0, 0x40000010u);
    if ( !v3 )
    {
      v15 = -1073741670;
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, -1073741670, 2822709);
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741670, 1u, 0);
      if ( !(_BYTE)NtfsStatusDebugFlags )
        return v15;
      v16 = 2822710;
      goto LABEL_68;
    }
  }
  v6 = 56;
  if ( *(_DWORD *)(v5 + 8) < 0x38u )
  {
    v15 = -1073741592;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741592, 2822725);
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741592, 1u, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v15;
    v16 = 2822726;
    goto LABEL_68;
  }
  v7 = *(_QWORD *)(v5 + 48);
  v8 = *(_QWORD *)(v7 + 24);
  if ( v8 )
  {
    v9 = *(_QWORD *)(v8 + 176);
    v10 = *(_QWORD *)(v7 + 32);
    v11 = *(_DWORD *)(v9 + 4);
    if ( (v11 & 1) == 0 && (!v10 || *(_BYTE *)(v10 + 88) != 4 || (v11 & 2) == 0) )
      NtfsRaiseStatusInternal(a1, -1073741202, 0, 0, 0LL);
    if ( !v10 )
      goto LABEL_60;
  }
  else
  {
    v9 = v18;
    v10 = 0LL;
  }
  if ( !v10 || (*(_WORD *)(v10 + 104) & 0x200) == 0 && (*(_BYTE *)(a2 + 64) || *(_BYTE *)(v5 + 1) != 4) )
  {
LABEL_60:
    v15 = -1073741790;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741790, 2822747);
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741790, 1u, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v15;
    v16 = 2822748;
LABEL_68:
    NtfsStatusTraceAndDebugInternal(0LL, v15, v16);
    return v15;
  }
  while ( *(_DWORD *)(a1 + 256) )
  {
    v17 = *(void **)(a1 + 16 * ((unsigned int)--*(_DWORD *)(a1 + 256) + 17LL));
    if ( v17 )
    {
      CcUnpinData(v17);
      *(_QWORD *)(a1 + 16 * (*(unsigned int *)(a1 + 256) + 17LL)) = 0LL;
    }
  }
  if ( !ExAcquireResourceSharedLite((PERESOURCE)(v9 + 2176), *(_BYTE *)(a1 + 8) & 1) )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741608, 1901484);
    NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 1901484LL);
  }
  v12 = *(_DWORD *)(v9 + 4);
  if ( (v12 & 1) == 0 )
  {
    ExReleaseResourceLite((PERESOURCE)(v9 + 2176));
    v15 = -1073741202;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741202, 2822760);
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741202, 1u, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v15;
    v16 = 2822761;
    goto LABEL_68;
  }
  if ( (v12 & 0x100000) != 0 )
  {
    ExReleaseResourceLite((PERESOURCE)(v9 + 2176));
    v15 = -1073741129;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741129, 2822771);
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741129, 1u, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v15;
    v16 = 2822772;
    goto LABEL_68;
  }
  if ( (v12 & 0x80000) == 0 )
  {
    ExReleaseResourceLite((PERESOURCE)(v9 + 2176));
    v15 = -1073741128;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741128, 2822778);
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741128, 1u, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v15;
    v16 = 2822779;
    goto LABEL_68;
  }
  NtfsAcquireSharedFcb(a1, *(_QWORD *)(*(_QWORD *)(v9 + 40) + 168LL), *(_QWORD *)(v9 + 40), 0);
  *v3 = *(_QWORD *)(v9 + 1920);
  v3[1] = *(_QWORD *)(v9 + 1936);
  v3[2] = *(_QWORD *)(*(_QWORD *)(v9 + 40) + 32LL);
  v3[3] = *(_QWORD *)(v9 + 1928);
  v3[4] = 0x7FFFFFFFFFFF0000LL;
  v3[5] = *(_QWORD *)(v9 + 1904);
  v3[6] = *(_QWORD *)(v9 + 1912);
  if ( *(_DWORD *)(v5 + 8) >= 0x3Cu )
  {
    v6 = 64;
    *((_DWORD *)v3 + 14) = 262146;
    if ( *(_DWORD *)(v5 + 8) < 0x40u )
      v6 = 60;
    else
      *((_DWORD *)v3 + 15) = 0;
    if ( *(_DWORD *)(v5 + 8) >= 0x50u )
    {
      *((_DWORD *)v3 + 15) = 0;
      v3[8] = 0LL;
      v3[9] = 0LL;
      ExAcquireResourceSharedLite((PERESOURCE)(v9 + 7992), 1u);
      if ( (*(_DWORD *)(v9 + 7968) & 1) != 0 )
      {
        *((_DWORD *)v3 + 15) |= 1u;
        v3[8] = *(_QWORD *)(v9 + 7976);
        v3[9] = *(_QWORD *)(v9 + 7984);
      }
      ExReleaseResourceLite((PERESOURCE)(v9 + 7992));
      v6 = 80;
    }
  }
  NtfsReleaseFcb(a1, *(_QWORD *)(*(_QWORD *)(v9 + 40) + 168LL));
  ExReleaseResourceLite((PERESOURCE)(v9 + 2176));
  *(_QWORD *)(a2 + 56) = v6;
  NtfsExtendedCompleteRequestInternal(a1, a2, 0, 1u, 1);
  return 0LL;
}
