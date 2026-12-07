/*
 * XREFs of IoQueryFullDriverPath
 * Callers:
 *     PiGetDriverImageDirectory
 * Callees:
 *     ExAllocatePool2
 *     RtlCopyUnicodeString
 */

NTSTATUS IoQueryFullDriverPath(PDRIVER_OBJECT DriverObject, PUNICODE_STRING FullPath)
{
  unsigned __int16 *DriverSection; // rbx
  wchar_t *Pool2; // rax

  DriverSection = (unsigned __int16 *)DriverObject->DriverSection;
  if ( !DriverSection )
  {
    return STATUS_NOT_FOUND;
  }
  Pool2 = (wchar_t *)ExAllocatePool2(POOL_FLAG_PAGED, DriverSection[37], '2NoI');
  FullPath->Buffer = Pool2;
  if ( !Pool2 )
  {
    return STATUS_INSUFFICIENT_RESOURCES;
  }
  FullPath->MaximumLength = DriverSection[37];
  RtlCopyUnicodeString(FullPath, (PCUNICODE_STRING)(DriverSection + 36));
  return 0;
}
