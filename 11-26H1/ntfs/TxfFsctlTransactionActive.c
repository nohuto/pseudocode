/*
 * XREFs of TxfFsctlTransactionActive @ 0x140247F1C
 * Callers:
 *     TxfFsctl @ 0x1402476B8 (TxfFsctl.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseVcb @ 0x14000CFB0 (NtfsReleaseVcb.c)
 *     NtfsReleaseFcbEx @ 0x14000D580 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveFcb @ 0x14000F8A0 (NtfsAcquireExclusiveFcb.c)
 *     memset @ 0x14005A640 (memset.c)
 *     NtfsAcquireExclusiveVcb @ 0x1401BFCFC (NtfsAcquireExclusiveVcb.c)
 *     TxfReadRmRootFlags @ 0x14026C70C (TxfReadRmRootFlags.c)
 */

__int64 __fastcall TxfFsctlTransactionActive(__int64 a1, __int64 a2, unsigned int a3, bool *a4, _DWORD *a5)
{
  bool v8; // r14
  __int64 v9; // rbx
  char v10; // r15
  char v11; // r13
  unsigned int v12; // edx
  unsigned int v13; // r8d
  unsigned int v15; // r8d
  int v16; // [rsp+24h] [rbp-44h] BYREF
  __int64 v17; // [rsp+28h] [rbp-40h]

  v8 = 0;
  v9 = *(_QWORD *)(a2 + 96);
  v17 = v9;
  v10 = 0;
  v11 = 0;
  v16 = 0;
  if ( !a4 || !a3 )
  {
    if ( NtfsStatusDebugFlags )
    {
      v15 = 2693120;
      goto LABEL_27;
    }
    return 3221225485LL;
  }
  if ( a2 != *(_QWORD *)(*(_QWORD *)(v9 + 32) + 184LL) )
  {
    if ( NtfsStatusDebugFlags )
    {
      v15 = 2693129;
LABEL_27:
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, v15);
      return 3221225485LL;
    }
    return 3221225485LL;
  }
  if ( (*(_DWORD *)(v9 + 4) & 0x2000000) != 0 )
  {
    memset(a4, 0, a3);
    if ( (dword_1400998B8 & 0x1000000) != 0 || (*(_DWORD *)(v9 + 24) & 0x100000) != 0 )
      goto LABEL_15;
    NtfsAcquireExclusiveVcb(a1, v9, 1);
    v10 = 1;
    if ( *(_BYTE *)(v9 + 778) >= 3u )
    {
      if ( (*(_DWORD *)(v9 + 4) & 1) != 0 )
      {
        NtfsAcquireExclusiveFcb(a1, a2, 0LL, 0);
        v11 = 1;
        TxfReadRmRootFlags(a1, a2, &v16);
        v8 = (v16 & 0x100000) != 0;
        goto LABEL_15;
      }
      if ( NtfsStatusDebugFlags )
      {
        v12 = -1073741202;
        v13 = 2693183;
        goto LABEL_10;
      }
    }
    else if ( NtfsStatusDebugFlags )
    {
      v12 = -1073741156;
      v13 = 2693171;
LABEL_10:
      NtfsStatusTraceAndDebugInternal(0LL, v12, v13);
    }
LABEL_15:
    if ( v11 )
      NtfsReleaseFcbEx(a1, a2, 0);
    if ( v10 )
      NtfsReleaseVcb(a1, v9);
    *a4 = v8;
    *a5 = 1;
    return 0LL;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 0xC0190047, 0x291811u);
  return 3222863943LL;
}
