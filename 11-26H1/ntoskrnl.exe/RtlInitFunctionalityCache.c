/*
 * XREFs of RtlInitFunctionalityCache
 * Callers:
 *     Phase1InitializationDiscard
 *     PspInitializeServerSiloDeferred
 * Callees:
 *     __security_check_cookie
 *     NtClose
 *     NtEnumerateValueKey
 *     NtOpenKeyEx
 *     PsGetCurrentServerSiloGlobals
 */

__int64 RtlInitFunctionalityCache()
{
  NTSTATUS v0; // ebx
  ULONG v1; // edi
  _DWORD *CurrentServerSiloGlobals; // rax
  unsigned int v3; // r9d
  ULONG ResultLength; // [rsp+30h] [rbp-19h] BYREF
  HANDLE KeyHandle; // [rsp+38h] [rbp-11h] BYREF
  _QWORD v7[2]; // [rsp+40h] [rbp-9h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+50h] [rbp+7h] BYREF
  _BYTE KeyValueInformation[4]; // [rsp+80h] [rbp+37h] BYREF
  int v10; // [rsp+84h] [rbp+3Bh]
  unsigned int v11; // [rsp+8Ch] [rbp+43h]

  v7[0] = 8913030LL;
  v7[1] = L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\RtlFunctionality";
  KeyHandle = 0LL;
  ResultLength = 0;
  ObjectAttributes.RootDirectory = 0LL;
  *(_QWORD *)&ObjectAttributes.Length = 48LL;
  ObjectAttributes.ObjectName = (PUNICODE_STRING)v7;
  *(_QWORD *)&ObjectAttributes.Attributes = 576LL;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  v0 = NtOpenKeyEx(&KeyHandle, KEY_READ, &ObjectAttributes, 0);
  if ( v0 >= 0 )
  {
    v1 = 0;
    while ( 1 )
    {
      v0 = NtEnumerateValueKey(KeyHandle, v1, KeyValuePartialInformation, KeyValueInformation, 0x14u, &ResultLength);
      if ( v0 < 0 )
      {
        if ( v0 != STATUS_BUFFER_OVERFLOW )
        {
          goto LABEL_9;
        }
LABEL_7:
        ++v1;
      }
      else
      {
        if ( v10 == 4 && v11 < 0x80 )
        {
          CurrentServerSiloGlobals = PsGetCurrentServerSiloGlobals();
          CurrentServerSiloGlobals[((unsigned __int64)v3 >> 5) + 360] |= 1 << (v3 & 0x1F);
          goto LABEL_7;
        }
LABEL_9:
        ++v1;
        if ( v0 < 0 )
        {
          NtClose(KeyHandle);
          if ( v0 == STATUS_NO_MORE_ENTRIES )
          {
            return 0;
          }
          return (unsigned int)v0;
        }
      }
    }
  }
  if ( v0 == STATUS_OBJECT_NAME_NOT_FOUND )
  {
    return 0;
  }
  return (unsigned int)v0;
}
