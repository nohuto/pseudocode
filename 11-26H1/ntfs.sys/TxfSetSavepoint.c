/*
 * XREFs of TxfSetSavepoint
 * Callers:
 *     TxfFsctlSavepoint
 * Callees:
 *     NtfsStatusTraceAndDebugInternal
 *     TxfDereferenceTransaction
 *     TxfTransFreeze
 */

__int64 __fastcall TxfSetSavepoint(__int64 a1, _DWORD *a2)
{
  unsigned int v4; // ebx
  unsigned int v5; // r8d
  __int64 v6; // rsi
  __int64 v7; // rdx
  char *v8; // rax
  _QWORD *v9; // rax
  __int64 v10; // rcx
  __int64 v12; // [rsp+60h] [rbp+18h] BYREF

  v4 = 0;
  TxfTransFreeze(a1, 0);
  ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(a1 + 24) + 80LL), 1u);
  if ( (*(_DWORD *)(a1 + 16) & 0x80u) == 0 )
  {
    if ( *(_DWORD *)(a1 + 448) )
    {
      v4 = -1072103352;
      if ( !NtfsStatusDebugFlags )
      {
        goto LABEL_13;
      }
      v5 = 3216477;
      goto LABEL_4;
    }
    *a2 = ++*(_DWORD *)(a1 + 352);
    v6 = a1 + 320;
    v7 = *(_QWORD *)(a1 + 320);
    if ( v7 == a1 + 320 || ClfsLsnGreater((const CLFS_LSN *)(a1 + 48), (const CLFS_LSN *)(v7 - 16)) )
    {
      v8 = (char *)ExAllocateFromLookasideListEx(&TxfSavepointLookasideList);
      *(_OWORD *)v8 = 0LL;
      *((_OWORD *)v8 + 1) = 0LL;
      *((_OWORD *)v8 + 2) = 0LL;
      *(_DWORD *)v8 = 3147545;
      *((_QWORD *)v8 + 1) = *(_QWORD *)(a1 + 40);
      *((_QWORD *)v8 + 2) = *(_QWORD *)(a1 + 48);
      *((_DWORD *)v8 + 1) = *a2;
      v9 = v8 + 32;
      v10 = *(_QWORD *)v6;
      if ( *(_QWORD *)(*(_QWORD *)v6 + 8LL) != v6 )
      {
        __fastfail(3u);
      }
      *v9 = v10;
      v9[1] = v6;
      *(_QWORD *)(v10 + 8) = v9;
      *(_QWORD *)v6 = v9;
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
  ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(a1 + 24) + 80LL));
  v12 = a1;
  TxfDereferenceTransaction(&v12, 1);
  return v4;
}
