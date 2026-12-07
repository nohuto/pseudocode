/*
 * XREFs of RtlStringCchPrintfExW
 * Callers:
 *     LdrpGenerateSnapsUnicodeStrings
 *     LdrpLogInternal
 *     RtlFormatMessageEx
 * Callees:
 *     _vsnwprintf
 *     RtlStringExHandleFillBehindNullW
 *     RtlStringExHandleOtherFlagsW
 */

__int64 RtlStringCchPrintfExW(wchar_t *a1, size_t a2, __int64 *a3, size_t *a4, int a5, wchar_t *Format, ...)
{
  const wchar_t *v10; // r8
  __int64 v11; // rsi
  size_t v12; // rdi
  unsigned __int64 v13; // rsi
  unsigned int v14; // r12d
  int v15; // eax
  __int64 v16; // rsi
  __int64 result; // rax
  int v18; // eax
  _WORD *v19; // [rsp+30h] [rbp-58h] BYREF
  size_t v20[10]; // [rsp+38h] [rbp-50h] BYREF
  va_list va; // [rsp+C0h] [rbp+38h] BYREF

  va_start(va, Format);
  if ( (a5 & 0x100) == 0 )
  {
    if ( a2 - 1 <= 0x7FFFFFFE )
    {
      v10 = Format;
      v11 = (__int64)a1;
      v19 = a1;
      v12 = a2;
      v20[0] = a2;
      goto LABEL_4;
    }
LABEL_25:
    v14 = -1073741811;
    if ( a2 )
    {
      *a1 = 0;
    }
    return v14;
  }
  if ( !a1 && a2 || a2 > 0x7FFFFFFF )
  {
    goto LABEL_25;
  }
  v10 = Format;
  v11 = (__int64)a1;
  v19 = a1;
  v12 = a2;
  v20[0] = a2;
  if ( !Format )
  {
    v10 = &SourceString;
  }
LABEL_4:
  if ( (a5 & 0xFFFFE000) != 0 )
  {
    v14 = -1073741811;
    if ( a2 )
    {
      *a1 = 0;
    }
LABEL_17:
    if ( (a5 & 0x1C00) != 0 && a2 )
    {
      RtlStringExHandleOtherFlagsW(a1, 2 * a2, (__int64)v10, &v19, v20, a5);
      v11 = (__int64)v19;
      v12 = v20[0];
    }
    if ( v14 == -2147483643 )
    {
      goto LABEL_11;
    }
    return v14;
  }
  if ( a2 )
  {
    v13 = a2 - 1;
    v14 = 0;
    v20[0] = 0LL;
    v15 = vsnwprintf(a1, a2 - 1, v10, va);
    if ( v15 >= 0 && v15 <= v13 )
    {
      if ( v15 == v13 )
      {
        a1[v13] = 0;
        v12 = 1LL;
        v16 = v13;
      }
      else
      {
        v16 = v15;
        v12 = a2 - v15;
      }
      v11 = (__int64)&a1[v16];
      if ( (a5 & 0x200) != 0 && v12 > 1 )
      {
        RtlStringExHandleFillBehindNullW(v11, 2 * v12, a5);
      }
      goto LABEL_11;
    }
    a1[v13] = 0;
    v12 = 1LL;
    v20[0] = 1LL;
    v11 = (__int64)&a1[v13];
    v14 = -2147483643;
    v19 = (_WORD *)v11;
    goto LABEL_17;
  }
  v14 = 0;
  if ( *v10 )
  {
    v18 = -2147483643;
    if ( !a1 )
    {
      v18 = -1073741811;
    }
    v14 = v18;
    goto LABEL_17;
  }
LABEL_11:
  if ( a3 )
  {
    *a3 = v11;
  }
  result = v14;
  if ( a4 )
  {
    *a4 = v12;
  }
  return result;
}
