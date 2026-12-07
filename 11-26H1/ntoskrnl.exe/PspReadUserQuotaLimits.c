/*
 * XREFs of PspReadUserQuotaLimits
 * Callers:
 *     PspAssignProcessQuotaBlock
 * Callees:
 *     __security_check_cookie
 *     ExFreePool
 *     PspSanitizeResourceLimits
 *     RtlConvertSidToUnicodeString
 *     ZwClose
 *     ZwCreateKey
 *     ZwOpenKey
 *     ZwQueryValueKey
 */

__int64 __fastcall PspReadUserQuotaLimits(PSID Sid, _DWORD *a2, unsigned int *a3)
{
  HANDLE v4; // rbx
  int v7; // ebx
  unsigned int v9; // r14d
  int i; // esi
  signed __int64 v11; // rcx
  int v12; // eax
  HANDLE Handle; // [rsp+40h] [rbp-59h] BYREF
  HANDLE KeyHandle; // [rsp+48h] [rbp-51h] BYREF
  ULONG ResultLength; // [rsp+50h] [rbp-49h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+58h] [rbp-41h] BYREF
  UNICODE_STRING UnicodeString; // [rsp+88h] [rbp-11h] BYREF
  __int128 KeyValueInformation; // [rsp+98h] [rbp-1h] BYREF
  int v19; // [rsp+A8h] [rbp+Fh]

  v19 = 0;
  *(_OWORD *)&ObjectAttributes.ObjectName = 0LL;
  ResultLength = 0;
  KeyHandle = 0LL;
  *a2 = 1;
  v4 = (HANDLE)PspQuotaDatabaseKey;
  Handle = (HANDLE)PspQuotaDatabaseKey;
  KeyValueInformation = 0LL;
  *(_OWORD *)&ObjectAttributes.Length = 0LL;
  *(_OWORD *)(&ObjectAttributes.Attributes + 1) = 0LL;
  UnicodeString = 0LL;
  if ( !PspQuotaDatabaseKey )
  {
    ObjectAttributes.Length = 48;
    ObjectAttributes.RootDirectory = 0LL;
    ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_OPENIF|OBJ_KERNEL_HANDLE;
    ObjectAttributes.ObjectName = (PUNICODE_STRING)&PspQuotaKeyNames;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    if ( ZwCreateKey(&Handle, 9u, &ObjectAttributes, 0, 0LL, 0, 0LL) >= 0 )
    {
      v11 = (signed __int64)Handle;
    }
    else
    {
      v11 = 1LL;
      Handle = (HANDLE)1;
    }
    v4 = (HANDLE)_InterlockedCompareExchange64(&PspQuotaDatabaseKey, v11, 0LL);
    if ( v4 )
    {
      if ( Handle != (HANDLE)1 )
      {
        ZwClose(Handle);
      }
      Handle = v4;
    }
    else
    {
      v4 = Handle;
    }
  }
  if ( v4 == (HANDLE)1 )
  {
    return 0;
  }
  v7 = RtlConvertSidToUnicodeString(&UnicodeString, Sid, 1u);
  if ( v7 >= 0 )
  {
    ObjectAttributes.RootDirectory = Handle;
    ObjectAttributes.Length = 48;
    ObjectAttributes.ObjectName = &UnicodeString;
    ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_OPENIF|OBJ_KERNEL_HANDLE;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    v7 = ZwOpenKey(&KeyHandle, KEY_QUERY_VALUE, &ObjectAttributes);
    if ( UnicodeString.Buffer )
    {
      ExFreePool(UnicodeString.Buffer);
      UnicodeString = 0LL;
    }
    if ( v7 >= 0 )
    {
      v9 = 0;
      for ( i = 0; i < 4; ++i )
      {
        v7 = ZwQueryValueKey(
               KeyHandle,
               (PUNICODE_STRING)&PspDefaultResourceNames[8 * i],
               KeyValuePartialInformation,
               &KeyValueInformation,
               0x14u,
               &ResultLength);
        if ( (int)(v7 + 0x80000000) >= 0 && v7 != -1073741772 )
        {
          ZwClose(KeyHandle);
          return (unsigned int)v7;
        }
        if ( v7 == -1073741772 || *(_QWORD *)((char *)&KeyValueInformation + 4) != 0x400000004LL )
        {
          ++v9;
          v12 = PspDefaultResourceLimits[i];
        }
        else
        {
          v12 = HIDWORD(KeyValueInformation);
        }
        a3[i] = v12;
      }
      ZwClose(KeyHandle);
      if ( v9 < 4 )
      {
        v7 = PspSanitizeResourceLimits(a3, 0);
        if ( v7 < 0 )
        {
          return (unsigned int)v7;
        }
        *a2 = 0;
      }
      return 0;
    }
    if ( v7 == -1073741772 )
    {
      return 0;
    }
  }
  return (unsigned int)v7;
}
