/*
 * XREFs of KiAttemptFastRemovePriQueue
 * Callers:
 *     KeRemovePriQueue
 *     KiActivateWaiterPriQueue
 *     KiActivateWaiterQueueWithNoLocks
 *     KiActivateWaiterQueueWithThreadLock
 * Callees:
 *     <none>
 */

_QWORD *__fastcall KiAttemptFastRemovePriQueue(ULONG_PTR BugCheckParameter2, unsigned int *a2, int a3)
{
  unsigned int v3; // ebx
  _QWORD *v7; // r9
  unsigned int v8; // r11d
  __int64 v9; // r8
  unsigned int v10; // ecx
  __int64 v11; // rdx
  _QWORD *v12; // rcx
  __int64 v13; // rdx
  _QWORD *v14; // rax

  v3 = 0;
  v7 = 0LL;
  v8 = 32;
  do
  {
    v9 = v8--;
    v10 = v3 + *(_DWORD *)(BugCheckParameter2 + 4 * (v9 - 1) + 536);
    v3 = v10 - 1;
    if ( v8 != a3 )
    {
      v3 = v10;
    }
    if ( v3 >= *(_DWORD *)(BugCheckParameter2 + 664) )
    {
      break;
    }
    v11 = 16 * (v9 - 1);
    v12 = *(_QWORD **)(BugCheckParameter2 + v11 + 24);
    if ( v12 != (_QWORD *)(v11 + BugCheckParameter2 + 24) )
    {
      if ( !*v12 )
      {
        KeBugCheckEx(0x96u, *(_QWORD *)(BugCheckParameter2 + v11 + 24), BugCheckParameter2, ExWorkerQueue, v12[2]);
      }
      --*(_DWORD *)(BugCheckParameter2 + 4);
      v13 = *v12;
      if ( *(_QWORD **)(*v12 + 8LL) != v12 || (v14 = (_QWORD *)v12[1], (_QWORD *)*v14 != v12) )
      {
        __fastfail(3u);
      }
      *v14 = v13;
      v7 = v12;
      *(_QWORD *)(v13 + 8) = v14;
      *v12 = 0LL;
      *a2 = v8;
      return v7;
    }
  }
  while ( (unsigned int)v9 > 1 );
  return v7;
}
