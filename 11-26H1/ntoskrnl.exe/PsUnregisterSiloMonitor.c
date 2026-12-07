/*
 * XREFs of PsUnregisterSiloMonitor
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 *     ExFreePoolWithTag
 *     HalSystemVectorDispatchEntry
 *     KiStackAttachProcess
 *     KiUnstackDetachProcess
 *     PspAcquirePushLockExclusive
 *     PspGetHostSiloStorage
 *     PspGetNextSilo
 *     PspGetServerSiloStatePointer
 *     PspReleasePushLockExclusive
 *     PspStorageFreeSlot
 *     PspStorageRemoveObject
 */

void PsUnregisterSiloMonitor(PSILO_MONITOR Monitor)
{
  __int64 v1; // rdx
  __int64 v2; // r8
  struct _KLOCK_ENTRIES *v3; // r9
  __int64 *i; // rcx
  __int64 *NextSilo; // rax
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v10; // r9
  __int64 v11; // rdi
  __int64 v12; // rax
  _SILO_MONITOR *v13; // rax
  PSILO_MONITOR *v14; // rcx
  __int64 v15; // rdx
  __int64 v16; // r8
  struct _KLOCK_ENTRIES *v17; // r9
  __int64 HostSiloStorage; // rax
  int v19; // edi
  _OWORD v20[3]; // [rsp+20h] [rbp-48h] BYREF

  memset(v20, 0, sizeof(v20));
  PspAcquirePushLockExclusive((__int64)Monitor, v1, v2, v3);
  if ( *(_OWORD *)Monitor != 0LL )
  {
    if ( *((_QWORD *)Monitor + 4) )
    {
      KiStackAttachProcess(PsInitialSystemProcess, 0, (__int64)v20);
      for ( i = 0LL; ; i = (__int64 *)v11 )
      {
        NextSilo = PspGetNextSilo(i, 1);
        v11 = (__int64)NextSilo;
        if ( !NextSilo )
        {
          break;
        }
        if ( (unsigned int)(*(_DWORD *)PspGetServerSiloStatePointer((__int64)NextSilo) - 1) <= 2 )
        {
          guard_dispatch_icall_no_overrides(v11);
        }
      }
      if ( *((_BYTE *)Monitor + 16) )
      {
        v12 = HalSystemVectorDispatchEntry(v8, v7, v9, v10);
        guard_dispatch_icall_no_overrides(v12);
      }
      KiUnstackDetachProcess((__int64)v20, 0);
    }
    v13 = *(_SILO_MONITOR **)Monitor;
    if ( *(PSILO_MONITOR *)(*(_QWORD *)Monitor + 8LL) != Monitor
      || (v14 = (PSILO_MONITOR *)*((_QWORD *)Monitor + 1), *v14 != Monitor) )
    {
      __fastfail(3u);
    }
    *v14 = v13;
    *((_QWORD *)v13 + 1) = v14;
    *(_QWORD *)Monitor = 0LL;
    *((_QWORD *)Monitor + 1) = 0LL;
  }
  PspReleasePushLockExclusive();
  if ( *((_BYTE *)Monitor + 16) )
  {
    KiStackAttachProcess(PsInitialSystemProcess, 0, (__int64)v20);
    HostSiloStorage = PspGetHostSiloStorage();
    v19 = PspStorageRemoveObject(HostSiloStorage, *((_DWORD *)Monitor + 5), 1, 0LL);
    KiUnstackDetachProcess((__int64)v20, 0);
    if ( v19 )
    {
      if ( v19 != -1073741275 )
      {
        NT_ASSERT("Status == ((NTSTATUS)0x00000000L) || Status == ((NTSTATUS)0xC0000225L)");
      }
    }
  }
  PspStorageFreeSlot(*((_DWORD *)Monitor + 5), v15, v16, v17);
  ExFreePoolWithTag(Monitor, 'MliS');
}
