/*
 * XREFs of TxfClearAllSavepoints @ 0x140109114
 * Callers:
 *     TxfFsctlSavepoint @ 0x140101784 (TxfFsctlSavepoint.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     TxfDereferenceTransaction @ 0x1401916D8 (TxfDereferenceTransaction.c)
 *     TxfTransFreeze @ 0x14025F0A4 (TxfTransFreeze.c)
 */

__int64 __fastcall TxfClearAllSavepoints(__int64 a1)
{
  unsigned int v2; // ebx
  unsigned int v3; // r8d
  _QWORD *v4; // rsi
  _QWORD *v5; // rdx
  __int64 v6; // rdx
  __int64 v8; // rcx
  _QWORD *v9; // rax
  __int64 v10; // [rsp+48h] [rbp+10h] BYREF

  v2 = 0;
  TxfTransFreeze(a1, 0LL);
  ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(a1 + 24) + 80LL), 1u);
  if ( (*(_DWORD *)(a1 + 16) & 0x80u) == 0 )
  {
    v4 = (_QWORD *)(a1 + 320);
    if ( (_QWORD *)*v4 == v4 )
    {
      v2 = -1073741811;
      if ( !NtfsStatusDebugFlags )
        goto LABEL_10;
      v3 = 3217240;
      goto LABEL_4;
    }
    while ( 1 )
    {
      v5 = (_QWORD *)*v4;
      if ( (_QWORD *)*v4 == v4 )
        break;
      v8 = *v5;
      v9 = (_QWORD *)v5[1];
      if ( *(_QWORD **)(*v5 + 8LL) != v5 || (_QWORD *)*v9 != v5 )
        __fastfail(3u);
      *v9 = v8;
      *(_QWORD *)(v8 + 8) = v9;
      ExFreeToLookasideListEx(&TxfSavepointLookasideList, v5 - 4);
    }
    *(_DWORD *)(a1 + 352) = 0;
  }
  else
  {
    v2 = -1073741431;
    if ( NtfsStatusDebugFlags )
    {
      v3 = 3217234;
LABEL_4:
      NtfsStatusTraceAndDebugInternal(0LL, v2, v3);
    }
  }
LABEL_10:
  ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(a1 + 24) + 80LL));
  v10 = a1;
  LOBYTE(v6) = 1;
  TxfDereferenceTransaction(&v10, v6);
  return v2;
}
