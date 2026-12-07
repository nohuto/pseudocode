/*
 * XREFs of ViDeadlockRemoveMemoryRangeResources
 * Callers:
 *     VfFreeMemoryNotification
 * Callees:
 *     VfUtilAddressRangeFit
 *     ViDeadlockDatabaseHashIndex
 *     ViDeadlockDetectionLock
 *     ViDeadlockDetectionTryConvertSharedToExclusive
 *     ViDeadlockDetectionUnlock
 *     ViDeadlockFree
 *     ViDeadlockRemoveResource
 *     ViLowerIrql
 *     ViRaiseIrqlToDpcLevel
 */

void __fastcall ViDeadlockRemoveMemoryRangeResources(
        unsigned __int64 a1,
        unsigned __int64 a2,
        unsigned __int64 a3,
        unsigned __int64 a4)
{
  unsigned __int64 v4; // rbx
  int *v5; // rdi
  unsigned __int64 v6; // r15
  int v7; // ebp
  __int64 v8; // r13
  __int64 v9; // r15
  int **v10; // rsi
  int *i; // rbx
  unsigned __int64 v12; // rax
  int *v13; // r14
  __int64 v14; // rdx
  _QWORD *v15; // rcx
  _QWORD *v16; // rbx
  int *v17; // rbx
  unsigned __int8 v18; // [rsp+20h] [rbp-58h]
  PVOID Entry; // [rsp+28h] [rbp-50h] BYREF

  v4 = a2;
  Entry = 0LL;
  v5 = 0LL;
  v6 = ViDeadlockDatabaseHashIndex(a1);
  v7 = 0;
  v8 = 2 * (v6 + 2);
  v18 = ViRaiseIrqlToDpcLevel();
  v9 = 16 * v6;
LABEL_2:
  ViDeadlockDetectionLock(v7);
  v10 = (int **)(v9 + *((_QWORD *)ViDeadlockGlobals + 2));
  if ( *v10 != (int *)v10 && VfUtilAddressRangeFit((unsigned __int64 *)ViDeadlockGlobals + v8, a1, v4) )
  {
    for ( i = *v10; i != (int *)v10; i = v13 )
    {
      v12 = *((_QWORD *)i - 4);
      v13 = *(int **)i;
      if ( v12 >= a3 && v12 < a4 )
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
        ViDeadlockRemoveResource(i - 10, 0, (int **)&Entry);
        *((_QWORD *)i - 5) = v5;
        v5 = i - 10;
      }
    }
  }
  ViDeadlockDetectionUnlock(v7);
  ViLowerIrql(v18, v14);
  v15 = Entry;
  if ( Entry )
  {
    do
    {
      v16 = (_QWORD *)*v15;
      ViDeadlockFree(v15, 2);
      v15 = v16;
    }
    while ( v16 );
  }
  if ( v5 )
  {
    do
    {
      v17 = *(int **)v5;
      ViDeadlockFree(v5, 1);
      v5 = v17;
    }
    while ( v17 );
  }
}
