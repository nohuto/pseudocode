/*
 * XREFs of IoWMISuggestInstanceName
 * Callers:
 *     <none>
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     IoGetDeviceProperty
 *     IoOpenDeviceInterfaceRegistryKey
 *     RtlAppendUnicodeToString
 *     ZwClose
 *     ZwQueryValueKey
 */

NTSTATUS __stdcall IoWMISuggestInstanceName(
        PDEVICE_OBJECT PhysicalDeviceObject,
        PUNICODE_STRING SymbolicLinkName,
        BOOLEAN CombineNames,
        PUNICODE_STRING SuggestedInstanceName)
{
  NTSTATUS result; // eax
  unsigned __int16 v9; // cx
  PVOID Pool2; // rdi
  int DeviceProperty; // ebx
  NTSTATUS v12; // eax
  unsigned __int16 *v13; // r14
  const WCHAR *v14; // r15
  ULONG v15; // r12d
  wchar_t *v16; // rax
  wchar_t *v17; // rax
  ULONG BufferLength; // [rsp+30h] [rbp-20h] BYREF
  ULONG Length; // [rsp+34h] [rbp-1Ch] BYREF
  HANDLE DeviceInterfaceRegKey; // [rsp+38h] [rbp-18h] BYREF
  UNICODE_STRING ValueName; // [rsp+40h] [rbp-10h] BYREF

  ValueName = 0LL;
  DeviceInterfaceRegKey = 0LL;
  Length = 0;
  if ( !WmipServiceDeviceObject )
  {
    return STATUS_UNSUCCESSFUL;
  }
  v9 = 0;
  Pool2 = 0LL;
  BufferLength = 0;
  DeviceProperty = -1073741776;
  if ( PhysicalDeviceObject )
  {
    result = IoGetDeviceProperty(PhysicalDeviceObject, DevicePropertyDeviceDescription, 0, 0LL, &BufferLength);
    DeviceProperty = result;
    if ( result == STATUS_BUFFER_TOO_SMALL )
    {
      Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, BufferLength, 'pimW');
      if ( !Pool2 )
      {
        return STATUS_INSUFFICIENT_RESOURCES;
      }
      DeviceProperty = IoGetDeviceProperty(
                         PhysicalDeviceObject,
                         DevicePropertyDeviceDescription,
                         BufferLength,
                         Pool2,
                         &BufferLength);
      if ( DeviceProperty < 0 )
      {
        goto LABEL_35;
      }
    }
    else if ( result < 0 )
    {
      return result;
    }
    v9 = BufferLength;
  }
  if ( !SymbolicLinkName )
  {
    if ( Pool2 )
    {
      SuggestedInstanceName->Buffer = (wchar_t *)Pool2;
      SuggestedInstanceName->Length = v9 - 2;
      SuggestedInstanceName->MaximumLength = v9;
    }
    else
    {
      SuggestedInstanceName->Buffer = 0LL;
      *(_DWORD *)&SuggestedInstanceName->Length = 0;
    }
    return DeviceProperty;
  }
  DeviceProperty = IoOpenDeviceInterfaceRegistryKey(SymbolicLinkName, 0xF003Fu, &DeviceInterfaceRegKey);
  if ( DeviceProperty >= 0 )
  {
    *(_DWORD *)&ValueName.Length = 0;
    ValueName.Buffer = 0LL;
    v12 = ZwQueryValueKey(DeviceInterfaceRegKey, &ValueName, KeyValueFullInformation, 0LL, 0, &Length);
    DeviceProperty = v12;
    if ( v12 == STATUS_BUFFER_OVERFLOW || v12 == STATUS_BUFFER_TOO_SMALL )
    {
      v13 = (unsigned __int16 *)ExAllocatePool2(POOL_FLAG_PAGED, Length, 'pimW');
      if ( v13 )
      {
        DeviceProperty = ZwQueryValueKey(
                           DeviceInterfaceRegKey,
                           &ValueName,
                           KeyValueFullInformation,
                           v13,
                           Length,
                           &Length);
        if ( DeviceProperty >= 0 )
        {
          v14 = (unsigned __int16 *)((char *)v13 + *((unsigned int *)v13 + 2));
          if ( CombineNames )
          {
            v15 = *((_DWORD *)v13 + 3) + BufferLength + 2;
            v16 = (wchar_t *)ExAllocatePool2(POOL_FLAG_PAGED, v15, 'pimW');
            if ( v16 )
            {
              SuggestedInstanceName->Buffer = v16;
              SuggestedInstanceName->Length = 0;
              SuggestedInstanceName->MaximumLength = v15;
              if ( Pool2 )
              {
                RtlAppendUnicodeToString(SuggestedInstanceName, (PCWSTR)Pool2);
              }
              RtlAppendUnicodeToString(SuggestedInstanceName, L"_");
              RtlAppendUnicodeToString(SuggestedInstanceName, v14);
            }
            else
            {
              DeviceProperty = -1073741670;
            }
            if ( Pool2 )
            {
              ExFreePoolWithTag(Pool2, 0);
              Pool2 = 0LL;
            }
          }
          else
          {
            if ( Pool2 )
            {
              ExFreePoolWithTag(Pool2, 0);
              Pool2 = 0LL;
            }
            v17 = (wchar_t *)ExAllocatePool2(POOL_FLAG_PAGED, *((unsigned int *)v13 + 3), 'pimW');
            if ( v17 )
            {
              SuggestedInstanceName->Buffer = v17;
              SuggestedInstanceName->Length = 0;
              SuggestedInstanceName->MaximumLength = v13[6];
              RtlAppendUnicodeToString(SuggestedInstanceName, v14);
            }
            else
            {
              DeviceProperty = -1073741670;
            }
          }
        }
        ExFreePoolWithTag(v13, 0);
      }
      else
      {
        DeviceProperty = -1073741670;
      }
    }
    ZwClose(DeviceInterfaceRegKey);
  }
  if ( !Pool2 || DeviceProperty >= 0 )
  {
    return DeviceProperty;
  }
LABEL_35:
  ExFreePoolWithTag(Pool2, 0);
  return DeviceProperty;
}
