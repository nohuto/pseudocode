/*
 * XREFs of RtlGetLengthWithoutTrailingPathSeperators
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

NTSTATUS RtlGetLengthWithoutTrailingPathSeperators(ULONG Flags, PCUNICODE_STRING PathString, PULONG Length)
{
  ULONG v4; // ecx
  wchar_t *Buffer; // r9
  __int64 v6; // rdx

  if ( Length )
  {
    *Length = 0;
  }
  if ( !PathString || !Length || Flags )
  {
    return STATUS_INVALID_PARAMETER;
  }
  v4 = PathString->Length >> 1;
  if ( PathString->Length >= 2u )
  {
    Buffer = PathString->Buffer;
    do
    {
      v6 = v4 - 1;
      if ( Buffer[v6] != 92 && Buffer[v6] != 47 )
      {
        break;
      }
      --v4;
    }
    while ( (_DWORD)v6 );
  }
  *Length = v4;
  return 0;
}
