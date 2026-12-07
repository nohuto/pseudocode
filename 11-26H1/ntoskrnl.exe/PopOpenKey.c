/*
 * XREFs of PopOpenKey
 * Callers:
 *     PopLoadResumeContext
 *     PopOpenPowerKey
 *     PpmInitIllegalThrottleLogging
 * Callees:
 *     wcslen
 *     ZwClose
 *     ZwCreateKey
 *     ZwOpenKey
 */

__int64 __fastcall PopOpenKey(HANDLE *a1, const wchar_t *a2)
{
  NTSTATUS v4; // edi
  size_t v5; // rax
  HANDLE KeyHandle; // [rsp+40h] [rbp-19h] BYREF
  __int128 v8; // [rsp+48h] [rbp-11h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+58h] [rbp-1h] BYREF
  HANDLE v10; // [rsp+D8h] [rbp+7Fh] BYREF

  *(_QWORD *)&ObjectAttributes.Length = 48LL;
  KeyHandle = 0LL;
  v10 = 0LL;
  ObjectAttributes.RootDirectory = 0LL;
  *(_QWORD *)&ObjectAttributes.Attributes = 576LL;
  ObjectAttributes.ObjectName = &CmRegistryMachineSystemCurrentControlSet;
  v8 = 0LL;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  v4 = ZwOpenKey(&KeyHandle, 0x2001Fu, &ObjectAttributes);
  if ( v4 >= 0 )
  {
    *(_QWORD *)&v8 = 0LL;
    *((_QWORD *)&v8 + 1) = a2;
    if ( a2 )
    {
      v5 = 2 * wcslen(a2);
      if ( v5 >= 0xFFFE )
      {
        LOWORD(v5) = -4;
      }
      LOWORD(v8) = v5;
      WORD1(v8) = v5 + 2;
    }
    ObjectAttributes.RootDirectory = KeyHandle;
    ObjectAttributes.ObjectName = (PUNICODE_STRING)&v8;
    ObjectAttributes.Length = 48;
    ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    v4 = ZwCreateKey(&v10, 0x2001Fu, &ObjectAttributes, 0, 0LL, 0, 0LL);
    if ( v4 < 0 )
    {
      v10 = 0LL;
    }
    else
    {
      *a1 = v10;
    }
    if ( KeyHandle )
    {
      ZwClose(KeyHandle);
    }
  }
  return (unsigned int)v4;
}
