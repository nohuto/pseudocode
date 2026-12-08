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
  char *Buffer; // rsi
  __int64 v13; // rdi
  int CurrentProcessorColor; // eax
  _WORD *PoolMm; // rax
  _WORD *v16; // r14
  __int64 *v17; // rax
  __int64 v18; // rsi
  NTSTATUS v19; // edi
  PVOID *v20; // rbx
  PUNICODE_STRING v21; // [rsp+30h] [rbp-20h] BYREF
  unsigned __int64 v22; // [rsp+38h] [rbp-18h]
  STRING DestinationString; // [rsp+40h] [rbp-10h] BYREF
  int v24; // [rsp+98h] [rbp+48h] BYREF

  v5 = RoutineAddress;
  v24 = 0;
  DestinationString = 0LL;
  *RoutineAddress = 0LL;
  if ( Flags )
  {
    return STATUS_INVALID_PARAMETER_4;
  }
  v21 = ExportModuleBaseName;
  v22 = 0LL;
  MmEnumerateSystemImagesShared((__int64)MiFindModuleBaseName, (__int64)&v21);
  if ( !v22 )
  {
    return STATUS_INVALID_PARAMETER_2;
  }
  v9 = MiLockLoadedDataTableEntryIfNecessary((unsigned __int64)AddressWithinCallingDriver, &v24);
  v10 = v9;
  if ( v24 )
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
  v13 = -1LL;
  do
  {
    ++v13;
  }
  while ( DestinationString.Buffer[v13] );
  CurrentProcessorColor = MmGetCurrentProcessorColor();
  PoolMm = ExAllocatePoolMm(256LL, v13 + 5, 538996045LL, CurrentProcessorColor | 0x80000000);
  v16 = PoolMm;
  if ( !PoolMm )
  {
    ExFreePoolWithTag(Buffer, 0);
    return STATUS_INSUFFICIENT_RESOURCES;
  }
  memmove(PoolMm + 1, Buffer, v13 + 1);
  ExFreePoolWithTag(Buffer, 0);
  *v16 = 0;
  RoutineAddress = 0LL;
  v17 = MiLockLoadedDataTableEntryIfNecessary(v22, &v24);
  v18 = (__int64)v17;
  if ( !v17 )
  {
    ExFreePoolWithTag(v16, 0);
    return STATUS_INVALID_PARAMETER_2;
  }
  v19 = MiSnapThunk((char *)v17[6], 0LL, (__int64 *)&RoutineAddress, (char **)&RoutineAddress, v16);
  ExFreePoolWithTag(v16, 0);
  if ( v19 < 0 )
  {
    goto LABEL_24;
  }
  if ( (__int64 *)v18 != v10 && !MiFindEntryInImportListRecursively(v11, v18) )
  {
    v19 = STATUS_CONFLICTING_ADDRESSES;
LABEL_24:
    v20 = 0LL;
    goto LABEL_25;
  }
  v20 = RoutineAddress;
  if ( RoutineAddress )
  {
    v19 = MiEnableExportCallers((__int64)RoutineAddress);
    if ( v19 < 0 )
    {
      goto LABEL_24;
    }
  }
LABEL_25:
  if ( v24 )
  {
    MmUnlockLoadedDataTableEntry(v18);
  }
  *v5 = v20;
  return v19;
}
