/*
 * XREFs of KiStartForceParkSingleDutyCycleTimerCallback
 * Callers:
 *     <none>
 * Callees:
 *     KiAcquirePrcbLocksForIsolationUnit
 *     KiInsertQueueDpc
 *     KiReleasePrcbLocksForIsolationUnit
 */

__int64 __fastcall KiStartForceParkSingleDutyCycleTimerCallback(__int64 a1, __int64 a2)
{
  __int64 v3; // r10
  __int64 result; // rax
  ULONG_PTR v5; // r10
  char v6; // r9
  __int64 v7; // [rsp+48h] [rbp+10h] BYREF

  v7 = 0LL;
  KiAcquirePrcbLocksForIsolationUnit((struct _KPRCB *)a2, 0, &v7);
  v3 = *(_QWORD *)(a2 + 34672);
  if ( *(_DWORD *)(v3 + 336) == 1 )
  {
    *(_DWORD *)(v3 + 336) = 2;
    *(_DWORD *)(v3 + 340) = 2;
  }
  result = KiReleasePrcbLocksForIsolationUnit(&v7);
  if ( v6 )
  {
    return KiInsertQueueDpc(v5, 0LL, 0LL, 0LL, 0);
  }
  return result;
}
