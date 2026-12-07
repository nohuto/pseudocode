/*
 * XREFs of RtlFindCharInUnicodeString
 * Callers:
 *     RtlDosApplyFileIsolationRedirection_Ustr
 *     RtlpQueryPseudoEnvironmentVariable
 *     sxsisol_SearchActCtxForDllName
 * Callees:
 *     __security_check_cookie
 *     NLS_DOWNCASE
 */

NTSTATUS RtlFindCharInUnicodeString(
        ULONG Flags,
        PCUNICODE_STRING StringToSearch,
        PCUNICODE_STRING CharSet,
        PUSHORT NonInclusivePrefixLength)
{
  PUSHORT v4; // r14
  char v5; // si
  unsigned __int16 Length; // cx
  unsigned __int16 MaximumLength; // ax
  unsigned __int16 v8; // cx
  unsigned __int16 v9; // ax
  wchar_t *Buffer; // rcx
  wchar_t *v11; // rdi
  unsigned __int16 v12; // r15
  unsigned __int16 v13; // bp
  unsigned __int16 v14; // r11
  int v15; // r13d
  __int64 v16; // r12
  int v17; // esi
  wchar_t v18; // ax
  USHORT v19; // r11
  USHORT v20; // r15
  NTSTATUS result; // eax
  int v22; // esi
  int v23; // eax
  wchar_t v24; // r8
  unsigned __int16 v25; // dx
  __int64 v26; // r8
  unsigned __int16 i; // r14
  __int64 v28; // rbx
  __int16 v29; // ax
  int v30; // esi
  __int16 v31; // ax
  unsigned __int16 v32; // cx
  unsigned __int16 v33; // dx
  int v34; // [rsp+20h] [rbp-A8h]
  int v35; // [rsp+20h] [rbp-A8h]
  __int16 v36; // [rsp+24h] [rbp-A4h]
  wchar_t *v37; // [rsp+28h] [rbp-A0h]
  _WORD v39[32]; // [rsp+40h] [rbp-88h]

  v4 = NonInclusivePrefixLength;
  v5 = Flags;
  if ( NonInclusivePrefixLength )
  {
    *NonInclusivePrefixLength = 0;
  }
  if ( (Flags & 0xFFFFFFF8) != 0 )
  {
    return STATUS_INVALID_PARAMETER;
  }
  if ( !NonInclusivePrefixLength )
  {
    return STATUS_INVALID_PARAMETER;
  }
  if ( StringToSearch )
  {
    Length = StringToSearch->Length;
    if ( (StringToSearch->Length & 1) != 0 )
    {
      return STATUS_INVALID_PARAMETER;
    }
    MaximumLength = StringToSearch->MaximumLength;
    if ( (MaximumLength & 1) != 0
      || MaximumLength == 0xFFFF
      || Length > MaximumLength
      || !StringToSearch->Buffer && (Length || MaximumLength) )
    {
      return STATUS_INVALID_PARAMETER;
    }
  }
  if ( CharSet )
  {
    v8 = CharSet->Length;
    if ( (CharSet->Length & 1) != 0 )
    {
      return STATUS_INVALID_PARAMETER;
    }
    v9 = CharSet->MaximumLength;
    if ( (v9 & 1) != 0 || v9 == 0xFFFF || v8 > v9 || !CharSet->Buffer && (v8 || v9) )
    {
      return STATUS_INVALID_PARAMETER;
    }
  }
  Buffer = CharSet->Buffer;
  v11 = StringToSearch->Buffer;
  v12 = StringToSearch->Length;
  v13 = CharSet->Length >> 1;
  v14 = StringToSearch->Length >> 1;
  v37 = Buffer;
  v15 = v5 & 1;
  if ( (v5 & 1) != 0 )
  {
    v16 = -2LL;
    v11 = &v11[v14 - 1];
  }
  else
  {
    v16 = 2LL;
  }
  if ( (v5 & 4) == 0 )
  {
    if ( v12 < 2u )
    {
      goto LABEL_24;
    }
    v17 = v5 & 2;
    if ( v13 == 1 )
    {
      v18 = *Buffer;
      if ( v17 )
      {
        while ( *v11 == v18 )
        {
          v11 = (wchar_t *)((char *)v11 + v16);
          if ( !--v14 )
          {
            return STATUS_NOT_FOUND;
          }
        }
      }
      else
      {
        while ( *v11 != v18 )
        {
          v11 = (wchar_t *)((char *)v11 + v16);
          if ( !--v14 )
          {
            return STATUS_NOT_FOUND;
          }
        }
      }
      goto LABEL_24;
    }
    while ( 1 )
    {
      v24 = *v11;
      v25 = 0;
      if ( v17 )
      {
        if ( v13 )
        {
          while ( v24 != Buffer[v25] )
          {
            if ( ++v25 >= v13 )
            {
              goto LABEL_83;
            }
          }
        }
        else
        {
LABEL_83:
          if ( v25 == v13 )
          {
            goto LABEL_24;
          }
        }
      }
      else
      {
        if ( v13 )
        {
          while ( v24 != Buffer[v25] )
          {
            if ( ++v25 >= v13 )
            {
              goto LABEL_51;
            }
          }
          goto LABEL_24;
        }
LABEL_51:
        if ( v25 != v13 )
        {
          goto LABEL_24;
        }
      }
      v11 = (wchar_t *)((char *)v11 + v16);
      if ( !--v14 )
      {
        return STATUS_NOT_FOUND;
      }
    }
  }
  if ( v13 > 0x20u )
  {
    if ( v12 < 2u )
    {
      goto LABEL_24;
    }
    v22 = v5 & 2;
    while ( 1 )
    {
      v36 = NLS_DOWNCASE(qword_1801C3040, *v11);
      LOWORD(v23) = 0;
      if ( v22 )
      {
        v35 = 0;
        while ( v36 != (unsigned __int16)NLS_DOWNCASE(qword_1801C3040, v37[(unsigned __int16)v23]) )
        {
          HIWORD(v23) = HIWORD(v35);
          LOWORD(v23) = v35 + 1;
          v35 = v23;
          if ( (unsigned __int16)v23 >= v13 )
          {
            if ( (_WORD)v23 == v13 )
            {
              goto LABEL_24;
            }
            break;
          }
        }
      }
      else
      {
        v34 = 0;
        do
        {
          if ( v36 == (unsigned __int16)NLS_DOWNCASE(qword_1801C3040, v37[(unsigned __int16)v23]) )
          {
            goto LABEL_24;
          }
          HIWORD(v23) = HIWORD(v34);
          LOWORD(v23) = v34 + 1;
          v34 = v23;
        }
        while ( (unsigned __int16)v23 < v13 );
        if ( (_WORD)v23 != v13 )
        {
          goto LABEL_24;
        }
      }
      v11 = (wchar_t *)((char *)v11 + v16);
      if ( v14 == 1 )
      {
        return STATUS_NOT_FOUND;
      }
    }
  }
  v26 = qword_1801C3040;
  if ( v13 )
  {
    for ( i = 0; i < v13; ++i )
    {
      v28 = i;
      v29 = NLS_DOWNCASE(v26, Buffer[i]);
      Buffer = v37;
      v26 = qword_1801C3040;
      v39[v28] = v29;
    }
    v4 = NonInclusivePrefixLength;
  }
  if ( v12 < 2u )
  {
    goto LABEL_24;
  }
  v30 = v5 & 2;
  while ( 1 )
  {
    v31 = NLS_DOWNCASE(v26, *v11);
    v32 = 0;
    if ( v30 )
    {
      v33 = 0;
      if ( v13 )
      {
        while ( v31 != v39[v33] )
        {
          if ( ++v33 >= v13 )
          {
            goto LABEL_64;
          }
        }
      }
      else
      {
LABEL_64:
        if ( v33 == v13 )
        {
          break;
        }
      }
      goto LABEL_70;
    }
    if ( v13 )
    {
      do
      {
        if ( v31 == v39[v32] )
        {
          goto LABEL_24;
        }
        ++v32;
      }
      while ( v32 < v13 );
    }
    if ( v32 != v13 )
    {
      break;
    }
LABEL_70:
    v26 = qword_1801C3040;
    v11 = (wchar_t *)((char *)v11 + v16);
    if ( v14 == 1 )
    {
      return STATUS_NOT_FOUND;
    }
  }
LABEL_24:
  if ( !v14 )
  {
    return STATUS_NOT_FOUND;
  }
  v19 = 2 * v14 - 2;
  v20 = v12 - v19;
  if ( v15 )
  {
    v20 = v19;
  }
  result = 0;
  *v4 = v20;
  return result;
}
