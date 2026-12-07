/*
 * XREFs of PfpGetParameter
 * Callers:
 *     PfpParametersInitialize
 *     PfpParametersRead
 *     PfpSetBaseTime
 *     PfSnParametersRead
 * Callees:
 *     __security_check_cookie
 *     memmove
 *     RtlInitUnicodeString
 *     ZwQueryValueKey
 */

NTSTATUS __fastcall PfpGetParameter(HANDLE KeyHandle, const WCHAR *a2, int a3, void *a4, unsigned int *a5)
{
  NTSTATUS result; // eax
  unsigned int v9; // ebx
  ULONG Length; // [rsp+30h] [rbp-158h] BYREF
  UNICODE_STRING DestinationString; // [rsp+38h] [rbp-150h] BYREF
  _BYTE KeyValueInformation[4]; // [rsp+50h] [rbp-138h] BYREF
  int v13; // [rsp+54h] [rbp-134h]
  unsigned int Size; // [rsp+58h] [rbp-130h]
  size_t Size_4; // [rsp+5Ch] [rbp-12Ch] BYREF

  Length = 272;
  DestinationString = 0LL;
  RtlInitUnicodeString(&DestinationString, a2);
  if ( !KeyHandle )
  {
    return STATUS_INVALID_PARAMETER;
  }
  result = ZwQueryValueKey(
             KeyHandle,
             &DestinationString,
             KeyValuePartialInformation,
             KeyValueInformation,
             Length,
             &Length);
  if ( result >= 0 )
  {
    if ( Length >= 0x10 )
    {
      if ( v13 == a3 )
      {
        v9 = Size;
        if ( Size <= *a5 )
        {
          memmove(a4, &Size_4, Size);
          result = 0;
          *a5 = v9;
        }
        else
        {
          return STATUS_BUFFER_TOO_SMALL;
        }
      }
      else
      {
        return STATUS_OBJECT_TYPE_MISMATCH;
      }
    }
    else
    {
      return STATUS_UNSUCCESSFUL;
    }
  }
  return result;
}
