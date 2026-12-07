/*
 * XREFs of RtlpOpenBaseImageFileOptionsKey
 * Callers:
 *     RtlpOpenImageFileOptionsKeyEx
 *     RtlQueryImageFileExecutionOptions
 * Callees:
 *     NtClose
 *     NtOpenKey
 */

NTSTATUS __fastcall RtlpOpenBaseImageFileOptionsKey(_QWORD *a1)
{
  HANDLE v2; // rcx
  NTSTATUS result; // eax
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+20h] [rbp-30h] BYREF
  HANDLE KeyHandle; // [rsp+68h] [rbp+18h] BYREF

  v2 = (HANDLE)qword_1801C4448;
  if ( qword_1801C4448 )
  {
    goto LABEL_2;
  }
  KeyHandle = 0LL;
  ObjectAttributes.RootDirectory = 0LL;
  *(_QWORD *)&ObjectAttributes.Length = 48LL;
  ObjectAttributes.ObjectName = (PCUNICODE_STRING)&unk_180173CB0;
  *(_QWORD *)&ObjectAttributes.Attributes = 576LL;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  result = NtOpenKey(&KeyHandle, 9u, &ObjectAttributes);
  if ( result >= 0 )
  {
    v2 = KeyHandle;
    if ( _InterlockedCompareExchange64(&qword_1801C4448, (signed __int64)KeyHandle, 0LL) )
    {
      NtClose(KeyHandle);
      v2 = (HANDLE)qword_1801C4448;
    }
LABEL_2:
    *a1 = v2;
    return 0;
  }
  return result;
}
