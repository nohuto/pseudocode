/*
 * XREFs of CmpEtwDumpKcb
 * Callers:
 *     CmpCleanUpKcbCacheWithLock
 *     CmpCreateKeyControlBlock
 *     CmpDereferenceKeyControlBlock
 *     CmpDereferenceKeyControlBlockWithLock
 *     CmpLinkHiveToMaster
 *     CmpPerformCompleteKcbCacheLookup
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 *     CmpAttachToRegistryProcess
 *     CmpConstructNameFromKcbNameBlocks
 *     CmpConstructNameWithStatus
 *     CmpDetachFromRegistryProcess
 *     CmpFreeTransientPoolWithTag
 *     KeGetCurrentStackPointer
 *     KeQueryCurrentStackInformationEx
 */

void __fastcall CmpEtwDumpKcb(__int64 a1, unsigned __int8 a2)
{
  char *CurrentStackPointer; // rbx
  int v5; // ebx
  void *v6; // rbx
  void *v7; // [rsp+40h] [rbp-98h] BYREF
  char *v8; // [rsp+48h] [rbp-90h] BYREF
  int v9; // [rsp+50h] [rbp-88h] BYREF
  unsigned __int64 v10; // [rsp+58h] [rbp-80h] BYREF
  _KAPC_STATE ApcState; // [rsp+60h] [rbp-78h] BYREF
  _BYTE v12[32]; // [rsp+90h] [rbp-48h] BYREF

  v7 = 0LL;
  memset(&ApcState, 0, sizeof(ApcState));
  memset(v12, 0, sizeof(v12));
  if ( CmpTraceRoutine )
  {
    v8 = 0LL;
    v10 = 0LL;
    CurrentStackPointer = KeGetCurrentStackPointer();
    KeQueryCurrentStackInformationEx((unsigned __int64)CurrentStackPointer, &v9, &v8, &v10);
    if ( a2 == 23 || (unsigned __int64)(CurrentStackPointer - v8) < 0x4800 )
    {
      v5 = CmpConstructNameFromKcbNameBlocks(a1, &v7);
    }
    else
    {
      CmpAttachToRegistryProcess(&ApcState);
      v5 = CmpConstructNameWithStatus(a1, &v7);
      CmpDetachFromRegistryProcess((__int64)&ApcState);
    }
    if ( v5 >= 0 )
    {
      v6 = v7;
      if ( v7 )
      {
        guard_dispatch_icall_no_overrides(a2, v12, 0LL, 0LL, a1, v7);
        CmpFreeTransientPoolWithTag(v6, 0x624E4D43u);
      }
    }
  }
}
