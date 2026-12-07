/*
 * XREFs of AdtpBuildUserAccountControlString
 * Callers:
 *     AdtpPackageParameters
 * Callees:
 *     __security_check_cookie
 *     ExAllocatePool2
 *     RtlAppendUnicodeStringToString
 *     RtlAppendUnicodeToString
 *     RtlInitUnicodeString
 *     RtlIntegerToUnicodeString
 */

__int64 __fastcall AdtpBuildUserAccountControlString(
        ULONG Value,
        ULONG a2,
        PUNICODE_STRING Destination,
        _BYTE *a4,
        PUNICODE_STRING Destinationa,
        _BYTE *a6,
        PUNICODE_STRING DestinationString,
        _BYTE *a8)
{
  wchar_t *Pool2; // rax
  wchar_t *v14; // rax
  int v15; // edx
  ULONG v16; // r14d
  int v17; // r9d
  int v18; // eax
  SIZE_T v19; // rdx
  wchar_t *v20; // rax
  unsigned int v21; // edi
  int v22; // ebx
  UNICODE_STRING String; // [rsp+20h] [rbp-40h] BYREF
  _BYTE *v24; // [rsp+30h] [rbp-30h]
  char v25; // [rsp+38h] [rbp-28h] BYREF

  *a4 = 0;
  *a6 = 0;
  *a8 = 0;
  v24 = a6;
  *(_DWORD *)&Destination->Length = 1441792;
  *(_QWORD *)&String.Length = 1310720LL;
  String.Buffer = (wchar_t *)&v25;
  Pool2 = (wchar_t *)ExAllocatePool2(POOL_FLAG_PAGED, 0x16uLL, 'kAeS');
  Destination->Buffer = Pool2;
  if ( !Pool2 )
  {
    return 3221225495LL;
  }
  *a4 = 1;
  *(_DWORD *)&Destinationa->Length = 1441792;
  v14 = (wchar_t *)ExAllocatePool2(POOL_FLAG_PAGED, 0x16uLL, 'kAeS');
  Destinationa->Buffer = v14;
  if ( !v14 )
  {
    return 3221225495LL;
  }
  *v24 = 1;
  RtlAppendUnicodeToString(Destination, L"0x");
  RtlIntegerToUnicodeString(Value, 0x10u, &String);
  RtlAppendUnicodeStringToString(Destination, &String);
  RtlAppendUnicodeToString(Destinationa, L"0x");
  RtlIntegerToUnicodeString(a2, 0x10u, &String);
  RtlAppendUnicodeStringToString(Destinationa, &String);
  if ( Value != a2 )
  {
    v15 = 0;
    v16 = a2 ^ Value;
    v17 = 1;
    do
    {
      v18 = v15 + 1;
      if ( (v17 & v16) == 0 )
      {
        v18 = v15;
      }
      v15 = v18;
      v17 *= 2;
    }
    while ( v17 );
    DestinationString->Length = 0;
    v19 = (unsigned __int16)(32 * v18) | 2u;
    DestinationString->MaximumLength = v19;
    v20 = (wchar_t *)ExAllocatePool2(POOL_FLAG_PAGED, v19, 'kAeS');
    DestinationString->Buffer = v20;
    if ( v20 )
    {
      *a8 = 1;
      v21 = 0;
      v22 = 1;
      do
      {
        if ( !v22 )
        {
          break;
        }
        if ( (v22 & v16) != 0 && RtlIntegerToUnicodeString(v21 + ((a2 & v22) != 0 ? 2080 : 2048), 0xAu, &String) >= 0 )
        {
          RtlAppendUnicodeToString(DestinationString, L"\r\n\t\t%%");
          RtlAppendUnicodeStringToString(DestinationString, &String);
        }
        ++v21;
        v22 *= 2;
      }
      while ( v21 < 0x20 );
      return 0LL;
    }
    return 3221225495LL;
  }
  RtlInitUnicodeString(DestinationString, L"-");
  return 0LL;
}
