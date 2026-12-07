/*
 * XREFs of CmpOpenSystemDriverHiveContext
 * Callers:
 *     CmGetSystemDriverList
 * Callees:
 *     CmObReferenceObjectByHandle
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ObfDereferenceObjectWithTag
 *     RtlAppendUnicodeStringToString
 *     RtlAppendUnicodeToString
 *     RtlCreateUnicodeString
 *     ZwClose
 *     ZwOpenKey
 */

__int64 __fastcall CmpOpenSystemDriverHiveContext(PCUNICODE_STRING Source, __int64 a2)
{
  PVOID v4; // rdi
  unsigned __int16 v5; // ax
  int appended; // ebx
  __int64 v7; // r8
  UNICODE_STRING Destination; // [rsp+30h] [rbp-40h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+40h] [rbp-30h] BYREF
  HANDLE KeyHandle; // [rsp+90h] [rbp+20h] BYREF
  PVOID v12; // [rsp+A0h] [rbp+30h] BYREF

  KeyHandle = 0LL;
  v4 = 0LL;
  v5 = CmRegistryMachineName.Length + Source->Length + 4;
  *(_QWORD *)&Destination.Length = 0LL;
  Destination.MaximumLength = v5;
  v12 = 0LL;
  memset(&ObjectAttributes, 0, 44);
  Destination.Buffer = (wchar_t *)ExAllocatePool2(POOL_FLAG_PAGED, v5, '  MC');
  if ( !Destination.Buffer )
  {
    appended = -1073741801;
    goto LABEL_11;
  }
  appended = RtlAppendUnicodeStringToString(&Destination, &CmRegistryMachineName);
  if ( appended >= 0 )
  {
    appended = RtlAppendUnicodeToString(&Destination, L"\\");
    if ( appended >= 0 )
    {
      appended = RtlAppendUnicodeStringToString(&Destination, Source);
      if ( appended >= 0 )
      {
        ObjectAttributes.Length = 48;
        ObjectAttributes.ObjectName = &Destination;
        ObjectAttributes.RootDirectory = 0LL;
        ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
        *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
        appended = ZwOpenKey(&KeyHandle, KEY_READ, &ObjectAttributes);
        if ( appended >= 0 )
        {
          appended = CmObReferenceObjectByHandle(KeyHandle, 1u, v7, 0, &v12, 0LL);
          if ( appended < 0 )
          {
LABEL_10:
            v4 = v12;
            goto LABEL_11;
          }
          if ( !RtlCreateUnicodeString((PUNICODE_STRING)(a2 + 16), Source->Buffer) )
          {
            appended = -1073741801;
            goto LABEL_10;
          }
          *(_QWORD *)(a2 + 32) = KeyHandle;
          *(_QWORD *)(a2 + 40) = v12;
          KeyHandle = 0LL;
        }
      }
    }
  }
LABEL_11:
  if ( Destination.Buffer )
  {
    ExFreePoolWithTag(Destination.Buffer, 0);
  }
  if ( v4 )
  {
    ObfDereferenceObjectWithTag(v4, 'tlfD');
  }
  if ( KeyHandle )
  {
    ZwClose(KeyHandle);
  }
  return (unsigned int)appended;
}
