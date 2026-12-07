/*
 * XREFs of IopCreateArcNamesDisk
 * Callers:
 *     IopCreateArcNames
 *     IopMountBootLayerCallout
 * Callees:
 *     __security_check_cookie
 *     ExFreePoolWithTag
 *     IoGetConfigurationInformation
 *     IoGetDeviceObjectPointer
 *     IopCreateArcName
 *     IopFetchConfigurationInformation
 *     ObfDereferenceObjectWithTag
 *     RtlInitUnicodeString
 *     RtlStringCchPrintfW
 */

__int64 IopCreateArcNamesDisk()
{
  PCONFIGURATION_INFORMATION ConfigurationInformation; // rax
  unsigned int DiskCount; // esi
  unsigned int v2; // r8d
  int v3; // eax
  const WCHAR *v4; // rdi
  unsigned int v5; // r12d
  unsigned int i; // ebx
  int v7; // r15d
  __int64 v8; // rax
  unsigned int v10; // [rsp+20h] [rbp-A9h] BYREF
  PCWSTR SourceString; // [rsp+28h] [rbp-A1h] BYREF
  PDEVICE_OBJECT DeviceObject; // [rsp+30h] [rbp-99h] BYREF
  PFILE_OBJECT FileObject; // [rsp+38h] [rbp-91h] BYREF
  UNICODE_STRING DestinationString; // [rsp+40h] [rbp-89h] BYREF
  GUID InterfaceClassGuid; // [rsp+50h] [rbp-79h] BYREF
  wchar_t pszDest[64]; // [rsp+60h] [rbp-69h] BYREF

  DestinationString = 0LL;
  DeviceObject = 0LL;
  SourceString = 0LL;
  FileObject = 0LL;
  ConfigurationInformation = IoGetConfigurationInformation();
  v10 = 0;
  DiskCount = ConfigurationInformation->DiskCount;
  v2 = ConfigurationInformation->DiskCount;
  InterfaceClassGuid = GUID_DEVINTERFACE_DISK;
  v3 = IopFetchConfigurationInformation((PZZWSTR *)&SourceString, &InterfaceClassGuid, v2, &v10);
  v4 = SourceString;
  v5 = (unsigned int)v3 >> 31;
  if ( v10 > DiskCount )
  {
    DiskCount = v10;
  }
  if ( v3 < 0 && !v10 )
  {
    DiskCount += 20;
  }
  for ( i = 0; i < DiskCount; ++i )
  {
    if ( v4 && *v4 )
    {
      v7 = -1;
      RtlInitUnicodeString(&DestinationString, v4);
      v8 = -1LL;
      do
      {
        ++v8;
      }
      while ( v4[v8] );
      v4 += v8 + 1;
      if ( (_BYTE)v5 && !*v4 )
      {
        DiskCount = i + 20;
      }
    }
    else
    {
      v7 = i;
      RtlStringCchPrintfW(pszDest, 0x40uLL, L"\\Device\\Harddisk%d\\Partition0", i);
      RtlInitUnicodeString(&DestinationString, pszDest);
    }
    if ( IoGetDeviceObjectPointer(&DestinationString, 0x80u, &FileObject, &DeviceObject) >= 0 )
    {
      IopCreateArcName(DeviceObject, v7);
      ObfDereferenceObjectWithTag(FileObject, 'tlfD');
    }
  }
  if ( SourceString )
  {
    ExFreePoolWithTag((PVOID)SourceString, 0);
  }
  return 0LL;
}
