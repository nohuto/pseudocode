/*
 * XREFs of RtlUnicodeStringCatString
 * Callers:
 *     SmpRunSecureKernelTrustlets
 * Callees:
 *     RtlUnicodeStringValidateDestWorker
 */

NTSTATUS __stdcall RtlUnicodeStringCatString(PUNICODE_STRING DestinationString, NTSTRSAFE_PCWSTR pszSrc)
{
  int v4; // r9d
  __int16 v5; // r10
  __int64 v6; // rdx
  wchar_t *v7; // r11
  __int16 v8; // ax
  size_t v9; // rcx
  size_t v11; // [rsp+20h] [rbp-28h]
  ULONG v12; // [rsp+28h] [rbp-20h]
  wchar_t *v13; // [rsp+30h] [rbp-18h] BYREF
  size_t v14; // [rsp+60h] [rbp+18h] BYREF
  size_t v15; // [rsp+68h] [rbp+20h] BYREF

  v13 = 0LL;
  v14 = 0LL;
  v15 = 0LL;
  v4 = RtlUnicodeStringValidateDestWorker(DestinationString, &v13, &v14, &v15, v11, v12);
  if ( v4 >= 0 )
  {
    v5 = v15;
    v6 = 0x7FFFLL;
    v4 = 0;
    v7 = &v13[v15];
    v8 = 0;
    v9 = v14 - v15;
    if ( v14 == v15 )
    {
LABEL_8:
      if ( *pszSrc )
      {
        v4 = -2147483643;
      }
    }
    else
    {
      while ( v6 )
      {
        if ( *pszSrc )
        {
          *v7++ = *pszSrc++;
          --v6;
          ++v8;
          if ( --v9 )
          {
            continue;
          }
        }
        if ( v9 || !v6 )
        {
          break;
        }
        goto LABEL_8;
      }
    }
    DestinationString->Length = 2 * (v5 + v8);
  }
  return v4;
}
