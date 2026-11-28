/*
 * XREFs of NtfsGetCompression @ 0x14023172C
 * Callers:
 *     NtfsUserFsRequest @ 0x1401DA400 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x140004D80 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x14000D580 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireSharedFcb @ 0x1400108E0 (NtfsAcquireSharedFcb.c)
 *     NtfsRaiseStatusInternal @ 0x140011510 (NtfsRaiseStatusInternal.c)
 *     NtfsUpdateIndexScbFromAttribute @ 0x1401325F0 (NtfsUpdateIndexScbFromAttribute.c)
 */

__int64 __fastcall NtfsGetCompression(__int64 a1, _QWORD *a2)
{
  __int64 v4; // rsi
  _WORD *v5; // r15
  __int64 v6; // rcx
  __int64 v7; // r14
  __int64 v8; // rcx
  int v9; // edx
  int v10; // eax
  int v11; // eax
  unsigned int v12; // esi
  __int16 v13; // ax
  __int64 v15; // rcx
  unsigned int v16; // r8d
  unsigned int v17; // r8d

  v4 = a2[23];
  v5 = (_WORD *)a2[3];
  if ( v5 )
    goto LABEL_2;
  v15 = a2[1];
  if ( !v15 )
  {
    v12 = -1073741592;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC00000E8, 0x121676u);
    NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741592, a2 != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
      return v12;
    v16 = 1185399;
    goto LABEL_31;
  }
  if ( (*(_BYTE *)(v15 + 10) & 5) != 0 )
    v5 = *(_WORD **)(v15 + 24);
  else
    v5 = MmMapLockedPagesSpecifyCache((PMDL)v15, 0, MmCached, 0LL, 0, 0x40000010u);
  if ( !v5 )
  {
    v12 = -1073741670;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000009A, 0x121670u);
    NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741670, a2 != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
      return v12;
    v16 = 1185393;
LABEL_31:
    NtfsStatusTraceAndDebugInternal(0LL, v12, v16);
    return v12;
  }
LABEL_2:
  if ( *(_DWORD *)(v4 + 8) < 2u )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x121681u);
    NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741811, a2 != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
      return 3221225485LL;
    v17 = 1185410;
    goto LABEL_57;
  }
  *v5 = 0;
  v6 = *(_QWORD *)(v4 + 48);
  v7 = *(_QWORD *)(v6 + 24);
  if ( v7 )
  {
    v8 = *(_QWORD *)(v6 + 32);
    v9 = *(_DWORD *)(*(_QWORD *)(v7 + 192) + 4LL);
    if ( (v9 & 1) == 0 && (!v8 || *(_BYTE *)(v8 + 88) != 4 || (v9 & 2) == 0) )
      NtfsRaiseStatusInternal(a1, 3221226094LL, 0LL, 0LL, 0LL);
    if ( !v8 )
      goto LABEL_41;
    v10 = *(unsigned __int8 *)(v8 + 88);
  }
  else
  {
    v8 = 0LL;
    v10 = 1;
  }
  if ( (unsigned int)(v10 - 2) > 1 )
  {
LABEL_41:
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x121690u);
    NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741811, a2 != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
      return 3221225485LL;
    v17 = 1185426;
    goto LABEL_57;
  }
  if ( v8 && (*(_DWORD *)(v8 + 4) & 0x2000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x12169Du);
    NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741811, a2 != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
      return 3221225485LL;
    v17 = 1185438;
LABEL_57:
    NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, v17);
    return 3221225485LL;
  }
  NtfsAcquireSharedFcb(a1, *(_QWORD *)(v7 + 184), v7, 0);
  v11 = *(_DWORD *)(v7 + 512);
  if ( (v11 & 0x10000) != 0 )
    v12 = -1073741202;
  else
    v12 = (v11 & 0x1000000) != 0 ? 0xC0000008 : 0;
  if ( (v12 & 0x80000000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, v12, 0x1216A9u);
    NtfsReleaseFcbEx(a1, *(_QWORD *)(v7 + 184), 0);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, v12, 0x1216ABu);
    NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, v12, a2 != 0LL, (v12 & 0x80000000) == 0);
    return v12;
  }
  if ( *(_DWORD *)(v7 + 256) == 160 && !*(_DWORD *)(v7 + 736) )
    NtfsUpdateIndexScbFromAttribute(a1, v7, 0LL, 0);
  v13 = (unsigned __int8)*(_WORD *)(v7 + 460);
  *v5 = v13;
  if ( v13 )
    *v5 = v13 + 1;
  a2[7] = 2LL;
  NtfsReleaseFcbEx(a1, *(_QWORD *)(v7 + 184), 0);
  NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, 0, a2 != 0LL, 1);
  return 0LL;
}
