/*
 * XREFs of AVrfOpenCurrentUserImageFileOptionsKey
 * Callers:
 *     LdrpInitializeExecutionOptions
 * Callees:
 *     AVrfpFormatCurrentUserKeyPath
 *     NtOpenKey
 *     RtlAppendUnicodeStringToString
 */

NTSTATUS __fastcall AVrfOpenCurrentUserImageFileOptionsKey(unsigned __int16 *a1, __int64 a2, HANDLE *a3)
{
  NTSTATUS result; // eax
  int v6; // ecx
  int v7; // edx
  wchar_t *v8; // rax
  int v9; // ecx
  UNICODE_STRING Source; // [rsp+20h] [rbp-58h] BYREF
  _UNICODE_STRING Destination; // [rsp+30h] [rbp-48h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+40h] [rbp-38h] BYREF

  Source = 0LL;
  memset(&ObjectAttributes, 0, 44);
  Destination = 0LL;
  result = AVrfpFormatCurrentUserKeyPath(&Destination);
  if ( result >= 0 )
  {
    v6 = *a1;
    v7 = v6;
    v8 = (wchar_t *)(*((_QWORD *)a1 + 1) + *a1);
    if ( (_WORD)v6 )
    {
      do
      {
        if ( *(v8 - 1) == 92 )
        {
          break;
        }
        --v8;
        v7 -= 2;
      }
      while ( v7 );
    }
    v9 = v6 - v7;
    Source.Buffer = v8;
    Source.Length = v9;
    if ( (unsigned __int16)v9 == v9 )
    {
      result = RtlAppendUnicodeStringToString(&Destination, &Source);
      if ( result >= 0 )
      {
        ObjectAttributes.Length = 48;
        ObjectAttributes.ObjectName = &Destination;
        ObjectAttributes.RootDirectory = 0LL;
        ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE;
        *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
        return NtOpenKey(a3, 9u, &ObjectAttributes);
      }
    }
    else
    {
      return STATUS_BUFFER_TOO_SMALL;
    }
  }
  return result;
}
