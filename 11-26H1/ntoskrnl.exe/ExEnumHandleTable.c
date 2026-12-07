/*
 * XREFs of ExEnumHandleTable
 * Callers:
 *     EtwpObjectHandleRundown
 *     IoRevokeHandlesForProcess
 *     NtQueryInformationProcess
 *     ObFindHandleForObject
 *     ObInitProcess
 *     ObShutdownSystem
 *     PnpHandleEnumerateHandlesAgainstDeviceObject
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     ExpBlockOnLockedHandleEntry
 *     ExpLookupHandleTableEntry
 *     KeLeaveCriticalRegionThread
 */

__int64 __fastcall ExEnumHandleTable(unsigned int *a1, __int64 a2, __int64 a3, __int64 *a4)
{
  struct _KTHREAD *CurrentThread; // r13
  unsigned __int8 v5; // bp
  __int64 v9; // rbx
  __int64 *v10; // rdi
  __int64 v11; // r8
  __int64 v12; // rcx

  CurrentThread = KeGetCurrentThread();
  v5 = 0;
  --CurrentThread->KernelApcDisable;
  v9 = 4LL;
  v10 = (__int64 *)ExpLookupHandleTableEntry(a1, 4LL);
  while ( 2 )
  {
    if ( v10 )
    {
      do
      {
        while ( 1 )
        {
          _m_prefetchw(v10);
          v11 = *v10;
          if ( (*v10 & 1) != 0 )
          {
            break;
          }
          if ( !v11 )
          {
            goto LABEL_6;
          }
          ExpBlockOnLockedHandleEntry((__int64)a1, v10, v11);
        }
      }
      while ( v11 != _InterlockedCompareExchange64(v10, v11 - 1, v11) );
      v5 = guard_dispatch_icall_no_overrides((__int64)a1, v10, v9, a3);
      if ( !v5 )
      {
LABEL_6:
        if ( (v9 ^ (unsigned __int64)(v9 + 4)) >= 0x400 )
        {
          v10 = (__int64 *)ExpLookupHandleTableEntry(a1, v9 + 8);
          v12 = 8LL;
        }
        else
        {
          v10 += 2;
          v12 = 4LL;
        }
        v9 += v12;
        continue;
      }
      if ( a4 )
      {
        *a4 = v9;
      }
    }
    break;
  }
  KeLeaveCriticalRegionThread((__int64)CurrentThread);
  return v5;
}
