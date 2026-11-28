/*
 * XREFs of CreateProcessNotifyRoutineEx @ 0x1C0003B40
 * Callers:
 *     <none>
 * Callees:
 *     WfpCreateProcessNotifyRoutine @ 0x1C0003C44 (WfpCreateProcessNotifyRoutine.c)
 *     WfpAleLookupProcessInformation @ 0x1C0004444 (WfpAleLookupProcessInformation.c)
 *     WfpLookupSecurityDescriptorAndUpdateCount @ 0x1C0005A5C (WfpLookupSecurityDescriptorAndUpdateCount.c)
 *     WfpLookupSidTableAndUpdateCount @ 0x1C0005B58 (WfpLookupSidTableAndUpdateCount.c)
 *     WfpLookupFilePathTableAndUpdateCount @ 0x1C0005C08 (WfpLookupFilePathTableAndUpdateCount.c)
 *     WfpAleDecrementWaitRef @ 0x1C005D67C (WfpAleDecrementWaitRef.c)
 */

void __fastcall CreateProcessNotifyRoutineEx(PEPROCESS Process, HANDLE ProcessId, PPS_CREATE_NOTIFY_INFO CreateInfo)
{
  _RTL_DYNAMIC_HASH_TABLE_ENTRY *v4; // rdi
  int v5; // edx
  void *v6; // rcx
  bool v7; // bl
  __int64 v8; // rcx
  _DWORD **v9; // rax
  int v10; // [rsp+20h] [rbp-18h] BYREF
  __int64 v11; // [rsp+28h] [rbp-10h]
  _LOCK_STATE_EX LockState; // [rsp+50h] [rbp+18h] BYREF
  __int64 v13; // [rsp+58h] [rbp+20h] BYREF

  if ( CreateInfo )
  {
    WfpCreateProcessNotifyRoutine(Process);
  }
  else if ( !WfpAleLookupProcessInformation(Process, &v13) )
  {
    v4 = (_RTL_DYNAMIC_HASH_TABLE_ENTRY *)v13;
    v5 = *(_DWORD *)(v13 + 56);
    v6 = *(void **)(v13 + 48);
    if ( v5 )
    {
      v10 = *(unsigned __int16 *)(v13 + 10);
      v11 = *(_QWORD *)(v13 + 16);
      switch ( v5 )
      {
        case 1:
          WfpLookupSidTableAndUpdateCount(v6);
          break;
        case 2:
          WfpLookupFilePathTableAndUpdateCount(&v10, 0LL, v13 + 64);
          break;
        case 3:
          WfpLookupSecurityDescriptorAndUpdateCount(Process);
          break;
      }
    }
    v7 = KeGetCurrentIrql() == 2;
    NdisAcquireRWLockWrite(gAleHashtableLock, &LockState, 0);
    if ( !v7 && gWfpPerProContext )
    {
      v8 = *(_QWORD *)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
      v4 = (_RTL_DYNAMIC_HASH_TABLE_ENTRY *)v13;
      *(_QWORD *)(v8 + 8) = MEMORY[0xFFFFF78000000008];
      *(_DWORD *)v8 = 4;
    }
    RtlRemoveEntryHashTable(&gAleMasterHashTable, v4 + 4, 0LL);
    if ( gWfpPerProContext )
    {
      v9 = (_DWORD **)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
      if ( **v9 == 4 )
        **v9 = 0;
    }
    NdisReleaseRWLock(gAleHashtableLock, &LockState);
    WfpAleDecrementWaitRef(&v4[3]);
  }
}
