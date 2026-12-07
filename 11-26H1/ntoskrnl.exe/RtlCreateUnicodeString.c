/*
 * XREFs of RtlCreateUnicodeString
 * Callers:
 *     _PnpCtxCreateNode
 *     AslPathWildcardFindFirst
 *     CmpCreateHwProfileFriendlyName
 *     CmpOpenSystemDriverHiveContext
 *     DifRtlCreateUnicodeStringWrapper
 *     DrvDbCreateDatabaseNode
 *     DrvDbSetDriverDatabaseMappedProperty
 *     EtwpCaptureString
 *     EtwpQueryRegistryCallback
 *     EtwpRealtimeCreateLogfile
 *     EtwpSavePersistedLogger
 *     EtwpStartLogger
 *     EtwStartAutoLogger
 *     IopCopyBootLogRegistryToFile
 *     IopFormatBootDevice
 *     PiCreateDriverSwDeviceCallback
 *     PiDevCfgLogDeviceConfigured
 *     PiDevCfgQueryDeviceMigrationNode
 *     PiDevCfgQueryDriverNode
 *     PiDevCfgQueryIncludedDriverNode
 *     PiDevCfgResolveVariable
 *     PiDrvDbCreateNode
 *     PiDrvDbResolveNodeFilePaths
 *     PiGetDefaultMessageString
 *     PipGenerateContainerID
 *     PipInitDeviceOverrideCache
 *     RtlConvertSidToUnicodeString
 * Callees:
 *     ExAllocatePool2
 *     ExFreePool
 *     memmove
 *     wcslen
 */

BOOLEAN __stdcall RtlCreateUnicodeString(PUNICODE_STRING DestinationString, PCWSTR SourceString)
{
  int v4; // eax
  unsigned int v5; // ebx
  wchar_t *Pool2; // rax

  v4 = wcslen(SourceString);
  v5 = 2 * v4 + 2;
  if ( (unsigned int)(2 * v4 + 1) > 0xFFFD )
  {
    return 0;
  }
  Pool2 = (wchar_t *)ExAllocatePool2(POOL_FLAG_PAGED, v5, 'grtS');
  DestinationString->Buffer = Pool2;
  if ( !Pool2 )
  {
    return 0;
  }
  DestinationString->MaximumLength = v5;
  memmove(Pool2, SourceString, v5);
  DestinationString->Length = v5 - 2;
  return 1;
}
