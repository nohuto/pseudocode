/*
 * XREFs of MiCleanCfg
 * Callers:
 *     MmCleanProcessAddressSpace
 * Callees:
 *     MiLockVadShared
 *     MiUnlockAndDereferenceVadShared
 */

__int64 MiCleanCfg()
{
  struct _KTHREAD *CurrentThread; // rbp
  __int64 v1; // rbx
  __int64 result; // rax
  __int64 v3; // r14
  ULONG_PTR v4; // rsi

  CurrentThread = KeGetCurrentThread();
  v1 = 0LL;
  result = (__int64)CurrentThread->ApcState.Process;
  v3 = *(_QWORD *)(result + 1040);
  do
  {
    v4 = *(_QWORD *)(v3 + 32 * v1 + 1400);
    if ( v4 )
    {
      MiLockVadShared((__int64)CurrentThread, *(_QWORD *)(v3 + 32 * v1 + 1400));
      result = MiUnlockAndDereferenceVadShared(v4);
      *(_QWORD *)(v3 + 32 * v1 + 1400) = 0LL;
    }
    ++v1;
  }
  while ( v1 != 2 );
  return result;
}
