/*
 * XREFs of MmGetModuleRoutineAddress
 * Callers:
 *     <none>
 * Callees:
 *     ExAllocatePoolMm
 *     ExFreePoolWithTag
 *     memmove
 *     MiEnableExportCallers
 *     MiFindEntryInImportListRecursively
 *     MiLockLoadedDataTableEntryIfNecessary
 *     MiSnapThunk
 *     MmEnumerateSystemImagesShared
 *     MmGetCurrentProcessorColor
 *     MmUnlockLoadedDataTableEntry
 *     RtlUnicodeStringToAnsiString
 */

NTSTATUS MmGetModuleRoutineAddress(
        PVOID AddressWithinCallingDriver,
        PUNICODE_STRING ExportModuleBaseName,
        PUNICODE_STRING RoutineName,
        ULONG Flags,
        PVOID *RoutineAddress)
{
  PVOID *v5; // r12
  NTSTATUS result; // eax
  __int64 *v9; // rax
  __int64 *v10; // rbx
  unsigned __int64 v11; // r15
  __int64 v12; // rcx
  char *Buffer; // rsi
  __int64 v14; // rdi
  int CurrentProcessorColor; // eax
  _WORD *PoolMm; // rax
  _WORD *v17; // r14
  __int64 *v18; // rax
  __int64 v19; // rsi
  NTSTATUS v20; // edi
  PVOID *v21; // rbx
  PUNICODE_STRING v22; // [rsp+30h] [rbp-20h] BYREF
  unsigned __int64 v23; // [rsp+38h] [rbp-18h]
  STRING DestinationString; // [rsp+40h] [rbp-10h] BYREF
  int v25; // [rsp+98h] [rbp+48h] BYREF

  v5 = RoutineAddress;
  v25 = 0;
  DestinationString = 0LL;
  *RoutineAddress = 0LL;
  if ( Flags )
  {
    return STATUS_INVALID_PARAMETER_4;
  }
  v22 = ExportModuleBaseName;
  v23 = 0LL;
  MmEnumerateSystemImagesShared((__int64)MiFindModuleBaseName, (__int64)&v22);
  if ( !v23 )
  {
    return STATUS_INVALID_PARAMETER_2;
  }
  v9 = MiLockLoadedDataTableEntryIfNecessary((unsigned __int64)AddressWithinCallingDriver, &v25);
  v10 = v9;
  if ( v25 )
  {
    MmUnlockLoadedDataTableEntry((__int64)v9);
  }
  if ( !v10 )
  {
    return STATUS_INVALID_PARAMETER_1;
  }
  v11 = v10[17];
  if ( v11 == 1 || v11 == -2LL )
  {
    return STATUS_NOT_FOUND;
  }
  result = RtlUnicodeStringToAnsiString(&DestinationString, RoutineName, 1u);
  if ( result < 0 )
  {
    return result;
  }
  Buffer = DestinationString.Buffer;
  v14 = -1LL;
  do
  {
    ++v14;
  }
  while ( DestinationString.Buffer[v14] );
  CurrentProcessorColor = MmGetCurrentProcessorColor(v12);
  PoolMm = ExAllocatePoolMm(256LL, v14 + 5, 538996045LL, CurrentProcessorColor | 0x80000000);
  v17 = PoolMm;
  if ( !PoolMm )
  {
    ExFreePoolWithTag(Buffer, 0);
    return STATUS_INSUFFICIENT_RESOURCES;
  }
  memmove(PoolMm + 1, Buffer, v14 + 1);
  ExFreePoolWithTag(Buffer, 0);
  *v17 = 0;
  RoutineAddress = 0LL;
  v18 = MiLockLoadedDataTableEntryIfNecessary(v23, &v25);
  v19 = (__int64)v18;
  if ( !v18 )
  {
    ExFreePoolWithTag(v17, 0);
    return STATUS_INVALID_PARAMETER_2;
  }
  v20 = MiSnapThunk((char *)v18[6], 0LL, (__int64 *)&RoutineAddress, (char **)&RoutineAddress, v17);
  ExFreePoolWithTag(v17, 0);
  if ( v20 < 0 )
  {
    goto LABEL_24;
  }
  if ( (__int64 *)v19 != v10 && !MiFindEntryInImportListRecursively(v11, v19) )
  {
    v20 = STATUS_CONFLICTING_ADDRESSES;
LABEL_24:
    v21 = 0LL;
    goto LABEL_25;
  }
  v21 = RoutineAddress;
  if ( RoutineAddress )
  {
    v20 = MiEnableExportCallers((__int64)RoutineAddress);
    if ( v20 < 0 )
    {
      goto LABEL_24;
    }
  }
LABEL_25:
  if ( v25 )
  {
    MmUnlockLoadedDataTableEntry(v19);
  }
  *v5 = v21;
  return v20;
}
