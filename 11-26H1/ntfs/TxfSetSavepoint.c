/*
 * XREFs of TxfSetSavepoint @ 0x140112040
 * Callers:
 *     TxfFsctlSavepoint @ 0x140101784 (TxfFsctlSavepoint.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     TxfDereferenceTransaction @ 0x1401916D8 (TxfDereferenceTransaction.c)
 *     TxfTransFreeze @ 0x14025F0A4 (TxfTransFreeze.c)
 */

__int64 __fastcall TxfSetSavepoint(const CLFS_LSN *a1, _DWORD *a2)
{
  unsigned int v4; // ebx
  unsigned int v5; // r8d
  CLFS_LSN *v6; // rsi
  const CLFS_LSN *ullOffset; // rdx
  char *v8; // rax
  ULONGLONG *v9; // rax
  ULONGLONG v10; // rcx
  __int64 v11; // rdx
  const CLFS_LSN *v13; // [rsp+60h] [rbp+18h] BYREF

  v4 = 0;
  TxfTransFreeze(a1, 0LL);
  ExAcquireResourceExclusiveLite((PERESOURCE)(a1[3].ullOffset + 80), 1u);
  if ( (a1[2].offset.idxRecord & 0x80u) == 0 )
  {
    if ( a1[56].offset.idxRecord )
    {
      v4 = -1072103352;
      if ( !NtfsStatusDebugFlags )
        goto LABEL_13;
      v5 = 3216477;
      goto LABEL_4;
    }
    *a2 = ++a1[44].offset.idxRecord;
    v6 = (CLFS_LSN *)&a1[40];
    ullOffset = (const CLFS_LSN *)a1[40].ullOffset;
    if ( ullOffset == &a1[40] || ClfsLsnGreater(a1 + 6, ullOffset - 2) )
    {
      v8 = (char *)ExAllocateFromLookasideListEx(&TxfSavepointLookasideList);
      *(_OWORD *)v8 = 0LL;
      *((_OWORD *)v8 + 1) = 0LL;
      *((_OWORD *)v8 + 2) = 0LL;
      *(_DWORD *)v8 = 3147545;
      *((CLFS_LSN *)v8 + 1) = a1[5];
      *((CLFS_LSN *)v8 + 2) = a1[6];
      *((_DWORD *)v8 + 1) = *a2;
      v9 = (ULONGLONG *)(v8 + 32);
      v10 = v6->ullOffset;
      if ( *(CLFS_LSN **)(v6->ullOffset + 8) != v6 )
        __fastfail(3u);
      *v9 = v10;
      v9[1] = (ULONGLONG)v6;
      *(_QWORD *)(v10 + 8) = v9;
      v6->ullOffset = (ULONGLONG)v9;
    }
  }
  else
  {
    v4 = -1072103421;
    if ( NtfsStatusDebugFlags )
    {
      v5 = 3216467;
LABEL_4:
      NtfsStatusTraceAndDebugInternal(0LL, v4, v5);
    }
  }
LABEL_13:
  ExReleaseResourceLite((PERESOURCE)(a1[3].ullOffset + 80));
  v13 = a1;
  LOBYTE(v11) = 1;
  TxfDereferenceTransaction(&v13, v11);
  return v4;
}
