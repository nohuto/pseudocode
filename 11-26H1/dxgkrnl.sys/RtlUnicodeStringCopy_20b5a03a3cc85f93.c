/*
 * XREFs of RtlUnicodeStringCopy
 * Callers:
 *     ?DxgkCreateFeatureDatabase@@YAJPEBU_UNICODE_STRING@@PEBU_DXGKDDI_FEATURE_INTERFACE_2@@_N2PEAPEAUDXGK_FEATURE_DATABASE@@@Z
 * Callees:
 *     RtlUnicodeStringValidateDestWorker_0
 *     RtlUnicodeStringValidateWorker_0
 */

NTSTATUS __stdcall RtlUnicodeStringCopy(PUNICODE_STRING DestinationString, PCUNICODE_STRING SourceString)
{
  size_t v4; // rdx
  NTSTATUS v5; // r8d
  wchar_t *Buffer; // r9
  unsigned __int64 v7; // rcx
  size_t v8; // r10
  wchar_t *v9; // r11
  __int16 v10; // dx
  size_t v12; // [rsp+20h] [rbp-18h]
  ULONG v13; // [rsp+28h] [rbp-10h]
  size_t v14; // [rsp+50h] [rbp+18h] BYREF
  wchar_t *v15; // [rsp+58h] [rbp+20h] BYREF

  v15 = 0LL;
  v14 = 0LL;
  v5 = RtlUnicodeStringValidateDestWorker_0(DestinationString, &v15, &v14, 0LL, v12, v13);
  if ( v5 >= 0 )
  {
    v5 = RtlUnicodeStringValidateWorker_0(SourceString, v4, v5);
    if ( v5 < 0 )
    {
      v10 = 0;
    }
    else
    {
      Buffer = 0LL;
      v7 = 0LL;
      if ( SourceString )
      {
        Buffer = SourceString->Buffer;
        v7 = (unsigned __int64)SourceString->Length >> 1;
      }
      v8 = v14;
      v5 = 0;
      v9 = v15;
      v10 = 0;
      if ( v14 )
      {
        while ( v7 )
        {
          --v7;
          *v9++ = *Buffer++;
          ++v10;
          if ( !--v8 )
          {
            goto LABEL_8;
          }
        }
      }
      else
      {
LABEL_8:
        if ( v7 )
        {
          v5 = STATUS_BUFFER_OVERFLOW;
        }
      }
    }
    DestinationString->Length = 2 * v10;
  }
  return v5;
}
