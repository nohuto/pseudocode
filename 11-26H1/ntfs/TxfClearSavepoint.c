/*
 * XREFs of TxfClearSavepoint @ 0x14010922C
 * Callers:
 *     TxfFsctlSavepoint @ 0x140101784 (TxfFsctlSavepoint.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     TxfDereferenceTransaction @ 0x1401916D8 (TxfDereferenceTransaction.c)
 *     TxfTransFreeze @ 0x14025F0A4 (TxfTransFreeze.c)
 */

__int64 __fastcall TxfClearSavepoint(__int64 a1)
{
  unsigned int v2; // ebx
  unsigned int v3; // r8d
  _QWORD *v4; // rdx
  __int64 v5; // rcx
  _QWORD *v6; // rax
  __int64 v7; // rdx
  __int64 v9; // [rsp+48h] [rbp+10h] BYREF

  v2 = 0;
  TxfTransFreeze(a1, 0LL);
  ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(a1 + 24) + 80LL), 1u);
  if ( (*(_DWORD *)(a1 + 16) & 0x80u) == 0 )
  {
    v4 = *(_QWORD **)(a1 + 320);
    if ( v4 == (_QWORD *)(a1 + 320) )
    {
      v2 = -1073741811;
      if ( !NtfsStatusDebugFlags )
        goto LABEL_11;
      v3 = 3217138;
      goto LABEL_4;
    }
    v5 = *v4;
    v6 = (_QWORD *)v4[1];
    if ( *(_QWORD **)(*v4 + 8LL) != v4 || (_QWORD *)*v6 != v4 )
      __fastfail(3u);
    *v6 = v5;
    *(_QWORD *)(v5 + 8) = v6;
    ExFreeToLookasideListEx(&TxfSavepointLookasideList, v4 - 4);
    --*(_DWORD *)(a1 + 352);
  }
  else
  {
    v2 = -1073741431;
    if ( NtfsStatusDebugFlags )
    {
      v3 = 3217132;
LABEL_4:
      NtfsStatusTraceAndDebugInternal(0LL, v2, v3);
    }
  }
LABEL_11:
  ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(a1 + 24) + 80LL));
  v9 = a1;
  LOBYTE(v7) = 1;
  TxfDereferenceTransaction(&v9, v7);
  return v2;
}
