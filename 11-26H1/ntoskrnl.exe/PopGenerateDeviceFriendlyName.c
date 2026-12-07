/*
 * XREFs of PopGenerateDeviceFriendlyName
 * Callers:
 *     PopDirectedDripsDiagCreateDeviceDescription
 *     PopFxRegisterDevice
 *     PopIdleWakeGenerateInterruptDescriptionString
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     IoGetDeviceProperty
 *     RtlUnicodeStringCat
 *     RtlUnicodeStringCatString
 */

__int64 __fastcall PopGenerateDeviceFriendlyName(__int64 a1, char a2, UNICODE_STRING *a3)
{
  char v3; // si
  struct _DEVICE_OBJECT *v7; // r12
  ULONG v8; // ebx
  signed int v9; // eax
  int v10; // r15d
  NTSTATUS v11; // ebx
  PVOID Pool2; // rax
  void *v14; // rbp
  NTSTATUS DeviceProperty; // eax
  ULONG v16; // eax
  ULONG v17; // ecx
  ULONG v18; // ecx
  int v19; // eax
  ULONG v20; // ecx
  ULONG v21; // edx
  ULONG BufferLength; // [rsp+68h] [rbp+10h] BYREF

  BufferLength = 0;
  v3 = a2 & 1;
  *a3 = 0LL;
  v7 = *(struct _DEVICE_OBJECT **)(a1 + 32);
  if ( (a2 & 1) == 0 )
  {
LABEL_2:
    v8 = *(unsigned __int16 *)(a1 + 128);
    v9 = 0;
    goto LABEL_3;
  }
  DeviceProperty = IoGetDeviceProperty(v7, DevicePropertyDeviceDescription, 0, 0LL, &BufferLength);
  v11 = DeviceProperty;
  if ( DeviceProperty != STATUS_BUFFER_TOO_SMALL )
  {
    if ( DeviceProperty != STATUS_OBJECT_NAME_NOT_FOUND )
    {
LABEL_11:
      if ( v11 >= 0 )
      {
        return (unsigned int)v11;
      }
      goto LABEL_6;
    }
    v3 = 0;
    goto LABEL_2;
  }
  v8 = -1;
  v18 = BufferLength + *(unsigned __int16 *)(a1 + 128);
  if ( v18 >= BufferLength )
  {
    v8 = BufferLength + *(unsigned __int16 *)(a1 + 128);
  }
  v9 = v18 < BufferLength ? 0xC0000095 : 0;
  if ( v18 >= BufferLength )
  {
    v19 = -1;
    v20 = v8 + 8;
    v21 = v8;
    if ( v8 + 8 >= v8 )
    {
      v19 = v8 + 8;
    }
    v8 = v19;
    v9 = v20 < v21 ? 0xC0000095 : 0;
  }
LABEL_3:
  v10 = a2 & 2;
  if ( v10 )
  {
    if ( v9 < 0 )
    {
      goto LABEL_5;
    }
    v16 = v8 + 8;
    if ( v8 + 8 < v8 )
    {
      goto LABEL_5;
    }
    v8 = -1;
    v17 = v16 + *(unsigned __int16 *)(a1 + 56);
    if ( v17 >= v16 )
    {
      v8 = v16 + *(unsigned __int16 *)(a1 + 56);
    }
    v9 = v17 < v16 ? 0xC0000095 : 0;
  }
  if ( v9 < 0 || v8 >= 0xFFFF )
  {
LABEL_5:
    v11 = STATUS_INTEGER_OVERFLOW;
    goto LABEL_6;
  }
  Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, v8, 'MXFP');
  v14 = Pool2;
  if ( Pool2 )
  {
    a3->Buffer = (wchar_t *)Pool2;
    a3->Length = 0;
    a3->MaximumLength = v8;
    if ( v3
      && ((v11 = IoGetDeviceProperty(v7, DevicePropertyDeviceDescription, BufferLength, Pool2, &BufferLength), v11 < 0)
       || (a3->Length = BufferLength - 2, v11 = RtlUnicodeStringCatString(a3, L" ("), v11 < 0))
      || (v11 = RtlUnicodeStringCat(a3, (PCUNICODE_STRING)(a1 + 128)), v3) )
    {
      if ( v11 >= 0 )
      {
        v11 = RtlUnicodeStringCatString(a3, L")");
      }
    }
    if ( v10 )
    {
      if ( v11 < 0
        || (v11 = RtlUnicodeStringCatString(a3, L" ["), v11 < 0)
        || (v11 = RtlUnicodeStringCat(a3, (PCUNICODE_STRING)(a1 + 56)), v11 < 0) )
      {
LABEL_10:
        ExFreePoolWithTag(v14, 'MXFP');
        goto LABEL_11;
      }
      v11 = RtlUnicodeStringCatString(a3, L"]");
    }
    if ( v11 >= 0 )
    {
      return 0;
    }
    goto LABEL_10;
  }
  v11 = STATUS_INSUFFICIENT_RESOURCES;
LABEL_6:
  *a3 = 0LL;
  return (unsigned int)v11;
}
