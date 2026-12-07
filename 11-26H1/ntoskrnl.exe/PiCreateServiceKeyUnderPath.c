/*
 * XREFs of PiCreateServiceKeyUnderPath
 * Callers:
 *     PiCreateDriverRedirectedStateKey
 *     PiCreateServiceStateKey
 * Callees:
 *     ExFreePoolWithTag
 *     IopAllocateUnicodeString
 *     PiAuGetServiceStateSecurityObject
 *     PiCreateRegistryPath
 *     RtlFreeAnsiString
 *     RtlInitUnicodeString
 *     RtlUnicodeStringPrintfEx
 *     ZwClose
 *     ZwCreateKey
 *     ZwOpenKey
 */

__int64 __fastcall PiCreateServiceKeyUnderPath(UNICODE_STRING *a1, UNICODE_STRING *a2, __int64 a3, HANDLE *a4)
{
  void *v6; // rsi
  HANDLE v7; // rdi
  unsigned int Length; // ecx
  unsigned int v10; // eax
  unsigned int v11; // edx
  int UnicodeString; // ebx
  NTSTATUS v13; // eax
  int ServiceStateSecurityObject; // eax
  __int64 v15; // rdx
  int v16; // eax
  HANDLE v18; // [rsp+40h] [rbp-19h] BYREF
  void *v19; // [rsp+48h] [rbp-11h] BYREF
  UNICODE_STRING DestinationString; // [rsp+50h] [rbp-9h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+60h] [rbp+7h] BYREF
  HANDLE KeyHandle; // [rsp+C0h] [rbp+67h] BYREF

  v6 = 0LL;
  KeyHandle = 0LL;
  v7 = 0LL;
  v19 = 0LL;
  v18 = 0LL;
  memset(&ObjectAttributes, 0, 44);
  DestinationString = 0LL;
  RtlInitUnicodeString(&DestinationString, 0LL);
  if ( !a1
    || !a1->Buffer
    || (Length = a1->Length, Length < 2)
    || !a2
    || !a2->Buffer
    || (v10 = a2->Length, v10 < 2)
    || !a4 )
  {
    UnicodeString = -1073741811;
    goto LABEL_23;
  }
  v11 = Length + v10 + 2;
  if ( v11 < Length + 2 )
  {
    UnicodeString = -1073741675;
    goto LABEL_23;
  }
  if ( v11 > 0xFFFE )
  {
    UnicodeString = -2147483643;
    goto LABEL_23;
  }
  UnicodeString = IopAllocateUnicodeString((__int64)&DestinationString, v11);
  if ( UnicodeString >= 0 )
  {
    UnicodeString = RtlUnicodeStringPrintfEx(&DestinationString, 0LL, 0x800u, L"%wZ\\%wZ", a2, a1);
    if ( UnicodeString >= 0 )
    {
      ObjectAttributes.Length = 48;
      ObjectAttributes.ObjectName = &DestinationString;
      ObjectAttributes.RootDirectory = 0LL;
      ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
      *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
      v13 = ZwOpenKey(&KeyHandle, KEY_CREATE_SUB_KEY, &ObjectAttributes);
      UnicodeString = v13;
      if ( v13 != STATUS_OBJECT_NAME_NOT_FOUND )
      {
LABEL_19:
        if ( v13 >= 0 )
        {
          *a4 = KeyHandle;
          KeyHandle = 0LL;
        }
        goto LABEL_23;
      }
      ServiceStateSecurityObject = PiAuGetServiceStateSecurityObject(0, &v19);
      v6 = v19;
      UnicodeString = ServiceStateSecurityObject;
      if ( ServiceStateSecurityObject < 0 )
      {
        goto LABEL_23;
      }
      v16 = PiCreateRegistryPath(a2, v15, v19, &v18);
      v7 = v18;
      UnicodeString = v16;
      if ( v16 == -1073741772 )
      {
        goto LABEL_16;
      }
      if ( v16 >= 0 )
      {
        ObjectAttributes.Length = 48;
        ObjectAttributes.RootDirectory = v18;
        ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
        ObjectAttributes.ObjectName = a1;
        ObjectAttributes.SecurityDescriptor = v6;
        ObjectAttributes.SecurityQualityOfService = 0LL;
        v13 = ZwCreateKey(&KeyHandle, KEY_CREATE_SUB_KEY, &ObjectAttributes, 0, 0LL, 0, 0LL);
        UnicodeString = v13;
        if ( v13 == STATUS_OBJECT_NAME_NOT_FOUND )
        {
LABEL_16:
          UnicodeString = -1073741595;
          goto LABEL_23;
        }
        goto LABEL_19;
      }
    }
  }
LABEL_23:
  RtlFreeAnsiString(&DestinationString);
  if ( KeyHandle )
  {
    ZwClose(KeyHandle);
  }
  if ( v7 )
  {
    ZwClose(v7);
  }
  if ( v6 )
  {
    ExFreePoolWithTag(v6, 0);
  }
  return (unsigned int)UnicodeString;
}
