/*
 * XREFs of RtlStringCbPrintfW
 * Callers:
 *     LdrpLogEtwHotPatchStatus
 *     RtlpGetTagName
 *     RtlQueryProcessHeapInformation
 * Callees:
 *     _vsnwprintf
 */

__int64 RtlStringCbPrintfW(wchar_t *a1, unsigned __int64 a2, const wchar_t *a3, ...)
{
  unsigned __int64 v4; // rax
  unsigned int v5; // edx
  unsigned __int64 v6; // rbx
  int v7; // eax
  va_list Args; // [rsp+68h] [rbp+20h] BYREF

  va_start(Args, a3);
  v4 = a2 >> 1;
  if ( a2 < 2 )
  {
    v5 = -1073741811;
    if ( v4 )
    {
      goto LABEL_10;
    }
  }
  else
  {
    if ( v4 > 0x7FFFFFFF )
    {
      v5 = -1073741811;
LABEL_10:
      *a1 = 0;
      return v5;
    }
    v6 = v4 - 1;
    v7 = vsnwprintf(a1, v4 - 1, a3, Args);
    if ( v7 < 0 || v7 > v6 )
    {
      v5 = -2147483643;
      a1[v6] = 0;
    }
    else
    {
      v5 = 0;
      if ( v7 == v6 )
      {
        a1[v6] = 0;
      }
    }
  }
  return v5;
}
