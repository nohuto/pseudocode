/*
 * XREFs of WfpAlepRemoveProcessInformation @ 0x1400AD248
 * Callers:
 *     WfpExitProcessNotifyRoutine @ 0x1400ACFAC (WfpExitProcessNotifyRoutine.c)
 * Callees:
 *     <none>
 */

void __fastcall WfpAlepRemoveProcessInformation(__int64 a1)
{
  KIRQL CurrentIrql; // bl
  __int64 v3; // rcx
  _DWORD *v4; // rcx
  struct _LOCK_STATE_EX LockState; // [rsp+30h] [rbp+8h] BYREF

  *(_WORD *)&LockState.OldIrql = 0;
  LockState.Flags = 0;
  CurrentIrql = KeGetCurrentIrql();
  NdisAcquireRWLockWrite(gAleHashtableLock, &LockState, 0);
  if ( CurrentIrql != 2 && gWfpPerProContext )
  {
    v3 = *(_QWORD *)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
    *(_QWORD *)(v3 + 8) = MEMORY[0xFFFFF78000000008];
    *(_DWORD *)v3 = 4;
  }
  RtlRemoveEntryHashTable(&gAleMasterHashTable, (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(a1 + 104), 0LL);
  if ( gWfpPerProContext )
  {
    v4 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
    if ( *v4 == 4 )
      *v4 = 0;
  }
  NdisReleaseRWLock(gAleHashtableLock, &LockState);
}
