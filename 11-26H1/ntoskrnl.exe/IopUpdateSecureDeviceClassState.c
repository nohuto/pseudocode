/*
 * XREFs of IopUpdateSecureDeviceClassState
 * Callers:
 *     IoCreateDeviceSecure
 * Callees:
 *     ExAllocatePool2
 *     ExFreePool
 *     ExFreePoolWithTag
 *     IopCreateRegistryKeyEx
 *     RtlGetPersistedStateLocation
 *     RtlInitUnicodeString
 *     RtlInitUnicodeStringEx
 *     RtlLengthSecurityDescriptor
 *     RtlStringFromGUIDEx
 *     SeConvertStringSecurityDescriptorToSecurityDescriptor
 *     ZwClose
 *     ZwCreateKey
 *     ZwOpenKey
 *     ZwSetValueKey
 */

__int64 __fastcall IopUpdateSecureDeviceClassState(PGUID Guid, __int64 a2)
{
  void *v2; // rsi
  PSECURITY_DESCRIPTOR v3; // r15
  ULONG BufferLengthIn; // r14d
  WCHAR *TargetPath; // rdi
  NTSTATUS PersistedStateLocation; // eax
  int inited; // ebx
  int v10; // eax
  ULONG v11; // ebx
  void *v13; // [rsp+40h] [rbp-79h] BYREF
  HANDLE Handle; // [rsp+48h] [rbp-71h] BYREF
  UNICODE_STRING DestinationString; // [rsp+50h] [rbp-69h] BYREF
  PSECURITY_DESCRIPTOR v16; // [rsp+60h] [rbp-59h] BYREF
  UNICODE_STRING GuidString; // [rsp+68h] [rbp-51h] BYREF
  OBJECT_ATTRIBUTES v18; // [rsp+78h] [rbp-41h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+A8h] [rbp-11h] BYREF
  ULONG BufferLengthOut; // [rsp+130h] [rbp+77h] BYREF
  HANDLE KeyHandle; // [rsp+138h] [rbp+7Fh] BYREF

  v2 = 0LL;
  KeyHandle = 0LL;
  v3 = 0LL;
  v13 = 0LL;
  v16 = 0LL;
  Handle = 0LL;
  BufferLengthOut = 0;
  memset(&v18, 0, 44);
  BufferLengthIn = 256;
  DestinationString = 0LL;
  GuidString = 0LL;
  while ( 1 )
  {
    TargetPath = (WCHAR *)ExAllocatePool2(POOL_FLAG_PAGED, BufferLengthIn, 'cFoI');
    if ( !TargetPath )
    {
      inited = -1073741670;
      goto LABEL_19;
    }
    PersistedStateLocation = RtlGetPersistedStateLocation(
                               L"SecureDeviceClass",
                               0LL,
                               L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\Class",
                               LocationTypeRegistry,
                               TargetPath,
                               BufferLengthIn,
                               &BufferLengthOut);
    inited = PersistedStateLocation;
    if ( PersistedStateLocation != STATUS_BUFFER_OVERFLOW )
    {
      break;
    }
    if ( BufferLengthOut <= BufferLengthIn )
    {
      inited = -1073741595;
LABEL_8:
      ExFreePoolWithTag(TargetPath, 0);
      TargetPath = 0LL;
      goto LABEL_19;
    }
    BufferLengthIn = BufferLengthOut;
    ExFreePoolWithTag(TargetPath, 0);
  }
  if ( PersistedStateLocation < 0 )
  {
    goto LABEL_8;
  }
  inited = RtlInitUnicodeStringEx(&DestinationString, TargetPath);
  if ( inited >= 0 )
  {
    *(_QWORD *)&ObjectAttributes.Length = 48LL;
    ObjectAttributes.ObjectName = &DestinationString;
    *(_QWORD *)&ObjectAttributes.Attributes = 576LL;
    KeyHandle = 0LL;
    ObjectAttributes.RootDirectory = 0LL;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    inited = ZwOpenKey(&KeyHandle, KEY_ALL_ACCESS, &ObjectAttributes);
    if ( inited >= 0 )
    {
      inited = RtlStringFromGUIDEx(Guid, &GuidString, 1u);
      if ( inited >= 0 )
      {
        inited = IopCreateRegistryKeyEx(&v13, KeyHandle, &GuidString, 0xF003Fu, 0, 0LL);
        if ( inited < 0 )
        {
          v2 = v13;
        }
        else
        {
          v10 = SeConvertStringSecurityDescriptorToSecurityDescriptor(L"D:PAI(A;OICI;GA;;;SY)", 1LL, &v16, 0LL);
          v3 = v16;
          if ( v10 < 0 )
          {
            v3 = 0LL;
          }
          RtlInitUnicodeString(&DestinationString, L"Properties");
          v2 = v13;
          v18.ObjectName = &DestinationString;
          v18.Length = 48;
          v18.RootDirectory = v13;
          v18.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
          v18.SecurityDescriptor = v3;
          v18.SecurityQualityOfService = 0LL;
          inited = ZwCreateKey(&Handle, KEY_ALL_ACCESS, &v18, 0, 0LL, 0, 0LL);
          if ( inited >= 0 )
          {
            v11 = RtlLengthSecurityDescriptor(*(PSECURITY_DESCRIPTOR *)(a2 + 8));
            RtlInitUnicodeString(&DestinationString, L"Security");
            inited = ZwSetValueKey(Handle, &DestinationString, 0, 3u, *(PVOID *)(a2 + 8), v11);
          }
        }
      }
    }
  }
LABEL_19:
  if ( KeyHandle )
  {
    ZwClose(KeyHandle);
  }
  if ( v2 )
  {
    ZwClose(v2);
  }
  if ( Handle )
  {
    ZwClose(Handle);
  }
  if ( TargetPath )
  {
    ExFreePoolWithTag(TargetPath, 0);
  }
  if ( v3 )
  {
    ExFreePoolWithTag(v3, 0);
  }
  if ( GuidString.Buffer )
  {
    ExFreePool(GuidString.Buffer);
  }
  return (unsigned int)inited;
}
