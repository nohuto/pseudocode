/*
 * XREFs of ViDeadlockEmptyDatabase
 * Callers:
 *     ViDeadlockDetectionApplySettings
 * Callees:
 *     ViDeadlockDetectionLock
 *     ViDeadlockDetectionUnlock
 *     ViDeadlockFree
 *     ViDeadlockRemoveResource
 *     ViDeadlockRemoveThread
 *     ViLowerIrql
 *     ViRaiseIrqlToDpcLevel
 */

void ViDeadlockEmptyDatabase()
{
  int *v0; // rdi
  _QWORD *v1; // r14
  int *v2; // rsi
  unsigned __int8 v3; // r13
  _QWORD *v4; // rdx
  _QWORD **v5; // rcx
  _QWORD *v6; // rbp
  int *v7; // rbx
  __int64 i; // rdi
  _QWORD **v9; // rcx
  _QWORD *v10; // r15
  _QWORD *v11; // rbx
  __int64 v12; // rdx
  _QWORD *v13; // rbx
  int *v14; // rbx
  int *v15; // rbx
  int *v16; // [rsp+70h] [rbp+8h] BYREF

  v0 = 0LL;
  v1 = 0LL;
  v16 = 0LL;
  v2 = 0LL;
  v3 = ViRaiseIrqlToDpcLevel();
  ViDeadlockDetectionLock(1);
  v4 = ViDeadlockGlobals;
  ViDeadlockDetectionEnabled = 0;
  if ( ViDeadlockGlobals )
  {
    do
    {
      v5 = (_QWORD **)(16LL * (_QWORD)v0 + v4[2]);
      v6 = *v5;
      while ( v6 != v5 )
      {
        v7 = (int *)(v6 - 5);
        v6 = (_QWORD *)*v6;
        ViDeadlockRemoveResource(v7, 1, &v16);
        v4 = ViDeadlockGlobals;
        *(_QWORD *)v7 = v2;
        v2 = v7;
        v5 = (_QWORD **)(16LL * (_QWORD)v0 + v4[2]);
      }
      v0 = (int *)((char *)v0 + 1);
    }
    while ( v0 != (int *)1023 );
    for ( i = 0LL; i != 1023; ++i )
    {
      v9 = (_QWORD **)(16 * i + v4[2050]);
      v10 = *v9;
      while ( v10 != v9 )
      {
        v11 = v10 - 3;
        v10 = (_QWORD *)*v10;
        ViDeadlockRemoveThread((ULONG_PTR)v11, 1);
        v4 = ViDeadlockGlobals;
        *v11 = v1;
        v1 = v11;
        v9 = (_QWORD **)(16 * i + v4[2050]);
      }
    }
    v0 = v16;
  }
  ViDeadlockDetectionUnlock(1);
  ViLowerIrql(v3, v12);
  if ( v1 )
  {
    do
    {
      v13 = (_QWORD *)*v1;
      ViDeadlockFree(v1, 3);
      v1 = v13;
    }
    while ( v13 );
  }
  if ( v0 )
  {
    do
    {
      v14 = *(int **)v0;
      ViDeadlockFree(v0, 2);
      v0 = v14;
    }
    while ( v14 );
  }
  if ( v2 )
  {
    do
    {
      v15 = *(int **)v2;
      ViDeadlockFree(v2, 1);
      v2 = v15;
    }
    while ( v15 );
  }
}
