/*
 * XREFs of SshpGenerateDeviceFriendlyName
 * Callers:
 *     SleepstudyHelper_GetPdoFriendlyName
 *     SleepstudyHelperCreateBlockerFromComponent
 *     SleepstudyHelperCreateBlockerFromDevice
 * Callees:
 *     __security_check_cookie
 *     CmpFreeTransientPoolWithTag
 *     ExAllocatePool2
 *     IoGetDeviceProperty
 *     RtlUnicodeStringCat
 *     RtlUnicodeStringCatString
 *     RtlUnicodeStringPrintf
 */

__int64 __fastcall SshpGenerateDeviceFriendlyName(
        PDEVICE_OBJECT DeviceObject,
        unsigned int *a2,
        ULONG a3,
        UNICODE_STRING *a4)
{
  struct _DEVOBJ_EXTENSION *DeviceObjectExtension; // rax
  wchar_t *v5; // rsi
  const UNICODE_STRING *DeviceNode; // r14
  NTSTATUS DeviceProperty; // eax
  NTSTATUS v11; // ebx
  ULONG v12; // ecx
  const UNICODE_STRING *v13; // r12
  ULONG v14; // r14d
  ULONG v15; // eax
  ULONG v16; // r14d
  wchar_t *Pool2; // rax
  __int64 v18; // r8
  wchar_t *v19; // rax
  __int64 v20; // rdx
  __int64 v22; // r8
  ULONG Tag; // [rsp+30h] [rbp-59h]
  ULONG BufferLength; // [rsp+34h] [rbp-55h] BYREF
  UNICODE_STRING SourceString; // [rsp+38h] [rbp-51h] BYREF
  char v26; // [rsp+50h] [rbp-39h] BYREF

  DeviceObjectExtension = DeviceObject->DeviceObjectExtension;
  v5 = 0LL;
  BufferLength = 0;
  Tag = a3;
  DeviceNode = (const UNICODE_STRING *)DeviceObjectExtension->DeviceNode;
  SourceString = 0LL;
  if ( DeviceNode )
  {
    DeviceProperty = IoGetDeviceProperty(DeviceObject, DevicePropertyDeviceDescription, 0, 0LL, &BufferLength);
    v11 = DeviceProperty;
    if ( DeviceProperty == STATUS_BUFFER_TOO_SMALL )
    {
      if ( BufferLength > 0xFFFF )
      {
        v11 = STATUS_BUFFER_OVERFLOW;
        goto LABEL_27;
      }
      v12 = BufferLength + 4;
    }
    else
    {
      if ( DeviceProperty != STATUS_OBJECT_NAME_NOT_FOUND )
      {
        if ( DeviceProperty >= 0 )
        {
          return (unsigned int)v11;
        }
        goto LABEL_27;
      }
      v12 = 0;
    }
    v13 = DeviceNode + 8;
    v14 = v12 + DeviceNode[8].Length;
    if ( a2 )
    {
      v22 = *a2;
      SourceString.Buffer = (wchar_t *)&v26;
      *(_DWORD *)&SourceString.Length = 0x400000;
      v11 = RtlUnicodeStringPrintf(&SourceString, L" (%d)", v22);
      if ( v11 < 0 )
      {
        goto LABEL_27;
      }
      v15 = v14 + SourceString.Length;
    }
    else
    {
      v15 = v14;
    }
    if ( !v15 )
    {
      v11 = STATUS_INVALID_PARAMETER;
      goto LABEL_27;
    }
    a3 = Tag;
    v16 = v15 + 2;
    if ( v15 + 2 < 0xFFFF )
    {
      Pool2 = (wchar_t *)ExAllocatePool2(POOL_FLAG_PAGED, 2LL * v16, Tag);
      v5 = Pool2;
      if ( !Pool2 )
      {
        v11 = STATUS_INSUFFICIENT_RESOURCES;
        goto LABEL_27;
      }
      if ( !BufferLength )
      {
        *a4 = 0LL;
        v20 = 0x7FFFLL;
        while ( *Pool2 )
        {
          ++Pool2;
          if ( !--v20 )
          {
            goto LABEL_35;
          }
        }
        if ( a4 )
        {
          a4->Buffer = v5;
          a4->Length = 2 * (0x7FFF - v20);
        }
LABEL_35:
        a4->MaximumLength = v16;
LABEL_21:
        v11 = RtlUnicodeStringCat(a4, v13);
        if ( v11 >= 0 )
        {
          if ( !BufferLength || (v11 = RtlUnicodeStringCatString(a4, L")"), v11 >= 0) )
          {
            if ( !a2 )
            {
              return 0;
            }
            v11 = RtlUnicodeStringCat(a4, &SourceString);
            if ( v11 >= 0 )
            {
              return 0;
            }
          }
        }
        goto LABEL_27;
      }
      v11 = IoGetDeviceProperty(DeviceObject, DevicePropertyDeviceDescription, BufferLength, Pool2, &BufferLength);
      if ( v11 < 0 )
      {
LABEL_27:
        a3 = Tag;
        goto LABEL_28;
      }
      *a4 = 0LL;
      v18 = 0x7FFFLL;
      v19 = v5;
      do
      {
        if ( !*v19 )
        {
          break;
        }
        ++v19;
        --v18;
      }
      while ( v18 );
      v11 = STATUS_INVALID_PARAMETER;
      if ( v18 )
      {
        if ( !a4 )
        {
LABEL_19:
          a4->MaximumLength = v16;
          if ( v11 >= 0 )
          {
            v11 = RtlUnicodeStringCatString(a4, L" (");
            if ( v11 >= 0 )
            {
              goto LABEL_21;
            }
          }
          goto LABEL_27;
        }
        a4->Buffer = v5;
        a4->Length = 2 * (0x7FFF - v18);
      }
      v11 = v18 == 0 ? 0xC000000D : 0;
      goto LABEL_19;
    }
    v11 = STATUS_BUFFER_OVERFLOW;
  }
  else
  {
    v11 = STATUS_INVALID_PARAMETER;
  }
LABEL_28:
  *a4 = 0LL;
  if ( v5 )
  {
    CmpFreeTransientPoolWithTag(v5, a3);
  }
  return (unsigned int)v11;
}
