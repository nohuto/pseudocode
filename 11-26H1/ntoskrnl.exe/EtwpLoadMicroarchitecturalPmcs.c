/*
 * XREFs of EtwpLoadMicroarchitecturalPmcs
 * Callers:
 *     EtwpInitialize
 * Callees:
 *     __security_check_cookie
 *     EtwpLoadMicroarchitecturalProfileGroup
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     memset_0
 *     RtlInitUnicodeString
 *     RtlStringCbPrintfW
 *     ZwClose
 *     ZwEnumerateKey
 *     ZwOpenKey
 */

void EtwpLoadMicroarchitecturalPmcs()
{
  __int64 v0; // rax
  SIZE_T v1; // rsi
  WCHAR *Pool2; // rbx
  int v3; // edi
  NTSTATUS v4; // eax
  ULONG ResultLength; // [rsp+30h] [rbp-D0h] BYREF
  HANDLE Handle; // [rsp+38h] [rbp-C8h] BYREF
  HANDLE KeyHandle; // [rsp+40h] [rbp-C0h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+48h] [rbp-B8h] BYREF
  UNICODE_STRING DestinationString; // [rsp+78h] [rbp-88h] BYREF
  _BYTE KeyInformation[12]; // [rsp+90h] [rbp-70h] BYREF
  unsigned int v11; // [rsp+9Ch] [rbp-64h]
  _WORD v12[264]; // [rsp+A0h] [rbp-60h] BYREF

  Handle = 0LL;
  KeyHandle = 0LL;
  memset_0(KeyInformation, 0, 0x218uLL);
  ResultLength = 0;
  v0 = -1LL;
  memset(&ObjectAttributes, 0, 44);
  DestinationString = 0LL;
  do
  {
    ++v0;
  }
  while ( aRegistryMachin_227[v0] );
  v1 = (unsigned int)(2 * v0 + 514);
  Pool2 = (WCHAR *)ExAllocatePool2(POOL_FLAG_PAGED, v1, 'PwtE');
  if ( Pool2 )
  {
    RtlInitUnicodeString(
      &DestinationString,
      L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\WMI\\ProfileSource");
    ObjectAttributes.Length = 48;
    ObjectAttributes.ObjectName = &DestinationString;
    ObjectAttributes.RootDirectory = 0LL;
    ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    if ( ZwOpenKey(&KeyHandle, KEY_READ, &ObjectAttributes) >= 0 )
    {
      v3 = -1;
      do
      {
        while ( 1 )
        {
          v4 = ZwEnumerateKey(KeyHandle, ++v3, KeyBasicInformation, KeyInformation, 0x216u, &ResultLength);
          if ( v4 < 0 )
          {
            break;
          }
          if ( v11 < 0x1FE )
          {
            v12[(unsigned __int64)v11 >> 1] = 0;
            if ( RtlStringCbPrintfW(
                   Pool2,
                   v1,
                   L"%ws\\%ws",
                   L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\WMI\\ProfileSource",
                   v12) >= 0 )
            {
              RtlInitUnicodeString(&DestinationString, Pool2);
              ObjectAttributes.Length = 48;
              ObjectAttributes.ObjectName = &DestinationString;
              ObjectAttributes.RootDirectory = 0LL;
              ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
              *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
              if ( ZwOpenKey(&Handle, KEY_READ, &ObjectAttributes) >= 0 )
              {
                EtwpLoadMicroarchitecturalProfileGroup((WCHAR *)Handle, (__int64)Pool2);
                ZwClose(Handle);
              }
            }
          }
        }
      }
      while ( v4 == STATUS_BUFFER_TOO_SMALL || v4 == STATUS_BUFFER_OVERFLOW );
      ZwClose(KeyHandle);
    }
    ExFreePoolWithTag(Pool2, 'PwtE');
  }
}
