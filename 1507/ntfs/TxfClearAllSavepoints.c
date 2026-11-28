/*
 * XREFs of TxfClearAllSavepoints @ 0x1C01C8E38
 * Callers:
 *     TxfFsctlSavepoint @ 0x1C01BD12C (TxfFsctlSavepoint.c)
 * Callees:
 *     ExFreeToNPagedLookasideList @ 0x1C0004B80 (ExFreeToNPagedLookasideList.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     TxfDereferenceTransaction @ 0x1C0113738 (TxfDereferenceTransaction.c)
 *     TxfTransFreeze @ 0x1C01D8CB8 (TxfTransFreeze.c)
 */

__int64 __fastcall TxfClearAllSavepoints(__int64 a1)
{
  unsigned __int32 v2; // ebx
  int v3; // r8d
  __int64 **v4; // rsi
  __int64 *v5; // rax
  __int64 v6; // rdx
  __int64 **v7; // rcx
  __int64 v9; // [rsp+58h] [rbp+10h] BYREF

  v2 = 0;
  TxfTransFreeze(a1, 0LL);
  ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(a1 + 24) + 80LL), 1u);
  if ( (*(_DWORD *)(a1 + 16) & 0x80u) == 0 )
  {
    v4 = (__int64 **)(a1 + 320);
    if ( *v4 == (__int64 *)v4 )
    {
      v2 = -1073741811;
      if ( !(_BYTE)NtfsStatusDebugFlags )
        goto LABEL_14;
      v3 = 3217262;
      goto LABEL_4;
    }
    do
    {
      v5 = *v4;
      v6 = **v4;
      v7 = (__int64 **)(*v4)[1];
      if ( *(__int64 **)(v6 + 8) != *v4 || *v7 != v5 )
        __fastfail(3u);
      *v7 = (__int64 *)v6;
      *(_QWORD *)(v6 + 8) = v7;
      ExFreeToNPagedLookasideList(&TxfSavepointLookasideList, v5 - 4);
    }
    while ( *v4 != (__int64 *)v4 );
    *(_DWORD *)(a1 + 352) = 0;
  }
  else
  {
    v2 = -1073741431;
    if ( (_BYTE)NtfsStatusDebugFlags )
    {
      v3 = 3217257;
LABEL_4:
      NtfsStatusTraceAndDebugInternal(0LL, v2, v3);
    }
  }
LABEL_14:
  ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(a1 + 24) + 80LL));
  v9 = a1;
  TxfDereferenceTransaction(&v9, 1);
  return v2;
}
