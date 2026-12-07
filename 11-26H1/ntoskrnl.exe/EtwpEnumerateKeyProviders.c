/*
 * XREFs of EtwpEnumerateKeyProviders
 * Callers:
 *     EtwpEnableKeyProviders
 * Callees:
 *     EtwpEnableAutoLoggerProvider
 *     RtlInitUnicodeString
 *     RtlInsertElementGenericTableAvl
 *     RtlNtStatusToDosError
 *     RtlWriteRegistryValue
 *     ZwClose
 *     ZwEnumerateKey
 *     ZwOpenKey
 */

int __fastcall EtwpEnumerateKeyProviders(
        void *a1,
        unsigned int a2,
        const WCHAR *a3,
        __int64 a4,
        unsigned int *KeyInformation,
        BOOLEAN NewElement,
        PRTL_AVL_TABLE Table,
        int a8)
{
  int result; // eax
  ULONG v11; // edi
  int v12; // r13d
  int v13; // ebx
  unsigned __int64 v14; // rax
  const WCHAR *v15; // rdx
  ULONG ValueData; // [rsp+30h] [rbp-50h] BYREF
  ULONG ResultLength; // [rsp+34h] [rbp-4Ch] BYREF
  HANDLE KeyHandle; // [rsp+38h] [rbp-48h] BYREF
  UNICODE_STRING DestinationString; // [rsp+40h] [rbp-40h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+50h] [rbp-30h] BYREF

  ValueData = 0;
  KeyHandle = 0LL;
  ResultLength = 0;
  memset(&ObjectAttributes, 0, 44);
  NewElement = 0;
  DestinationString = 0LL;
  RtlInitUnicodeString(&DestinationString, a3);
  ObjectAttributes.Length = 48;
  ObjectAttributes.ObjectName = &DestinationString;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  result = ZwOpenKey(&KeyHandle, KEY_READ, &ObjectAttributes);
  if ( result >= 0 )
  {
    v11 = 0;
    v12 = a8;
    while ( 1 )
    {
      while ( 1 )
      {
        v13 = ZwEnumerateKey(KeyHandle, v11, KeyBasicInformation, KeyInformation, 0x11Eu, &ResultLength);
        v14 = KeyInformation[3];
        if ( (unsigned int)v14 >= 0x108 )
        {
          v13 = -2147483643;
LABEL_9:
          ValueData = RtlNtStatusToDosError(v13);
          v15 = (const WCHAR *)a4;
          if ( !a4 )
          {
            v15 = a3;
          }
          RtlWriteRegistryValue(0, v15, L"EnableStatus", 4u, &ValueData, 4u);
          goto LABEL_12;
        }
        if ( v13 >= 0 )
        {
          break;
        }
        if ( v13 != -2147483622 )
        {
          goto LABEL_9;
        }
LABEL_12:
        ++v11;
        if ( v13 < 0 )
        {
          return ZwClose(KeyHandle);
        }
      }
      *((_WORD *)KeyInformation + (v14 >> 1) + 8) = 0;
      RtlInsertElementGenericTableAvl(Table, KeyInformation + 4, KeyInformation[3] + 2, &NewElement);
      if ( !NewElement )
      {
        goto LABEL_12;
      }
      EtwpEnableAutoLoggerProvider(a1, a2, (const WCHAR *)KeyInformation + 8, (__int64)a3, a4, v12);
      ++v11;
    }
  }
  return result;
}
