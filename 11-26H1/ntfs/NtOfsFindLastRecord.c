/*
 * XREFs of NtOfsFindLastRecord @ 0x14018ADC8
 * Callers:
 *     NtfsInitializeSecurity @ 0x140175310 (NtfsInitializeSecurity.c)
 *     NtfsInitializeQuotaIndex @ 0x1402915D0 (NtfsInitializeQuotaIndex.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x14000D580 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireSharedFcb @ 0x1400108E0 (NtfsAcquireSharedFcb.c)
 *     NtfsRaiseStatusInternal @ 0x140011510 (NtfsRaiseStatusInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x140040EEC (NtfsAttachRepairInfoPriv.c)
 *     __security_check_cookie @ 0x14005A1B0 (__security_check_cookie.c)
 *     memset @ 0x14005A640 (memset.c)
 *     FindFirstIndexEntry @ 0x1401313F0 (FindFirstIndexEntry.c)
 *     NtfsAttachCorruption_IndexAttribute @ 0x140133548 (NtfsAttachCorruption_IndexAttribute.c)
 *     NtfsCleanupIndexContext @ 0x14018AAA0 (NtfsCleanupIndexContext.c)
 */

__int64 __fastcall NtOfsFindLastRecord(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  unsigned int v9; // esi
  _QWORD *v10; // r9
  unsigned __int16 *v11; // rdx
  unsigned __int16 *v12; // r8
  __int64 v13; // rax
  unsigned __int64 v14; // rax
  __int64 v16[46]; // [rsp+60h] [rbp-1B8h] BYREF

  v9 = 0;
  memset(v16, 0, sizeof(v16));
  v16[12] = (__int64)&v16[14];
  LOWORD(v16[41]) = 3;
  NtfsAcquireSharedFcb(a1, *(_QWORD *)(a2 + 184), a2, 0);
  FindFirstIndexEntry(a1, a2, a3, (__int64)v16);
  v10 = (_QWORD *)v16[38];
  v11 = (unsigned __int16 *)(*(_QWORD *)(v16[38] + 16) + **(unsigned int **)(v16[38] + 16));
  if ( (v11[6] & 2) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000272, 0x2D03DBu);
    v9 = -1073741198;
  }
  else
  {
    if ( v16[38] == v16[12] )
    {
      *(_QWORD *)(a5 + 24) = v16[2];
      v16[2] = 0LL;
    }
    else
    {
      *(_QWORD *)(a5 + 24) = *(_QWORD *)v16[38];
      *v10 = 0LL;
    }
    *(_QWORD *)(a5 + 16) = 0LL;
    do
    {
      v12 = v11;
      v13 = v11[4];
      if ( !(_WORD)v13 )
      {
        NtfsAttachCorruption_IndexAttribute(
          a1,
          *(_QWORD *)(a2 + 184) + 8LL,
          2950153,
          0,
          (__int64 *)(*(_QWORD *)(a2 + 184) + 8LL),
          *(_QWORD *)(a2 + 184),
          *(_DWORD *)(a2 + 256),
          *(_WORD *)(a2 + 264) >> 1,
          *(void **)(a2 + 272));
        NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x142002D0409LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x2D0409u);
        NtfsRaiseStatusInternal(
          a1,
          3221225730LL,
          (__int64 *)(*(_QWORD *)(a2 + 184) + 8LL),
          *(_QWORD *)(a2 + 184),
          2950153LL);
      }
      v11 = (unsigned __int16 *)((char *)v11 + v13);
      v14 = v10[2];
      if ( (unsigned __int64)v11 < v14 || (unsigned __int64)(v11 + 8) > v14 + *(unsigned int *)(v14 + 8) )
      {
        NtfsAttachCorruption_IndexAttribute(
          a1,
          *(_QWORD *)(a2 + 184) + 8LL,
          2950162,
          0,
          (__int64 *)(*(_QWORD *)(a2 + 184) + 8LL),
          *(_QWORD *)(a2 + 184),
          *(_DWORD *)(a2 + 256),
          *(_WORD *)(a2 + 264) >> 1,
          *(void **)(a2 + 272));
        NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x129002D0412LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x2D0412u);
        NtfsRaiseStatusInternal(
          a1,
          3221225730LL,
          (__int64 *)(*(_QWORD *)(a2 + 184) + 8LL),
          *(_QWORD *)(a2 + 184),
          2950162LL);
      }
    }
    while ( (v11[6] & 2) == 0 );
    *(_QWORD *)(a4 + 8) = v12 + 8;
    *(_DWORD *)a4 = v12[5];
    *(_QWORD *)(a4 + 24) = (char *)v12 + *v12;
    *(_DWORD *)(a4 + 16) = v12[1];
  }
  NtfsCleanupIndexContext(a1, (__int64)v16);
  NtfsReleaseFcbEx(a1, *(_QWORD *)(a2 + 184), 0);
  return v9;
}
