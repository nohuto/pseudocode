/*
 * XREFs of RtlStringCchCopyExW
 * Callers:
 *     LdrpMakeUnicodeStringFromPathElement
 *     RtlpGetCompleteLanguageFallback
 * Callees:
 *     <none>
 */

__int64 __fastcall RtlStringCchCopyExW(_WORD *a1, unsigned __int64 a2, _WORD *a3, _QWORD *a4, unsigned __int64 *a5)
{
  unsigned int v7; // edi
  unsigned __int64 v8; // rcx
  __int64 v9; // r10
  __int64 v10; // rax
  _WORD *v11; // rdx
  _WORD *v12; // rcx
  unsigned __int64 v13; // r11
  __int64 result; // rax

  if ( !a2 )
  {
    return 3221225485LL;
  }
  if ( a2 > 0x7FFFFFFF )
  {
    result = 3221225485LL;
    *a1 = 0;
  }
  else
  {
    v7 = 0;
    v8 = a2;
    v9 = 0LL;
    v10 = 2147483646LL;
    v11 = a1;
    while ( v10 && *a3 )
    {
      *v11++ = *a3++;
      --v10;
      ++v9;
      if ( !--v8 )
      {
        *(v11 - 1) = 0;
        v12 = &a1[v9 - 1];
        v13 = a2 - (v9 - 1);
        v7 = -2147483643;
        goto LABEL_9;
      }
    }
    *v11 = 0;
    v12 = &a1[v9];
    v13 = a2 - v9;
LABEL_9:
    if ( a4 )
    {
      *a4 = v12;
    }
    if ( a5 )
    {
      *a5 = v13;
    }
    return v7;
  }
  return result;
}
