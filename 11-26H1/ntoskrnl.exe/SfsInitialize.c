/*
 * XREFs of SfsInitialize
 * Callers:
 *     PrExtControlOperations
 * Callees:
 *     memset_0
 *     MiUnmapContiguousMemory
 *     MmGetPhysicalAddress
 *     MmMapIoSpace
 *     MmMapIoSpaceEx
 *     RtlInitUnicodeString
 *     SfsGetFwVersions
 *     ZwClose
 *     ZwCreateKey
 */

__int64 __fastcall SfsInitialize(__int64 *a1)
{
  __int64 v1; // rbx
  int FwVersions; // ebx
  UNICODE_STRING DestinationString; // [rsp+40h] [rbp-9h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+50h] [rbp+7h] BYREF
  HANDLE KeyHandle; // [rsp+B0h] [rbp+67h] BYREF

  v1 = *a1;
  KeyHandle = 0LL;
  memset(&ObjectAttributes, 0, 44);
  DestinationString = 0LL;
  AmdSfsCommandRegister = (__int64)MmMapIoSpaceEx((PHYSICAL_ADDRESS)(v1 + 2372), 4uLL, 0x204u);
  if ( AmdSfsCommandRegister
    && (AmdSfsCmdRspBufAddrLoRegister = (__int64)MmMapIoSpace(
                                                   (PHYSICAL_ADDRESS)(v1 + 2376),
                                                   4uLL,
                                                   (MEMORY_CACHING_TYPE)516)) != 0
    && (AmdSfsCmdRspBufAddrHiRegister = (__int64)MmMapIoSpace(
                                                   (PHYSICAL_ADDRESS)(v1 + 2380),
                                                   4uLL,
                                                   (MEMORY_CACHING_TYPE)516)) != 0 )
  {
    AmdSfsPayloadVa = (void *)a1[1];
    AmdSfsPayloadSpa = MmGetPhysicalAddress(AmdSfsPayloadVa).QuadPart;
    memset_0(AmdSfsPayloadVa, 0, 0x200000uLL);
    RtlInitUnicodeString(&DestinationString, L"\\REGISTRY\\MACHINE\\HARDWARE\\DESCRIPTION\\SYSTEM\\SFS");
    ObjectAttributes.ObjectName = &DestinationString;
    ObjectAttributes.Length = 48;
    ObjectAttributes.RootDirectory = 0LL;
    ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    FwVersions = ZwCreateKey(&KeyHandle, KEY_READ, &ObjectAttributes, 0, 0LL, 1u, 0LL);
    if ( FwVersions >= 0 )
    {
      FwVersions = SfsGetFwVersions();
      if ( FwVersions >= 0 )
      {
        SfsInterfaceInitialized = 1;
      }
    }
  }
  else
  {
    FwVersions = -1073741670;
  }
  if ( KeyHandle )
  {
    ZwClose(KeyHandle);
  }
  if ( FwVersions < 0 )
  {
    if ( AmdSfsCommandRegister )
    {
      MiUnmapContiguousMemory(AmdSfsCommandRegister, 4uLL, 1);
    }
    if ( AmdSfsCmdRspBufAddrLoRegister )
    {
      MiUnmapContiguousMemory(AmdSfsCmdRspBufAddrLoRegister, 4uLL, 1);
    }
    if ( AmdSfsCmdRspBufAddrHiRegister )
    {
      MiUnmapContiguousMemory(AmdSfsCmdRspBufAddrHiRegister, 4uLL, 1);
    }
  }
  return (unsigned int)FwVersions;
}
