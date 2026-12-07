/*
 * XREFs of PopReadSimulatedWpsContainment
 * Callers:
 *     PopDetectSimulatedHeteroProcessors
 * Callees:
 *     __security_check_cookie
 *     PopReadSimulatedProcessorDetail
 *     RtlUnicodeStringToInteger
 *     ZwClose
 *     ZwEnumerateKey
 *     ZwOpenKey
 */

char __fastcall PopReadSimulatedWpsContainment(__int64 a1, ULONG a2)
{
  char v4; // bl
  ULONG v5; // edi
  ULONG Value; // [rsp+30h] [rbp-D0h] BYREF
  ULONG ResultLength; // [rsp+34h] [rbp-CCh] BYREF
  HANDLE Handle; // [rsp+38h] [rbp-C8h] BYREF
  HANDLE v10; // [rsp+40h] [rbp-C0h] BYREF
  HANDLE KeyHandle; // [rsp+48h] [rbp-B8h] BYREF
  UNICODE_STRING String; // [rsp+50h] [rbp-B0h] BYREF
  _QWORD v13[2]; // [rsp+60h] [rbp-A0h] BYREF
  _QWORD v14[2]; // [rsp+70h] [rbp-90h] BYREF
  OBJECT_ATTRIBUTES v15; // [rsp+80h] [rbp-80h] BYREF
  OBJECT_ATTRIBUTES v16; // [rsp+B0h] [rbp-50h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+E0h] [rbp-20h] BYREF
  __int128 KeyInformation; // [rsp+110h] [rbp+10h] BYREF
  __int64 v19; // [rsp+120h] [rbp+20h] BYREF

  v14[0] = 1572886LL;
  *(_QWORD *)&v16.Length = 48LL;
  *(_QWORD *)&v16.Attributes = 576LL;
  v14[1] = L"Containment";
  Value = 0;
  v19 = 0LL;
  v13[0] = 10748066LL;
  v13[1] = L"\\Registry\\MACHINE\\SYSTEM\\CurrentControlSet\\Control\\Session Manager\\Kernel\\KGroups";
  ResultLength = 0;
  ObjectAttributes.ObjectName = (PUNICODE_STRING)v13;
  *(_QWORD *)&ObjectAttributes.Length = 48LL;
  v16.ObjectName = (PUNICODE_STRING)v14;
  *(_QWORD *)&ObjectAttributes.Attributes = 576LL;
  KeyInformation = 0LL;
  Handle = 0LL;
  v4 = 0;
  String = 0LL;
  v10 = 0LL;
  memset(&v15, 0, 44);
  KeyHandle = 0LL;
  ObjectAttributes.RootDirectory = 0LL;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  v16.RootDirectory = 0LL;
  *(_OWORD *)&v16.SecurityDescriptor = 0LL;
  if ( ZwOpenKey(&KeyHandle, KEY_READ, &ObjectAttributes) >= 0 )
  {
    v15.ObjectName = &String;
    v15.Length = 48;
    v15.RootDirectory = KeyHandle;
    v5 = 0;
    v15.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
    for ( *(_OWORD *)&v15.SecurityDescriptor = 0LL;
          ZwEnumerateKey(KeyHandle, v5, KeyBasicInformation, &KeyInformation, 0x18u, &ResultLength) >= 0;
          ++v5 )
    {
      String.MaximumLength = 4;
      String.Buffer = (wchar_t *)&v19;
      String.Length = WORD6(KeyInformation);
      if ( RtlUnicodeStringToInteger(&String, 0xAu, &Value) >= 0 && Value < 0x20 && ZwOpenKey(&v10, KEY_READ, &v15) >= 0 )
      {
        v16.RootDirectory = v10;
        if ( ZwOpenKey(&Handle, KEY_READ, &v16) >= 0 )
        {
          v4 |= PopReadSimulatedProcessorDetail(a1, Value, Handle, a2, 4);
        }
      }
      if ( Handle )
      {
        ZwClose(Handle);
        Handle = 0LL;
      }
      if ( v10 )
      {
        ZwClose(v10);
        v10 = 0LL;
      }
      if ( v4 && !a1 )
      {
        break;
      }
    }
  }
  if ( KeyHandle )
  {
    ZwClose(KeyHandle);
  }
  return v4;
}
