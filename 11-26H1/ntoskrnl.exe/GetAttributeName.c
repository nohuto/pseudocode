/*
 * XREFs of GetAttributeName
 * Callers:
 *     GetOperandValue
 * Callees:
 *     _wcsnicmp
 *     DecodeAttributeName
 *     IsLegalAttributeChar2
 *     iswalnum
 *     memmove
 *     SddlpAlloc
 */

__int64 __fastcall GetAttributeName(wchar_t *Str1, __int64 *a2, unsigned int *a3)
{
  unsigned __int16 *v5; // rsi
  unsigned int v6; // edi
  wint_t v7; // bx
  unsigned int i; // ecx
  unsigned int v9; // ebx
  __int64 v10; // rcx
  int v11; // eax
  __int64 v12; // rax
  unsigned int v13; // edx
  PVOID v14; // rax
  __int64 v15; // rcx
  __int64 v17; // rdx
  __int64 v18; // rax
  __int64 v19; // rcx
  __int64 v20; // [rsp+68h] [rbp+20h] BYREF

  v20 = 0LL;
  v5 = Str1;
  v6 = 0;
  if ( wcsnicmp(Str1, L"@", 1uLL) )
  {
    while ( 1 )
    {
      v7 = v5[v6];
      if ( v7 > 0xFFu )
      {
        break;
      }
      if ( !iswalnum(v7) )
      {
        for ( i = 0; i < 5; ++i )
        {
          if ( LegalAttributeChar[i] == v7 )
          {
            goto LABEL_4;
          }
        }
        break;
      }
LABEL_4:
      if ( !v5[v6] )
      {
        break;
      }
      ++v6;
    }
  }
  else
  {
    if ( !IsLegalAttributeChar2(*v5) )
    {
      return 1336;
    }
    do
    {
      if ( !v5[v6] )
      {
        break;
      }
      ++v6;
    }
    while ( IsLegalAttributeChar2(v5[v6]) );
  }
  v9 = 8;
  if ( v6 >= 8 && !wcsnicmp(v5, L"@DEVICE.", 8uLL) )
  {
    if ( v6 == 8 )
    {
      return 1336;
    }
    v10 = *a2;
    v11 = 2 * v6 - 16;
    v5 += 8;
    *(_BYTE *)(*a2 + 1) = -5;
    goto LABEL_22;
  }
  if ( v6 >= 0xA )
  {
    if ( !wcsnicmp(v5, L"@RESOURCE.", 0xAuLL) )
    {
      if ( v6 != 10 )
      {
        v10 = *a2;
        v11 = 2 * v6 - 20;
        v5 += 10;
        *(_BYTE *)(*a2 + 1) = -6;
        goto LABEL_22;
      }
      return 1336;
    }
LABEL_17:
    if ( !wcsnicmp(v5, L"@USER.", 6uLL) )
    {
      if ( v6 == 6 )
      {
        return 1336;
      }
      v10 = *a2;
      v11 = 2 * v6 - 12;
      v5 += 6;
      *(_BYTE *)(*a2 + 1) = -7;
      goto LABEL_22;
    }
    goto LABEL_18;
  }
  if ( v6 >= 6 )
  {
    goto LABEL_17;
  }
LABEL_18:
  if ( v6 < 7 )
  {
    if ( !v6 )
    {
      return 1336;
    }
  }
  else if ( !wcsnicmp(v5, L"@TOKEN.", 7uLL) )
  {
    if ( v6 == 7 )
    {
      return 1336;
    }
    v10 = *a2;
    v11 = 2 * v6 - 14;
    v5 += 7;
    *(_BYTE *)(*a2 + 1) = -4;
    goto LABEL_22;
  }
  if ( !wcsnicmp(v5, L"@", 1uLL) )
  {
    return 1336;
  }
  v10 = *a2;
  v11 = 2 * v6;
  *(_BYTE *)(*a2 + 1) = -8;
LABEL_22:
  *(_DWORD *)(v10 + 4) = v11;
  v12 = *a2;
  *a3 = v6;
  v13 = *(_DWORD *)(v12 + 4);
  if ( *(_BYTE *)(v12 + 1) == 0xF8 )
  {
    v14 = SddlpAlloc(v13);
    v15 = *a2;
    *(_QWORD *)(*a2 + 8) = v14;
    if ( v14 )
    {
      v9 = 0;
      memmove(v14, v5, *(unsigned int *)(v15 + 4));
    }
  }
  else
  {
    v9 = DecodeAttributeName((__int64)v5, v13, &v20);
    if ( !v9 )
    {
      v17 = *a2;
      v18 = -1LL;
      v19 = v20;
      *(_QWORD *)(*a2 + 8) = v20;
      do
      {
        ++v18;
      }
      while ( *(_WORD *)(v19 + 2 * v18) );
      *(_DWORD *)(v17 + 4) = 2 * v18;
    }
  }
  return v9;
}
