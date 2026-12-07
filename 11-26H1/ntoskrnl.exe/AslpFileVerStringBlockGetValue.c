/*
 * XREFs of AslpFileVerStringBlockGetValue
 * Callers:
 *     AslpFileQueryVersionString
 * Callees:
 *     AslpFileVerBlockGetValueOffset
 *     RtlStringCbLengthW
 */

__int64 __fastcall AslpFileVerStringBlockGetValue(const wchar_t **a1, size_t *a2, __int64 a3, unsigned __int64 a4)
{
  size_t v7; // rbx
  __int64 result; // rax
  const wchar_t *v10; // rsi
  size_t v11; // rdi
  unsigned __int64 v12; // [rsp+50h] [rbp+8h] BYREF
  size_t pcbLength; // [rsp+58h] [rbp+10h] BYREF

  *a1 = 0LL;
  *a2 = 0LL;
  v7 = 0LL;
  v12 = 0LL;
  pcbLength = 0LL;
  result = AslpFileVerBlockGetValueOffset(&v12, a3, a4);
  if ( (int)result >= 0 )
  {
    if ( v12 > a4 )
    {
      return 3221225485LL;
    }
    if ( v12 == a4 )
    {
      v10 = (const wchar_t *)(v12 + a3 - 2);
      if ( *v10 )
      {
        return 3221225485LL;
      }
    }
    else
    {
      v10 = (const wchar_t *)(v12 + a3);
      v11 = a4 - v12;
      if ( RtlStringCbLengthW(v10, v11, &pcbLength) >= 0 )
      {
        v7 = pcbLength;
      }
      else
      {
        if ( v11 < 2 )
        {
          return 3221225485LL;
        }
        v7 = v11 - 2;
        v10[(v11 - 2) >> 1] = 0;
      }
    }
    result = 0LL;
    *a2 = v7 >> 1;
    *a1 = v10;
  }
  return result;
}
