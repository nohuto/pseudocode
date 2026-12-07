/*
 * XREFs of LdrpEventAddUnicodeString
 * Callers:
 *     LdrpLogEtwEvent
 * Callees:
 *     <none>
 */

__int64 __fastcall LdrpEventAddUnicodeString(__int64 a1, _WORD *a2, unsigned int a3, _DWORD *a4)
{
  int v5; // edi
  unsigned __int64 v6; // r11
  _WORD *v7; // r8
  __int64 v8; // rax
  unsigned __int64 v9; // rcx
  int v10; // r10d
  int v11; // r11d
  __int64 result; // rax

  if ( a1 && *(_WORD *)a1 )
  {
    v5 = 0;
    v6 = (unsigned __int64)a3 >> 1;
    if ( a3 < 2 )
    {
      if ( v6 )
      {
        *a2 = 0;
      }
    }
    else
    {
      v7 = *(_WORD **)(a1 + 8);
      v8 = 2147483646LL;
      v9 = (unsigned __int64)a3 >> 1;
      v10 = 0;
      while ( v8 && *v7 )
      {
        *a2++ = *v7++;
        --v8;
        ++v10;
        if ( !--v9 )
        {
          goto LABEL_10;
        }
      }
      if ( !v9 )
      {
LABEL_10:
        *(a2 - 1) = 0;
        v11 = v6 - (v10 - 1);
        goto LABEL_11;
      }
      *a2 = 0;
      v11 = v6 - v10;
LABEL_11:
      v5 = v11;
    }
    result = (unsigned int)(2 * v5);
    *a4 = a3 - result + 2;
  }
  else
  {
    if ( a3 < 2 )
    {
      result = 0LL;
    }
    else
    {
      result = 2LL;
      *a2 = 0;
    }
    *a4 = result;
  }
  return result;
}
