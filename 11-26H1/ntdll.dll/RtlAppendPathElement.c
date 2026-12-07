/*
 * XREFs of RtlAppendPathElement
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     RtlMultiAppendUnicodeStringBuffer
 */

NTSTATUS RtlAppendPathElement(ULONG Flags, PRTL_UNICODE_STRING_BUFFER Buffer, PCUNICODE_STRING Source)
{
  _RTL_UNICODE_STRING_BUFFER *v4; // r15
  wchar_t v5; // si
  wchar_t v6; // r12
  wchar_t v7; // di
  wchar_t v8; // r14
  NTSTATUS result; // eax
  unsigned __int64 Length; // r13
  ULONG v11; // r11d
  __int16 v12; // r9
  const WCHAR *v13; // r8
  int v14; // eax
  wchar_t *v15; // r10
  unsigned int v16; // r15d
  unsigned int v17; // edx
  unsigned int v18; // r15d
  wchar_t *v19; // rdi
  wchar_t v20; // r10
  wchar_t v21; // r10
  wchar_t v22; // dx
  __int16 v23; // bx
  unsigned __int16 v24; // dx
  wchar_t *v25; // rcx
  unsigned __int16 v26; // r9
  unsigned __int16 MaximumLength; // [rsp+20h] [rbp-49h]
  wchar_t *v29; // [rsp+38h] [rbp-31h]
  UNICODE_STRING Sourcea; // [rsp+40h] [rbp-29h] BYREF
  __int16 v31; // [rsp+50h] [rbp-19h]
  unsigned __int16 v32; // [rsp+52h] [rbp-17h]
  int v33; // [rsp+54h] [rbp-15h]
  wchar_t *v34; // [rsp+58h] [rbp-11h]
  __int16 v35; // [rsp+60h] [rbp-9h]
  int v36; // [rsp+62h] [rbp-7h]
  __int16 v37; // [rsp+66h] [rbp-3h]
  const WCHAR *v38; // [rsp+68h] [rbp-1h]
  __int64 v39; // [rsp+70h] [rbp+7h] BYREF

  v39 = 0LL;
  v4 = Buffer;
  v5 = 0;
  v6 = 0;
  v7 = 0;
  v8 = 0;
  if ( (Flags & 0xFFFFFFFC) != 0 || !Buffer || !Source )
  {
    return STATUS_INVALID_PARAMETER;
  }
  Length = Source->Length;
  v11 = Flags & 1;
  v12 = v11 != 0 ? 92 : 47;
  if ( !(_WORD)Length )
  {
    return 0;
  }
  v13 = &SourceString;
  MaximumLength = Source->MaximumLength;
  v14 = *(_DWORD *)(&Source->MaximumLength + 1);
  v15 = Source->Buffer;
  v29 = v15;
  if ( Buffer->String.Length )
  {
    v16 = Buffer->String.Length;
    v17 = 0;
    v18 = v16 >> 1;
    while ( v17 < 3 && v17 < v18 )
    {
      v19 = Buffer->String.Buffer;
      v20 = v19[v17];
      if ( v20 == v12 || v20 == 92 )
      {
        if ( (Flags & 2) != 0 )
        {
          v5 = v19[v17];
          LOWORD(v39) = v5;
        }
        else
        {
          v5 = *v19;
          LOWORD(v39) = *v19;
        }
        break;
      }
      ++v17;
    }
    v4 = Buffer;
    v21 = Buffer->String.Buffer[((unsigned __int64)Buffer->String.Length >> 1) - 1];
    if ( v21 == v12 || v21 == 92 )
    {
      v6 = Buffer->String.Buffer[((unsigned __int64)Buffer->String.Length >> 1) - 1];
      WORD1(v39) = v6;
    }
    v15 = v29;
    v7 = 0;
  }
  if ( *v15 == v12 || *v15 == 92 )
  {
    v7 = *v15;
    WORD2(v39) = *v15;
  }
  v22 = v15[(Length >> 1) - 1];
  if ( v22 == v12 || v22 == 92 )
  {
    v8 = v15[(Length >> 1) - 1];
    HIWORD(v39) = v8;
  }
  if ( v6 )
  {
    if ( v8 )
    {
      v23 = 0;
    }
    else
    {
      v13 = (const WCHAR *)&v39 + 1;
      v23 = 2;
      if ( (Flags & 1) != 0 )
      {
        v13 = L"\\";
      }
    }
    v26 = MaximumLength;
    if ( v7 )
    {
      ++v15;
      LOWORD(Length) = Length - 2;
      v26 = MaximumLength - 2;
    }
    v25 = (wchar_t *)&SourceString;
    v24 = 0;
    goto LABEL_31;
  }
  if ( v7 )
  {
    v23 = 0;
    v24 = 0;
    v25 = (wchar_t *)&SourceString;
LABEL_30:
    v26 = MaximumLength;
    goto LABEL_31;
  }
  v25 = (wchar_t *)L"\\";
  v24 = 2;
  if ( v11 )
  {
LABEL_40:
    v23 = 0;
    goto LABEL_30;
  }
  if ( v8 )
  {
    v25 = (wchar_t *)&v39 + 3;
    goto LABEL_40;
  }
  v26 = MaximumLength;
  v23 = 0;
  if ( v5 )
  {
    v25 = (wchar_t *)&v39;
  }
LABEL_31:
  Sourcea.Length = v24;
  *(_DWORD *)&Sourcea.MaximumLength = 2;
  v36 = 2;
  Sourcea.Buffer = v25;
  v38 = v13;
  *(&Sourcea.MaximumLength + 2) = 0;
  v31 = Length;
  v32 = v26;
  v33 = v14;
  v34 = v15;
  v35 = v23;
  v37 = 0;
  result = RtlMultiAppendUnicodeStringBuffer(v4, 3u, &Sourcea);
  if ( result >= 0 )
  {
    return 0;
  }
  return result;
}
