/*
 * XREFs of TxfFsctlTransactionActive @ 0x1C01BD6FC
 * Callers:
 *     TxfFsctl @ 0x1C01B92B8 (TxfFsctl.c)
 * Callees:
 *     NtfsReleaseFcb @ 0x1C000F4D0 (NtfsReleaseFcb.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000F930 (NtfsAcquireExclusiveFcb.c)
 *     memset @ 0x1C0026280 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C0102008 (NtfsAcquireExclusiveVcb.c)
 *     TxfReadRmRootFlags @ 0x1C0114B1C (TxfReadRmRootFlags.c)
 */

__int64 __fastcall TxfFsctlTransactionActive(__int64 a1, __int64 a2, unsigned int a3, bool *a4, _DWORD *a5)
{
  __int64 v8; // rbx
  int v9; // r8d
  NTSTATUS v11; // edx
  int v12; // r8d
  char v13; // [rsp+20h] [rbp-28h]
  bool v14; // [rsp+21h] [rbp-27h]
  unsigned int v15; // [rsp+24h] [rbp-24h] BYREF
  __int64 v16; // [rsp+28h] [rbp-20h]

  v14 = 0;
  v8 = *(_QWORD *)(a2 + 88);
  v16 = v8;
  v13 = 0;
  v15 = 0;
  if ( !a4 || !a3 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
    {
      v9 = 2693029;
      goto LABEL_23;
    }
    return 3221225485LL;
  }
  if ( a2 != *(_QWORD *)(*(_QWORD *)(v8 + 32) + 168LL) )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
    {
      v9 = 2693038;
LABEL_23:
      NtfsStatusTraceAndDebugInternal(0LL, -1073741811, v9);
      return 3221225485LL;
    }
    return 3221225485LL;
  }
  if ( (*(_DWORD *)(v8 + 4) & 0x2000000) == 0 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, -1072103353, 2693046);
    return 3222863943LL;
  }
  memset(a4, 0, a3);
  NtfsAcquireExclusiveVcb(a1, v8, 1);
  if ( *(_BYTE *)(v8 + 786) >= 3u )
  {
    if ( (*(_DWORD *)(v8 + 4) & 1) != 0 )
    {
      NtfsAcquireExclusiveFcb(a1, a2, 0LL, 0);
      v13 = 1;
      TxfReadRmRootFlags(a1, a2, &v15);
      v14 = (v15 & 0x100000) != 0;
      goto LABEL_18;
    }
    if ( (_BYTE)NtfsStatusDebugFlags )
    {
      v11 = -1073741202;
      v12 = 2693082;
      goto LABEL_13;
    }
  }
  else if ( (_BYTE)NtfsStatusDebugFlags )
  {
    v11 = -1073741156;
    v12 = 2693070;
LABEL_13:
    NtfsStatusTraceAndDebugInternal(0LL, v11, v12);
  }
LABEL_18:
  if ( v13 )
    NtfsReleaseFcb(a1, a2);
  ExReleaseResourceLite((PERESOURCE)(v8 + 2176));
  *a4 = v14;
  *a5 = 1;
  return 0LL;
}
