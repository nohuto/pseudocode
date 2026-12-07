/*
 * XREFs of RtlUnicodeStringCat
 * Callers:
 *     SmpRunSecureKernelTrustlets
 * Callees:
 *     RtlUnicodeStringValidateDestWorker
 *     RtlUnicodeStringValidateWorker
 */

NTSTATUS __stdcall RtlUnicodeStringCat(PUNICODE_STRING DestinationString, PCUNICODE_STRING SourceString)
{
  size_t v4; // rdx
  ULONG v5; // r8d
  int v6; // r9d
  PWCH Buffer; // r8
  unsigned __int64 v8; // rcx
  __int16 v9; // r11
  __int16 v10; // dx
  wchar_t *v11; // rbx
  size_t v12; // r10
  size_t v14; // [rsp+20h] [rbp-28h]
  ULONG v15; // [rsp+28h] [rbp-20h]
  wchar_t *v16; // [rsp+30h] [rbp-18h] BYREF
  size_t v17; // [rsp+60h] [rbp+18h] BYREF
  size_t v18; // [rsp+68h] [rbp+20h] BYREF

  v16 = 0LL;
  v17 = 0LL;
  v18 = 0LL;
  v6 = RtlUnicodeStringValidateDestWorker(DestinationString, &v16, &v17, &v18, v14, v15);
  if ( v6 >= 0 )
  {
    v6 = RtlUnicodeStringValidateWorker(SourceString, v4, v5);
    if ( v6 >= 0 )
    {
      Buffer = 0LL;
      v8 = 0LL;
      if ( SourceString )
      {
        Buffer = SourceString->Buffer;
        v8 = (unsigned __int64)SourceString->Length >> 1;
      }
      v9 = v18;
      v10 = 0;
      v6 = 0;
      v11 = &v16[v18];
      v12 = v17 - v18;
      if ( v17 == v18 )
      {
LABEL_8:
        if ( v8 )
        {
          v6 = -2147483643;
        }
      }
      else
      {
        while ( v8 )
        {
          --v8;
          *v11++ = *Buffer++;
          ++v10;
          if ( !--v12 )
          {
            goto LABEL_8;
          }
        }
      }
      DestinationString->Length = 2 * (v9 + v10);
    }
  }
  return v6;
}
