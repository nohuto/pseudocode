/*
 * XREFs of LwFlushAllEntriesToWorkerRoutineIfNeeded @ 0x140171FA0
 * Callers:
 *     IPsecProcessAllBatchingQueuesForCurrentProcessor @ 0x14019A27C (IPsecProcessAllBatchingQueuesForCurrentProcessor.c)
 * Callees:
 *     LwLockQueue @ 0x1401721B0 (LwLockQueue.c)
 *     LwUnlockQueue @ 0x1401722D4 (LwUnlockQueue.c)
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
 */

__int64 __fastcall LwFlushAllEntriesToWorkerRoutineIfNeeded(__int64 a1, __int64 a2)
{
  char v3; // al
  unsigned int v4; // ecx
  __int64 v5; // rdx
  __int64 *v6; // rcx
  unsigned int v7; // esi
  __int64 v8; // rbx
  __int64 *v9; // rax

  v3 = LwLockQueue(a1, a2);
  v4 = *(_DWORD *)(a1 + 112);
  LOBYTE(v5) = v3;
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
    LwUnlockQueue(a1, v5);
  }
  return v7;
}
