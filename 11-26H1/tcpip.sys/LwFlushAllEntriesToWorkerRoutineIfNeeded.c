/*
 * XREFs of LwFlushAllEntriesToWorkerRoutineIfNeeded
 * Callers:
 *     IPsecProcessAllBatchingQueuesForCurrentProcessor
 * Callees:
 *     _guard_dispatch_icall
 *     LwLockQueue
 *     LwUnlockQueue
 */

__int64 __fastcall LwFlushAllEntriesToWorkerRoutineIfNeeded(__int64 a1, char a2)
{
  KIRQL v3; // al
  unsigned int v4; // ecx
  KIRQL v5; // dl
  __int64 *v6; // rcx
  unsigned int v7; // esi
  __int64 v8; // rbx
  __int64 *v9; // rax

  v3 = LwLockQueue(a1, a2);
  v4 = *(_DWORD *)(a1 + 112);
  v5 = v3;
  if ( v4 && v4 >= *(_DWORD *)(a1 + 116) )
  {
    v6 = *(__int64 **)a1;
    v7 = 1;
    ++*(_QWORD *)(a1 + 104);
    v8 = *v6;
    *v6 = 0LL;
    v9 = *(__int64 **)a1;
    ++*(_QWORD *)(a1 + 120);
    *(_QWORD *)(a1 + 8) = v9;
    *(_DWORD *)(a1 + 112) = 0;
    LwUnlockQueue(a1, v5);
    (*(void (__fastcall **)(_QWORD, __int64))(a1 + 48))(*(_QWORD *)(a1 + 80), v8);
  }
  else
  {
    v7 = 0;
    LwUnlockQueue(a1, v3);
  }
  return v7;
}
