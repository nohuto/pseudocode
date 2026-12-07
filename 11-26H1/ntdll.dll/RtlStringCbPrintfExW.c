/*
 * XREFs of RtlStringCbPrintfExW
 * Callers:
 *     LdrpConstructModernAppKeyName
 *     RtlpQueryPseudoEnvironmentVariable
 *     RtlQueryPackageClaims
 *     RtlQueryPackageClaimsEx
 * Callees:
 *     _vsnwprintf
 *     memset$thunk$772440563353939046
 *     RtlStringExHandleOtherFlagsW_0
 */

__int64 RtlStringCbPrintfExW(wchar_t *Buffer, size_t a2, wchar_t **a3, size_t *a4, int a5, wchar_t *Format, ...)
{
  size_t v7; // rdi
  const wchar_t *v9; // r8
  wchar_t *v10; // r13
  unsigned __int64 v11; // r15
  int v12; // eax
  unsigned int v13; // ebx
  unsigned __int64 v14; // r8
  wchar_t *v16; // [rsp+30h] [rbp-18h] BYREF
  size_t v17[2]; // [rsp+38h] [rbp-10h] BYREF
  size_t *v19; // [rsp+A8h] [rbp+60h]
  va_list va; // [rsp+C0h] [rbp+78h] BYREF

  va_start(va, Format);
  v19 = a4;
  v7 = a2 >> 1;
  if ( (a5 & 0x100) != 0 )
  {
    if ( !Buffer && a2 >= 2 )
    {
LABEL_31:
      v13 = -1073741811;
      if ( v7 )
      {
        *Buffer = 0;
      }
      return v13;
    }
  }
  else if ( a2 < 2 )
  {
    goto LABEL_31;
  }
  if ( v7 > 0x7FFFFFFF )
  {
    goto LABEL_31;
  }
  v9 = Format;
  v10 = Buffer;
  v16 = Buffer;
  v17[0] = a2 >> 1;
  if ( (a5 & 0x100) != 0 && !Format )
  {
    v9 = &SourceString;
  }
  if ( (a5 & 0xFFFFE000) != 0 )
  {
    v13 = -1073741811;
    if ( a2 >= 2 )
    {
      *Buffer = 0;
    }
  }
  else
  {
    if ( a2 >= 2 )
    {
      v17[0] = 0LL;
      v11 = v7 - 1;
      v12 = vsnwprintf(Buffer, v7 - 1, v9, va);
      if ( v12 < 0 || v12 > v11 )
      {
        v13 = -2147483643;
      }
      else
      {
        v13 = 0;
        if ( v12 != v11 )
        {
          v11 = v12;
          goto LABEL_11;
        }
      }
      Buffer[v11] = 0;
LABEL_11:
      v7 -= v11;
      v10 = &Buffer[v11];
      v16 = v10;
      v17[0] = v7;
      if ( (v13 & 0x80000000) == 0 )
      {
        if ( (a5 & 0x200) != 0 )
        {
          v14 = a2 & 1 | (2 * v7);
          if ( v14 > 2 )
          {
            memset_thunk_772440563353939046(v10 + 1, (unsigned __int8)a5, v14 - 2);
          }
        }
LABEL_15:
        a4 = v19;
LABEL_16:
        if ( a3 )
        {
          *a3 = v10;
        }
        if ( a4 )
        {
          *a4 = a2 & 1 | (2 * v7);
        }
        return v13;
      }
      goto LABEL_26;
    }
    if ( !*v9 )
    {
      v13 = 0;
      goto LABEL_16;
    }
    v13 = Buffer != 0LL ? -2147483643 : -1073741811;
  }
LABEL_26:
  if ( (a5 & 0x1C00) != 0 && a2 )
  {
    RtlStringExHandleOtherFlagsW_0(Buffer, a2, (__int64)v9, &v16, v17, a5);
    v10 = v16;
    v7 = v17[0];
  }
  if ( v13 == -2147483643 )
  {
    goto LABEL_15;
  }
  return v13;
}
