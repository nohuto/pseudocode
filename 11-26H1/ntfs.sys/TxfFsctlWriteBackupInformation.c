/*
 * XREFs of TxfFsctlWriteBackupInformation
 * Callers:
 *     TxfFsctl
 * Callees:
 *     McTemplateU0ppwwd_EtwWriteTransfer
 *     memset
 *     NtfsAcquireExclusiveFcb
 *     NtfsCheckpointCurrentTransaction
 *     NtfsCleanupAttributeContext
 *     NtfsIsIndexEmpty
 *     NtfsLookupInFileRecord
 *     NtfsRaiseStatusInternal
 *     NtfsReleaseFcbEx
 *     NtfsStatusTraceAndDebugInternal
 *     TxfAddTxfAttributeToTxfDirectory
 *     TxfAddTxfDataAttribute
 *     TxfFsctlCreateSecondaryRm
 *     TxfUpdateTxfDataAttributeMembers
 */

__int64 __fastcall TxfFsctlWriteBackupInformation(__int64 a1, __int64 a2, unsigned int a3, unsigned __int16 *a4)
{
  unsigned int SecondaryRm; // ebx
  LARGE_INTEGER *v9; // r14
  __int64 QuadPart; // r15
  unsigned int v11; // eax
  unsigned __int16 v13; // r10
  __int16 v14; // r8
  int v15; // edx
  unsigned int v16; // r8d
  __int64 LowPart; // rcx
  char v18; // r12
  int v19; // eax
  unsigned int v20; // r8d
  __int64 v21; // r8
  __int64 v22; // r9
  int v23; // [rsp+20h] [rbp-E8h]
  int v24; // [rsp+20h] [rbp-E8h]
  char v25; // [rsp+70h] [rbp-98h]
  __int64 v26[12]; // [rsp+80h] [rbp-88h] BYREF

  SecondaryRm = 0;
  v9 = *(LARGE_INTEGER **)(*(_QWORD *)(a2 + 24) + 184LL);
  QuadPart = v9[40].QuadPart;
  memset(v26, 0, 0x58uLL);
  v25 = 0;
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
  if ( QuadPart == *(_QWORD *)(*(_QWORD *)(QuadPart + 16) + 6248LL) && (*((_DWORD *)a4 + 2) & 1) == 0 )
  {
    return 0LL;
  }
  if ( (*(_DWORD *)(*(_QWORD *)(a1 + 104) + 4LL) & 0x2000000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC00000A2, 0x2913E1u);
    }
    return 3221225634LL;
  }
  if ( !_InterlockedCompareExchange((volatile signed __int32 *)(QuadPart + 132), 4, 4) || (*((_DWORD *)a4 + 2) & 1) != 0 )
  {
    v13 = a4[2];
    a4[2] = 0;
    v14 = 0;
    v15 = 0;
    if ( *a4 >= 2u )
    {
      do
      {
        v14 ^= a4[v15++];
      }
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
      if ( v25 )
      {
        NtfsCleanupAttributeContext(LowPart, v26);
      }
      if ( v18 )
      {
        NtfsReleaseFcbEx(a1, (__int64)v9, 0);
      }
      return SecondaryRm;
    }
    NtfsAcquireExclusiveFcb(a1, (__int64)v9, 0LL, 0);
    v18 = 1;
    LowPart = v9[1].LowPart;
    if ( (_DWORD)LowPart == 5 || *(_DWORD *)(v9[40].QuadPart + 88) == (_DWORD)LowPart )
    {
      SecondaryRm = -1073741811;
      if ( !NtfsStatusDebugFlags )
      {
        goto LABEL_49;
      }
      v20 = 2692125;
      goto LABEL_48;
    }
    v19 = *((_DWORD *)a4 + 2);
    if ( (v19 & 2) != 0 )
    {
      if ( (v9->HighPart & 0x40000) != 0 )
      {
        SecondaryRm = -2145845183;
        if ( !NtfsStatusDebugFlags )
        {
          goto LABEL_49;
        }
        v20 = 2692136;
LABEL_48:
        NtfsStatusTraceAndDebugInternal(0LL, SecondaryRm, v20);
        goto LABEL_49;
      }
      v9[39] = *(LARGE_INTEGER *)(a4 + 8);
      TxfAddTxfDataAttribute((_DWORD *)a1, QuadPart, v9, 0LL, 0, 1, 0LL);
      TxfUpdateTxfDataAttributeMembers(
        (_DWORD *)a1,
        v9,
        (__int64)(a4 + 12),
        *((_DWORD *)a4 + 3) & 3,
        v23,
        *((_DWORD *)a4 + 3) & 3,
        0,
        (_QWORD *)a4 + 3,
        (_QWORD *)a4 + 4,
        (_QWORD *)a4 + 5,
        0LL,
        0LL,
        (int *)a4 + 12);
    }
    else if ( (v19 & 4) != 0 )
    {
      v25 = 1;
      if ( !NtfsLookupInFileRecord(a1, (__int64)v9, &v9[1], 144LL, &NtfsFileNameIndex, 0LL, 0, 0LL, 0, (__int64)v26) )
      {
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(a1, 0xC0190006, 0x29146Bu);
        }
        NtfsRaiseStatusInternal(a1, -1072103418, (_DWORD)v9 + 8, (int)v9, 2692203LL);
      }
      if ( !NtfsIsIndexEmpty(v26[0]) )
      {
        SecondaryRm = -1072103367;
        if ( !NtfsStatusDebugFlags )
        {
          goto LABEL_49;
        }
        v20 = 2692192;
        goto LABEL_48;
      }
      TxfAddTxfAttributeToTxfDirectory((_DWORD *)a1, QuadPart, v9);
      TxfUpdateTxfDataAttributeMembers(
        (_DWORD *)a1,
        v9,
        v21,
        v22,
        v24,
        0,
        0,
        0LL,
        0LL,
        0LL,
        (_QWORD *)a4 + 2,
        0LL,
        (int *)a4 + 12);
    }
    else
    {
      TxfAddTxfDataAttribute((_DWORD *)a1, QuadPart, v9, 0LL, 0, 0, 0LL);
    }
    NtfsCheckpointCurrentTransaction(a1);
    goto LABEL_49;
  }
  if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
    && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x20) != 0 )
  {
    McTemplateU0ppwwd_EtwWriteTransfer(*(_QWORD *)(v9[12].QuadPart + 248) + 32LL, &txfctrl_c5100, KeGetCurrentThread());
  }
  if ( NtfsStatusDebugFlags )
  {
    NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 0x2913F7u);
  }
  return 3221225506LL;
}
