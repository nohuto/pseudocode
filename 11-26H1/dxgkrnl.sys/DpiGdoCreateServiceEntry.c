/*
 * XREFs of DpiGdoCreateServiceEntry
 * Callers:
 *     DpiGdoSetupGdiParameters
 * Callees:
 *     wcsrchr_0
 */

__int64 __fastcall DpiGdoCreateServiceEntry(__int64 a1, void *a2)
{
  NTSTATUS v4; // eax
  unsigned __int32 v5; // ebx
  wchar_t *v6; // rbx
  __int64 v7; // rax
  UNICODE_STRING DestinationString; // [rsp+40h] [rbp-19h] BYREF
  UNICODE_STRING ValueName; // [rsp+50h] [rbp-9h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+60h] [rbp+7h] BYREF
  HANDLE KeyHandle; // [rsp+C8h] [rbp+6Fh] BYREF

  KeyHandle = 0LL;
  DestinationString = 0LL;
  memset(&ObjectAttributes, 0, sizeof(ObjectAttributes));
  ValueName = 0LL;
  RtlInitUnicodeString(&DestinationString, L"Video");
  ObjectAttributes.ObjectName = &DestinationString;
  ObjectAttributes.Length = 48;
  ObjectAttributes.RootDirectory = a2;
  ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  v4 = ZwCreateKey(&KeyHandle, KEY_SET_VALUE, &ObjectAttributes, 0, 0LL, 0, 0LL);
  v5 = v4;
  if ( v4 >= 0 )
  {
    v6 = wcsrchr_0(*(const wchar_t **)(a1 + 8), 0x5Cu) + 1;
    RtlInitUnicodeString(&ValueName, L"Service");
    v7 = -1LL;
    do
    {
      ++v7;
    }
    while ( v6[v7] );
    v5 = ZwSetValueKey(KeyHandle, &ValueName, 0, 1u, v6, 2 * v7 + 2);
  }
  else
  {
    WdLogSingleEntry1(2LL, v4);
    WdLogGlobalForLineNumber = 450;
  }
  if ( KeyHandle )
  {
    ZwClose(KeyHandle);
  }
  return v5;
}
