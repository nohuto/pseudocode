/*
 * XREFs of MiDeleteVadBitmap
 * Callers:
 *     MiDeleteFinalPageTables
 * Callees:
 *     HalSystemVectorDispatchEntry
 *     MiCloneTreeActive
 *     MiDeletePagablePteRange
 *     MiGetProcessPartition
 *     MiHyperSpaceSize
 *     MiReturnCommit
 *     MiReturnFullProcessCharges
 *     MiReturnFullProcessCommitment
 *     MiUpdateChargedWsles
 *     xHalTimerWatchdogStop
 */

__int64 __fastcall MiDeleteVadBitmap(ULONG_PTR BugCheckParameter2)
{
  _QWORD *v1; // rdi
  ULONG_PTR v3; // rdx
  __int64 result; // rax
  __int64 v5; // r8
  __int64 v6; // r9
  __int64 v7; // r14
  __int64 v8; // r15
  __int64 v9; // rax
  unsigned __int64 v10; // r10
  __int64 v11; // rsi
  __int64 ProcessPartition; // rbp
  __int64 v13; // r9
  __int64 v14; // r8
  __int64 v15; // rdx
  __int64 i; // rcx
  __int64 v17; // rdi
  unsigned __int64 v18; // rdi
  __int64 v19; // r8
  unsigned __int64 v20; // r8
  ULONG_PTR BugCheckParameter4; // [rsp+20h] [rbp-88h]
  __int128 v22; // [rsp+30h] [rbp-78h] BYREF
  __int128 v23; // [rsp+40h] [rbp-68h]
  __int128 v24; // [rsp+50h] [rbp-58h]
  __int64 v25; // [rsp+60h] [rbp-48h]

  v1 = *(_QWORD **)(BugCheckParameter2 + 1040);
  v22 = 0LL;
  v25 = 0LL;
  v23 = 0LL;
  v24 = 0LL;
  v3 = v1[154];
  if ( v3 || (result = MiCloneTreeActive(BugCheckParameter2), (_DWORD)result) )
  {
    KeBugCheckEx(0x1Au, 0x3450uLL, BugCheckParameter2, *(_QWORD *)(BugCheckParameter2 + 640), v3);
  }
  if ( *(_QWORD *)(BugCheckParameter2 + 1040) != v3 )
  {
    v7 = BugCheckParameter2 + 1024;
    xHalTimerWatchdogStop(BugCheckParameter2, v3, v5, v6, BugCheckParameter4);
    v8 = v1[140];
    v9 = MiHyperSpaceSize();
    MiDeletePagablePteRange(v7, 2, v10, v9 + v10 - 1, 0, (__int64)&v22);
    if ( *((_QWORD *)&v23 + 1) )
    {
      _InterlockedAdd64((volatile signed __int64 *)(BugCheckParameter2 + 648), -*((_QWORD *)&v23 + 1));
    }
    v11 = *((_QWORD *)&v22 + 1);
    ProcessPartition = MiGetProcessPartition(BugCheckParameter2);
    v14 = v8 + v1[142];
    v15 = 0LL;
    for ( i = 1LL; i != 3; ++i )
    {
      v15 += v1[i + 195];
    }
    v17 = v15 + v14;
    if ( v15 + v14 )
    {
      MiReturnFullProcessCharges(BugCheckParameter2, v15 + v14);
    }
    v18 = v17 - v11;
    if ( v18 )
    {
      MiReturnCommit(ProcessPartition, v18, 0);
    }
    result = *(_QWORD *)(BugCheckParameter2 + 1272);
    if ( result )
    {
      result = HalSystemVectorDispatchEntry(i, v15, v14, v13);
    }
    v19 = *(_QWORD *)(BugCheckParameter2 + 1264);
    if ( v19 )
    {
      MiUpdateChargedWsles(v7, -v19);
      return MiReturnFullProcessCommitment(BugCheckParameter2, v20);
    }
  }
  return result;
}
