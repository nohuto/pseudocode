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
  __int64 v5; // r8
  int v6; // ebx
  void *v7; // rbx
  void *v8; // [rsp+40h] [rbp-98h] BYREF
  char *v9; // [rsp+48h] [rbp-90h] BYREF
  int v10; // [rsp+50h] [rbp-88h] BYREF
  unsigned __int64 v11; // [rsp+58h] [rbp-80h] BYREF
  _KAPC_STATE ApcState; // [rsp+60h] [rbp-78h] BYREF
  _BYTE v13[32]; // [rsp+90h] [rbp-48h] BYREF

  v8 = 0LL;
  memset(&ApcState, 0, sizeof(ApcState));
  memset(v13, 0, sizeof(v13));
  if ( CmpTraceRoutine )
  {
    v9 = 0LL;
    v11 = 0LL;
    CurrentStackPointer = KeGetCurrentStackPointer();
    KeQueryCurrentStackInformationEx((unsigned __int64)CurrentStackPointer, &v10, &v9, &v11);
    if ( a2 == 23 || (unsigned __int64)(CurrentStackPointer - v9) < 0x4800 )
    {
      v6 = CmpConstructNameFromKcbNameBlocks(a1, &v8);
    }
    else
    {
      CmpAttachToRegistryProcess(&ApcState);
      v6 = CmpConstructNameWithStatus(a1, &v8, v5);
      CmpDetachFromRegistryProcess((__int64)&ApcState);
    }
    if ( v6 >= 0 )
    {
      v7 = v8;
      if ( v8 )
      {
        guard_dispatch_icall_no_overrides(a2, v13, 0LL, 0LL, a1, v8);
        CmpFreeTransientPoolWithTag(v7, 0x624E4D43u);
      }
    }
  }
}
