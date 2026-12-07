/*
 * XREFs of ViDeadlockRemoveMemoryRangeThreads
 * Callers:
 *     VfFreeMemoryNotification
 * Callees:
 *     VfUtilAddressRangeFit
 *     ViDeadlockDatabaseHashIndex
 *     ViDeadlockDetectionLock
 *     ViDeadlockDetectionTryConvertSharedToExclusive
 *     ViDeadlockDetectionUnlock
 *     ViDeadlockFree
 *     ViDeadlockRemoveThread
 *     ViLowerIrql
 *     ViRaiseIrqlToDpcLevel
 */

void __fastcall ViDeadlockRemoveMemoryRangeThreads(
        unsigned __int64 a1,
        unsigned __int64 a2,
        unsigned __int64 a3,
        unsigned __int64 a4)
{
  unsigned __int64 v4; // rbx
  unsigned __int64 *v5; // rdi
  unsigned __int64 v6; // r15
  int v7; // ebp
  __int64 v8; // r13
  __int64 v9; // r15
  _QWORD **v10; // r14
  _QWORD *v11; // rbx
  unsigned __int64 *v12; // rsi
  __int64 v13; // rdx
  unsigned __int64 *v14; // rbx
  unsigned __int8 v15; // [rsp+20h] [rbp-58h]

  v4 = a2;
  v5 = 0LL;
  v6 = ViDeadlockDatabaseHashIndex(a1);
  v7 = 0;
  v8 = 2 * (v6 + 1026);
  v15 = ViRaiseIrqlToDpcLevel();
  v9 = 16 * v6;
LABEL_2:
  ViDeadlockDetectionLock(v7);
  v10 = (_QWORD **)(v9 + *((_QWORD *)ViDeadlockGlobals + 2050));
  if ( *v10 != v10 && VfUtilAddressRangeFit((unsigned __int64 *)ViDeadlockGlobals + v8, a1, v4) )
  {
    v11 = *v10;
    while ( v11 != v10 )
    {
      v12 = v11 - 3;
      v11 = (_QWORD *)*v11;
      if ( *v12 >= a3 && *v12 < a4 )
      {
        if ( !v7 )
        {
          v7 = 1;
          if ( !ViDeadlockDetectionTryConvertSharedToExclusive() )
          {
            ViDeadlockDetectionUnlock(0);
            v4 = a2;
            goto LABEL_2;
          }
        }
        ViDeadlockRemoveThread((ULONG_PTR)v12, 0);
        *v12 = (unsigned __int64)v5;
        v5 = v12;
      }
    }
  }
  ViDeadlockDetectionUnlock(v7);
  ViLowerIrql(v15, v13);
  if ( v5 )
  {
    do
    {
      v14 = (unsigned __int64 *)*v5;
      ViDeadlockFree(v5, 3);
      v5 = v14;
    }
    while ( v14 );
  }
}
