/*
 * XREFs of TxfGetImplicitTrans @ 0x14025C38C
 * Callers:
 *     TxfSatisfyFlushForTopsRange @ 0x140106C48 (TxfSatisfyFlushForTopsRange.c)
 *     TxfPrepareFileForTxfLogging @ 0x140171924 (TxfPrepareFileForTxfLogging.c)
 *     TxfComputeTargetLsnsForCheckpoint @ 0x1401E73DC (TxfComputeTargetLsnsForCheckpoint.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x140011510 (NtfsRaiseStatusInternal.c)
 *     memset @ 0x14005A640 (memset.c)
 *     TxfTransMgrSearchAddTrans @ 0x140190628 (TxfTransMgrSearchAddTrans.c)
 *     TxfPostTransactionRelatedWorkItem @ 0x14019115C (TxfPostTransactionRelatedWorkItem.c)
 */

__int64 __fastcall TxfGetImplicitTrans(_QWORD *a1, __int64 a2, __int64 a3, __int64 *a4)
{
  _DWORD *v7; // rdi
  __int64 v8; // rcx
  __int64 v9; // r12
  char v10; // cl
  _QWORD *v11; // rbx
  _QWORD *v12; // rax
  _QWORD *v13; // rax
  __int64 v14; // rdx
  signed int v15; // ebx

  v7 = 0LL;
  if ( a1 )
  {
    v8 = *(_QWORD *)(a2 + 696);
    if ( (*(_DWORD *)(a1[18] + 436LL) & 0x800) != 0 )
    {
      *a4 = v8;
      return 0LL;
    }
    ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(v8 + 24) + 80LL), 1u);
    v9 = *(_QWORD *)(a2 + 696);
    v10 = 0;
    v11 = a1 + 55;
    v12 = (_QWORD *)a1[55];
    if ( !v12 )
    {
      a1[56] = a1 + 55;
      *v11 = v11;
      v12 = a1 + 55;
    }
    while ( 1 )
    {
      if ( v12 == v11 )
      {
        v7 = 0LL;
        goto LABEL_9;
      }
      v7 = v12 - 7;
      if ( *(v12 - 6) == v9 )
        break;
      v12 = (_QWORD *)*v12;
    }
    v10 = 1;
LABEL_9:
    if ( !v10 )
    {
      v7 = ExAllocateFromLookasideListEx(&TxfFcbCleanupLookasideList);
      memset(v7, 0, 0x48uLL);
      *v7 = 4720408;
      *((_QWORD *)v7 + 1) = v9;
      ++*(_DWORD *)(v9 + 4);
      v7[4] = 3;
      v13 = v7 + 14;
      v14 = *v11;
      if ( *(_QWORD **)(*v11 + 8LL) != v11 )
        __fastfail(3u);
      *v13 = v14;
      *((_QWORD *)v7 + 8) = v11;
      *(_QWORD *)(v14 + 8) = v13;
      *v11 = v13;
    }
    ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(a2 + 696) + 24LL) + 80LL));
  }
  v15 = TxfTransMgrSearchAddTrans(a2, 0LL, 0LL, 24, 0LL, a4);
  if ( v15 < 0 )
  {
    if ( _InterlockedCompareExchange((volatile signed __int32 *)(a2 + 132), 4, 4) == 2 )
    {
      ++*((_DWORD *)TxfData + 3);
    }
    else
    {
      v15 = -1072103419;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0190005, 0x3108A9u);
    }
  }
  if ( a1 )
  {
    if ( v15 == 29 )
    {
      TxfPostTransactionRelatedWorkItem((__int64)a1, 256, *a4, 0, 1);
      ExRaiseStatus(-1073741608);
    }
    if ( v15 < 0 )
    {
      if ( NtfsStatusDebugFlags
        && (unsigned int)v15 < 0xFFFFFFED
        && v15 != -1073741802
        && v15 != -1073741807
        && (unsigned int)(v15 + 2147483643) > 1
        && v15 != -1073741608 )
      {
        NtfsStatusTraceAndDebugInternal((__int64)a1, v15, 0x3108C4u);
      }
      NtfsRaiseStatusInternal((__int64)a1, (unsigned int)v15, 0LL, 0LL, 3213508LL);
    }
    if ( *a4 )
    {
      v7[4] |= 0x200u;
      *(_DWORD *)(a1[18] + 436LL) |= 0x800u;
    }
  }
  return (unsigned int)v15;
}
