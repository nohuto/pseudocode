/*
 * XREFs of CmpQueryLayerVersionString
 * Callers:
 *     CmpLoadLayerVersion
 * Callees:
 *     __security_check_cookie
 *     memmove
 *     memset_0
 *     RtlInitUnicodeString
 *     ZwQueryValueKey
 */

NTSTATUS __fastcall CmpQueryLayerVersionString(
        PUNICODE_STRING DestinationString,
        char *SourceString,
        unsigned __int16 a3,
        const WCHAR *a4,
        HANDLE KeyHandle)
{
  unsigned __int64 v6; // rbp
  NTSTATUS result; // eax
  __int64 v10; // rbx
  ULONG ResultLength; // [rsp+30h] [rbp-168h] BYREF
  UNICODE_STRING DestinationStringa; // [rsp+38h] [rbp-160h] BYREF
  _BYTE KeyValueInformation[4]; // [rsp+50h] [rbp-148h] BYREF
  int v14; // [rsp+54h] [rbp-144h]
  unsigned int Size; // [rsp+58h] [rbp-140h]
  size_t Size_4; // [rsp+5Ch] [rbp-13Ch] BYREF

  v6 = a3;
  DestinationStringa = 0LL;
  memset_0(KeyValueInformation, 0, 0x10CuLL);
  ResultLength = 0;
  *DestinationString = 0LL;
  RtlInitUnicodeString(&DestinationStringa, a4);
  result = ZwQueryValueKey(
             KeyHandle,
             &DestinationStringa,
             KeyValuePartialInformation,
             KeyValueInformation,
             0x10Cu,
             &ResultLength);
  if ( result >= 0 )
  {
    if ( v14 == 1 )
    {
      if ( Size + 12 == ResultLength )
      {
        if ( (Size & 1) != 0 )
        {
          return STATUS_INVALID_BUFFER_SIZE;
        }
        else
        {
          v10 = Size;
          if ( (unsigned __int64)Size + 2 <= v6 )
          {
            memmove(SourceString, &Size_4, Size);
            *(_WORD *)&SourceString[v10] = 0;
            RtlInitUnicodeString(DestinationString, (PCWSTR)SourceString);
            result = 0;
            DestinationString->MaximumLength = v6;
          }
          else
          {
            return STATUS_BUFFER_TOO_SMALL;
          }
        }
      }
      else
      {
        return STATUS_DATA_OVERRUN;
      }
    }
    else
    {
      return STATUS_OBJECT_TYPE_MISMATCH;
    }
  }
  return result;
}
