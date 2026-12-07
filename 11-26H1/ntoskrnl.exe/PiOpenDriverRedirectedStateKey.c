/*
 * XREFs of PiOpenDriverRedirectedStateKey
 * Callers:
 *     PipHardwareConfigActivateService
 * Callees:
 *     ExFreePool
 *     IopAllocateUnicodeString
 *     PiGetStateRootPath
 *     RtlInitUnicodeString
 *     RtlUnicodeStringPrintfEx
 *     ZwClose
 *     ZwOpenKey
 */

__int64 __fastcall PiOpenDriverRedirectedStateKey(unsigned __int16 *a1, __int64 a2, HANDLE *a3)
{
  int StateRootPath; // ebx
  int v6; // ecx
  unsigned int v7; // edx
  NTSTATUS v8; // eax
  UNICODE_STRING DestinationString; // [rsp+30h] [rbp-19h] BYREF
  UNICODE_STRING v11; // [rsp+40h] [rbp-9h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+50h] [rbp+7h] BYREF
  HANDLE KeyHandle; // [rsp+B0h] [rbp+67h] BYREF

  KeyHandle = 0LL;
  memset(&ObjectAttributes, 0, 44);
  v11 = 0LL;
  DestinationString = 0LL;
  RtlInitUnicodeString(&DestinationString, 0LL);
  RtlInitUnicodeString(&v11, 0LL);
  if ( a1 && *((_QWORD *)a1 + 1) && *a1 >= 2u && a3 )
  {
    StateRootPath = PiGetStateRootPath(L"DriverStatePath", 0LL, LocationTypeRegistry, &DestinationString);
    if ( StateRootPath >= 0 )
    {
      v6 = *a1;
      v7 = v6 + DestinationString.Length + 2;
      if ( v7 < v6 + 2 )
      {
        StateRootPath = -1073741675;
      }
      else if ( v7 <= 0xFFFE )
      {
        StateRootPath = IopAllocateUnicodeString((__int64)&v11, v7);
        if ( StateRootPath >= 0 )
        {
          StateRootPath = RtlUnicodeStringPrintfEx(&v11, 0LL, 0x800u, L"%wZ\\%wZ", &DestinationString, a1);
          if ( StateRootPath >= 0 )
          {
            ObjectAttributes.Length = 48;
            ObjectAttributes.ObjectName = &v11;
            ObjectAttributes.RootDirectory = 0LL;
            ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
            *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
            v8 = ZwOpenKey(&KeyHandle, 0x30006u, &ObjectAttributes);
            StateRootPath = v8;
            if ( v8 == STATUS_OBJECT_NAME_NOT_FOUND )
            {
              StateRootPath = -1073741275;
            }
            else if ( v8 >= 0 )
            {
              *a3 = KeyHandle;
              KeyHandle = 0LL;
            }
          }
        }
      }
      else
      {
        StateRootPath = -2147483643;
      }
    }
  }
  else
  {
    StateRootPath = -1073741811;
  }
  if ( DestinationString.Buffer )
  {
    ExFreePool(DestinationString.Buffer);
    DestinationString = 0LL;
  }
  if ( v11.Buffer )
  {
    ExFreePool(v11.Buffer);
    v11 = 0LL;
  }
  if ( KeyHandle )
  {
    ZwClose(KeyHandle);
  }
  return (unsigned int)StateRootPath;
}
