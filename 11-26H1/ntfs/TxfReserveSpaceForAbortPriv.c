/*
 * XREFs of TxfReserveSpaceForAbortPriv @ 0x1401111C4
 * Callers:
 *     TxfTransWriteLogArray @ 0x140196C34 (TxfTransWriteLogArray.c)
 *     NtfsProcessRollbackStruct @ 0x1401F9310 (NtfsProcessRollbackStruct.c)
 *     TxfTransDoNextUndo @ 0x14023F904 (TxfTransDoNextUndo.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x140011510 (NtfsRaiseStatusInternal.c)
 *     NtfsAllocateDiskFullContext @ 0x14014951C (NtfsAllocateDiskFullContext.c)
 */

void __fastcall TxfReserveSpaceForAbortPriv(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v8; // rcx
  __int64 v9; // rax
  __int64 v10; // rcx
  _QWORD *v11; // rdx
  signed __int64 v12; // r8
  signed __int64 v13; // rcx
  signed __int64 v14; // rax
  signed __int64 v15; // rcx
  signed __int64 v16; // rax
  __int64 v17; // rax
  __int64 v18; // rcx
  _QWORD *v19; // rdx
  signed __int64 v20; // r8
  signed __int64 v21; // rcx
  signed __int64 v22; // rax
  signed __int64 v23; // rcx
  signed __int64 v24; // rax
  __int64 v25; // rcx
  __int64 v26; // rbx
  __int64 v27; // rbx
  __int64 v28; // rbx

  ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(a3 + 24) + 80LL), 1u);
  ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(a2 + 16) + 6376LL));
  v8 = *(_QWORD *)(a3 + 360);
  if ( v8 > 0 )
  {
    *(_QWORD *)(*(_QWORD *)(a2 + 16) + 6368LL) -= (v8 + *(unsigned int *)(*(_QWORD *)(a2 + 16) + 480LL)) >> *(_BYTE *)(*(_QWORD *)(a2 + 16) + 488LL);
    v9 = *(_QWORD *)(a2 + 16);
    v10 = *(_QWORD *)(v9 + 6368);
    if ( v10 < *(_QWORD *)(v9 + 8328) )
      *(_QWORD *)(v9 + 8328) = v10;
    v11 = *(_QWORD **)(a2 + 16);
    v12 = v11[38] - ((__int64)v11[41] >> 8) - v11[796] - v11[41];
    if ( v12 <= 0 )
      v12 = 0LL;
    do
    {
      v13 = v11[1043];
      v14 = v13;
      if ( v12 < v13 )
      {
        v14 = _InterlockedCompareExchange64(v11 + 1043, v12, v13);
        v11 = *(_QWORD **)(a2 + 16);
      }
    }
    while ( v14 != v13 );
    do
    {
      v15 = v11[1044];
      v16 = v15;
      if ( v12 > v15 )
      {
        v16 = _InterlockedCompareExchange64(v11 + 1044, v12, v15);
        v11 = *(_QWORD **)(a2 + 16);
      }
    }
    while ( v16 != v15 );
  }
  *(_QWORD *)(*(_QWORD *)(a2 + 16) + 6368LL) += (a4
                                               + *(_QWORD *)(a3 + 360)
                                               + *(unsigned int *)(*(_QWORD *)(a2 + 16) + 480LL)) >> *(_BYTE *)(*(_QWORD *)(a2 + 16) + 488LL);
  v17 = *(_QWORD *)(a2 + 16);
  v18 = *(_QWORD *)(v17 + 6368);
  if ( v18 > *(_QWORD *)(v17 + 8336) )
    *(_QWORD *)(v17 + 8336) = v18;
  v19 = *(_QWORD **)(a2 + 16);
  v20 = v19[38] - ((__int64)v19[41] >> 8) - v19[796] - v19[41];
  if ( v20 <= 0 )
    v20 = 0LL;
  do
  {
    v21 = v19[1043];
    v22 = v21;
    if ( v20 < v21 )
    {
      v22 = _InterlockedCompareExchange64(v19 + 1043, v20, v21);
      v19 = *(_QWORD **)(a2 + 16);
    }
  }
  while ( v22 != v21 );
  do
  {
    v23 = v19[1044];
    v24 = v23;
    if ( v20 > v23 )
    {
      v24 = _InterlockedCompareExchange64(v19 + 1044, v20, v23);
      v19 = *(_QWORD **)(a2 + 16);
    }
  }
  while ( v24 != v23 );
  v25 = *(_QWORD *)(a2 + 16);
  if ( (__int64)(v19[38] - *(_QWORD *)(v25 + 6368) - *(_QWORD *)(v25 + 328)) <= 0 )
  {
    v27 = 0LL;
  }
  else
  {
    v26 = *(_QWORD *)(v25 + 304);
    v25 = *(_QWORD *)(a2 + 16);
    v27 = v26 - *(_QWORD *)(v25 + 6368) - *(_QWORD *)(v25 + 328);
  }
  ExReleaseFastMutexUnsafe((PFAST_MUTEX)(v25 + 6376));
  *(_QWORD *)(a3 + 360) += a4;
  v28 = v27 + 0x400000;
  if ( v28 < 0 && a1 )
  {
    NtfsAllocateDiskFullContext(a1, -v28 << *(_BYTE *)(*(_QWORD *)(a2 + 16) + 488LL), 0x28000318A1ALL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000007F, 0x318A1Bu);
    NtfsRaiseStatusInternal(a1, 3221225599LL, 0LL, 0LL, 3246619LL);
  }
  ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(a3 + 24) + 80LL));
}
