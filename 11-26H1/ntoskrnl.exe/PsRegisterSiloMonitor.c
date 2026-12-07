/*
 * XREFs of PsRegisterSiloMonitor
 * Callers:
 *     <none>
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     PsGetCurrentSilo
 *     PsIsHostSilo
 *     PspStorageAllocSlot
 *     RtlCopyUnicodeString
 */

NTSTATUS PsRegisterSiloMonitor(PSILO_MONITOR_REGISTRATION Registration, PSILO_MONITOR *ReturnedMonitor)
{
  PUNICODE_STRING DriverObjectName; // rax
  _EJOB *CurrentSilo; // rax
  __int64 Length; // rbp
  char *Pool2; // rax
  ULONG *v9; // rdi
  __int64 v10; // rdx
  __int64 v11; // r8
  struct _KLOCK_ENTRIES *v12; // r9
  NTSTATUS v13; // ebx

  if ( !Registration->Version )
  {
    return STATUS_INVALID_PARAMETER;
  }
  DriverObjectName = Registration->DriverObjectName;
  if ( !DriverObjectName
    || !DriverObjectName->Length
    || !Registration->CreateCallback && !Registration->TerminateCallback )
  {
    return STATUS_INVALID_PARAMETER;
  }
  CurrentSilo = PsGetCurrentSilo();
  if ( !PsIsHostSilo(CurrentSilo) )
  {
    return STATUS_PRIVILEGE_NOT_HELD;
  }
  Length = Registration->DriverObjectName->Length;
  Pool2 = (char *)ExAllocatePool2(POOL_FLAG_PAGED, Length + 56, 'MliS');
  v9 = (ULONG *)Pool2;
  if ( !Pool2 )
  {
    return STATUS_INSUFFICIENT_RESOURCES;
  }
  Pool2[16] = Registration->MonitorHost;
  Pool2[17] = Registration->MonitorExistingSilos;
  *((_QWORD *)Pool2 + 3) = Registration->CreateCallback;
  *((_QWORD *)Pool2 + 4) = Registration->TerminateCallback;
  *((_QWORD *)Pool2 + 6) = Pool2 + 56;
  *((_WORD *)Pool2 + 21) = Length;
  RtlCopyUnicodeString((PUNICODE_STRING)(Pool2 + 40), Registration->DriverObjectName);
  v13 = PspStorageAllocSlot(v9 + 5, v10, v11, v12);
  if ( v13 >= 0 )
  {
    *ReturnedMonitor = (PSILO_MONITOR)v9;
    return 0;
  }
  else
  {
    ExFreePoolWithTag(v9, 'MliS');
    return v13;
  }
}
