/*
 * XREFs of PopReadSimulatedArchitecturalClasses
 * Callers:
 *     PopDetectSimulatedHeteroProcessors
 * Callees:
 *     __security_check_cookie
 *     PopReadLegacySimulatedArchitecturalClasses
 *     PopReadSimulatedProcessorDetail
 *     RtlUnicodeStringToInteger
 *     ZwClose
 *     ZwEnumerateKey
 *     ZwOpenKey
 */

char __fastcall PopReadSimulatedArchitecturalClasses(__int64 a1, unsigned int a2)
{
  char v4; // si
  HANDLE v5; // rcx
  char LegacySimulatedArchitecturalClasses; // bl
  ULONG v7; // r14d
  ULONG i; // edx
  ULONG Value; // [rsp+30h] [rbp-99h] BYREF
  ULONG ResultLength; // [rsp+34h] [rbp-95h] BYREF
  HANDLE Handle; // [rsp+38h] [rbp-91h] BYREF
  HANDLE KeyHandle; // [rsp+40h] [rbp-89h] BYREF
  UNICODE_STRING String; // [rsp+48h] [rbp-81h] BYREF
  _QWORD v15[2]; // [rsp+58h] [rbp-71h] BYREF
  OBJECT_ATTRIBUTES v16; // [rsp+68h] [rbp-61h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+98h] [rbp-31h] BYREF
  __int128 KeyInformation; // [rsp+C8h] [rbp-1h] BYREF
  __int64 v19; // [rsp+D8h] [rbp+Fh] BYREF

  Value = 0;
  v19 = 0LL;
  *(_QWORD *)&v16.Length = 48LL;
  *(_QWORD *)&v16.Attributes = 576LL;
  v15[1] = L"\\Registry\\MACHINE\\SYSTEM\\CurrentControlSet\\Control\\Session Manager\\Kernel\\KGroups";
  v15[0] = 10748066LL;
  Handle = 0LL;
  KeyHandle = 0LL;
  ObjectAttributes.RootDirectory = 0LL;
  ResultLength = 0;
  ObjectAttributes.ObjectName = (PUNICODE_STRING)v15;
  *(_QWORD *)&ObjectAttributes.Length = 48LL;
  v16.ObjectName = &String;
  v4 = 0;
  String = 0LL;
  *(_QWORD *)&ObjectAttributes.Attributes = 576LL;
  KeyInformation = 0LL;
  v16.RootDirectory = 0LL;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  *(_OWORD *)&v16.SecurityDescriptor = 0LL;
  if ( ZwOpenKey(&KeyHandle, KEY_READ, &ObjectAttributes) >= 0 )
  {
    v5 = KeyHandle;
    LegacySimulatedArchitecturalClasses = 0;
    v7 = 0;
    v16.RootDirectory = KeyHandle;
    for ( i = 0; ZwEnumerateKey(v5, i, KeyBasicInformation, &KeyInformation, 0x18u, &ResultLength) >= 0; i = v7 )
    {
      String.Buffer = (wchar_t *)&v19;
      String.Length = WORD6(KeyInformation);
      String.MaximumLength = 4;
      if ( RtlUnicodeStringToInteger(&String, 0xAu, &Value) >= 0
        && Value < 0x20
        && ZwOpenKey(&Handle, KEY_READ, &v16) >= 0 )
      {
        LegacySimulatedArchitecturalClasses = PopReadLegacySimulatedArchitecturalClasses(a1, Value, Handle, a2);
        if ( !LegacySimulatedArchitecturalClasses )
        {
          LegacySimulatedArchitecturalClasses = PopReadSimulatedProcessorDetail(a1, Value, Handle, a2, 1);
        }
      }
      if ( Handle )
      {
        ZwClose(Handle);
        Handle = 0LL;
      }
      v4 |= LegacySimulatedArchitecturalClasses;
      if ( v4 )
      {
        if ( !a1 )
        {
          break;
        }
      }
      v5 = KeyHandle;
      ++v7;
    }
  }
  if ( KeyHandle )
  {
    ZwClose(KeyHandle);
  }
  return v4;
}
