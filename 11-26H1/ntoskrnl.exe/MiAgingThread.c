/*
 * XREFs of MiAgingThread
 * Callers:
 *     <none>
 * Callees:
 *     KeSetActualBasePriorityThread
 *     KeSetPriorityThread
 *     KeWaitForMultipleObjects
 *     MiComputeAgingNeed
 *     MiWalkAllHardLimitWorkingSets
 *     MiWalkAllWorkingSets
 */

__int64 __fastcall MiAgingThread(__int64 a1)
{
  _KTHREAD *CurrentThread; // rdi
  KPRIORITY v3; // esi
  NTSTATUS v4; // eax
  int v5; // eax
  PVOID Object[3]; // [rsp+40h] [rbp-48h] BYREF
  _DWORD v8[10]; // [rsp+58h] [rbp-30h] BYREF

  CurrentThread = KeGetCurrentThread();
  *(_QWORD *)(a1 + 18304) = CurrentThread;
  memset(v8, 0, 32);
  v3 = KeSetPriorityThread(CurrentThread, 17);
  KeSetPriorityThread(CurrentThread, 17);
  Object[0] = (PVOID)(a1 + 88);
  Object[1] = (PVOID)(a1 + 21264);
  Object[2] = (PVOID)(a1 + 21288);
  while ( 1 )
  {
    v4 = KeWaitForMultipleObjects(3u, Object, WaitAny, Executive, 0, 0, 0LL, 0LL);
    if ( !v4 )
    {
      break;
    }
    v5 = v4 - 1;
    if ( v5 )
    {
      if ( v5 == 1 )
      {
        MiWalkAllHardLimitWorkingSets(a1, 0);
      }
    }
    else if ( (unsigned int)MiComputeAgingNeed(a1, (__int64)v8) )
    {
      *(_BYTE *)(a1 + 18616) = 1;
      MiWalkAllWorkingSets(a1, v8);
      *(_BYTE *)(a1 + 18616) = 0;
    }
  }
  return KeSetActualBasePriorityThread((ULONG_PTR)CurrentThread, v3);
}
