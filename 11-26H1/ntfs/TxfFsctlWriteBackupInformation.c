/*
 * XREFs of TxfFsctlWriteBackupInformation @ 0x140101D98
 * Callers:
 *     TxfFsctl @ 0x1402476B8 (TxfFsctl.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x14000D580 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveFcb @ 0x14000F8A0 (NtfsAcquireExclusiveFcb.c)
 *     NtfsRaiseStatusInternal @ 0x140011510 (NtfsRaiseStatusInternal.c)
 *     McTemplateU0ppwwd_EtwWriteTransfer @ 0x14003F758 (McTemplateU0ppwwd_EtwWriteTransfer.c)
 *     memset @ 0x14005A640 (memset.c)
 *     TxfFsctlCreateSecondaryRm @ 0x1400FE9E8 (TxfFsctlCreateSecondaryRm.c)
 *     NtfsLookupInFileRecord @ 0x140132040 (NtfsLookupInFileRecord.c)
 *     NtfsCheckpointCurrentTransaction @ 0x14016A0D0 (NtfsCheckpointCurrentTransaction.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x14016E304 (TxfUpdateTxfDataAttributeMembers.c)
 *     NtfsCleanupAttributeContext @ 0x140172D90 (NtfsCleanupAttributeContext.c)
 *     TxfAddTxfDataAttribute @ 0x1401979E8 (TxfAddTxfDataAttribute.c)
 *     NtfsIsIndexEmpty @ 0x140246328 (NtfsIsIndexEmpty.c)
 *     TxfAddTxfAttributeToTxfDirectory @ 0x14027E328 (TxfAddTxfAttributeToTxfDirectory.c)
 */

__int64 __fastcall TxfFsctlWriteBackupInformation(__int64 a1, __int64 a2, unsigned int a3, unsigned __int16 *a4)
{
  unsigned int SecondaryRm; // ebx
  __int64 v9; // r14
  __int64 v10; // r15
  unsigned int v11; // eax
  unsigned __int16 v13; // r10
  __int16 v14; // r8
  int v15; // edx
  unsigned int v16; // r8d
  __int64 v17; // rcx
  char v18; // r12
  int v19; // eax
  unsigned int v20; // r8d
  int v21; // [rsp+20h] [rbp-E8h]
  int v22; // [rsp+20h] [rbp-E8h]
  char v23; // [rsp+70h] [rbp-98h]
  _QWORD v24[12]; // [rsp+80h] [rbp-88h] BYREF

  SecondaryRm = 0;
  v9 = *(_QWORD *)(*(_QWORD *)(a2 + 24) + 184LL);
  v10 = *(_QWORD *)(v9 + 320);
  memset(v24, 0, 0x58uLL);
  v23 = 0;
  if ( !a4 || !a3 )
  {
    if ( NtfsStatusDebugFlags )
    {
      v16 = 2692035;
      goto LABEL_55;
    }
    return (unsigned int)-1073741811;
  }
  v11 = *a4;
  if ( a3 < v11 || v11 < 0x38 || a4[1] != 1 )
  {
    if ( NtfsStatusDebugFlags )
    {
      v16 = 2692045;
      goto LABEL_55;
    }
    return (unsigned int)-1073741811;
  }
  if ( v10 == *(_QWORD *)(*(_QWORD *)(v10 + 16) + 6248LL) && (*((_DWORD *)a4 + 2) & 1) == 0 )
    return 0LL;
  if ( (*(_DWORD *)(*(_QWORD *)(a1 + 104) + 4LL) & 0x2000000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC00000A2, 0x2913E1u);
    return 3221225634LL;
  }
  if ( !_InterlockedCompareExchange((volatile signed __int32 *)(v10 + 132), 4, 4) || (*((_DWORD *)a4 + 2) & 1) != 0 )
  {
    v13 = a4[2];
    a4[2] = 0;
    v14 = 0;
    v15 = 0;
    if ( *a4 >= 2u )
    {
      do
        v14 ^= a4[v15++];
      while ( 2 * (unsigned __int64)(unsigned int)(v15 + 1) <= *a4 );
    }
    if ( v13 != v14 )
    {
      if ( NtfsStatusDebugFlags )
      {
        v16 = 2692099;
LABEL_55:
        SecondaryRm = -1073741811;
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, v16);
        return SecondaryRm;
      }
      return (unsigned int)-1073741811;
    }
    if ( (*((_DWORD *)a4 + 2) & 1) != 0 )
    {
      SecondaryRm = TxfFsctlCreateSecondaryRm(a1, a2, (__int64)a4);
      v18 = 0;
LABEL_49:
      if ( v23 )
        NtfsCleanupAttributeContext(v17, v24);
      if ( v18 )
        NtfsReleaseFcbEx(a1, v9, 0);
      return SecondaryRm;
    }
    NtfsAcquireExclusiveFcb(a1, v9, 0LL, 0);
    v18 = 1;
    v17 = *(unsigned int *)(v9 + 8);
    if ( (_DWORD)v17 == 5 || *(_DWORD *)(*(_QWORD *)(v9 + 320) + 88LL) == (_DWORD)v17 )
    {
      SecondaryRm = -1073741811;
      if ( !NtfsStatusDebugFlags )
        goto LABEL_49;
      v20 = 2692125;
      goto LABEL_48;
    }
    v19 = *((_DWORD *)a4 + 2);
    if ( (v19 & 2) != 0 )
    {
      if ( (*(_DWORD *)(v9 + 4) & 0x40000) != 0 )
      {
        SecondaryRm = -2145845183;
        if ( !NtfsStatusDebugFlags )
          goto LABEL_49;
        v20 = 2692136;
LABEL_48:
        NtfsStatusTraceAndDebugInternal(0LL, SecondaryRm, v20);
        goto LABEL_49;
      }
      *(_QWORD *)(v9 + 312) = *((_QWORD *)a4 + 2);
      TxfAddTxfDataAttribute(a1, 0, 1, 0LL);
      TxfUpdateTxfDataAttributeMembers(
        a1,
        v9,
        v21,
        *((_DWORD *)a4 + 3) & 3,
        0,
        (__int64)(a4 + 12),
        (__int64)(a4 + 16),
        (__int64)(a4 + 20),
        0LL,
        0LL,
        (__int64)(a4 + 24));
    }
    else if ( (v19 & 4) != 0 )
    {
      v23 = 1;
      if ( !(unsigned __int8)NtfsLookupInFileRecord(a1, v9, &NtfsFileNameIndex, 0LL, 0, 0LL, 0, (__int64)v24) )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0190006, 0x29146Bu);
        NtfsRaiseStatusInternal(a1, 3222863878LL, (__int64 *)(v9 + 8), v9, 2692203LL);
      }
      if ( !(unsigned __int8)NtfsIsIndexEmpty(v24[0]) )
      {
        SecondaryRm = -1072103367;
        if ( !NtfsStatusDebugFlags )
          goto LABEL_49;
        v20 = 2692192;
        goto LABEL_48;
      }
      TxfAddTxfAttributeToTxfDirectory(a1, v10, v9);
      TxfUpdateTxfDataAttributeMembers(a1, v9, v22, 0, 0, 0LL, 0LL, 0LL, (__int64)(a4 + 8), 0LL, (__int64)(a4 + 24));
    }
    else
    {
      TxfAddTxfDataAttribute(a1, 0, 0, 0LL);
    }
    NtfsCheckpointCurrentTransaction(a1);
    goto LABEL_49;
  }
  if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
    && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x20) != 0 )
  {
    McTemplateU0ppwwd_EtwWriteTransfer(
      *(_QWORD *)(*(_QWORD *)(v9 + 96) + 248LL) + 32LL,
      &txfctrl_c5100,
      KeGetCurrentThread());
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 0x2913F7u);
  return 3221225506LL;
}
