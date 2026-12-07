/*
 * XREFs of RtlStringCchCopyNExW
 * Callers:
 *     punycode_encode
 * Callees:
 *     <none>
 */

__int64 __fastcall RtlStringCchCopyNExW(_WORD *a1, unsigned __int64 a2, _WORD *a3, __int64 a4, _QWORD *a5)
{
  unsigned __int64 v6; // rax
  _WORD *v7; // r9
  __int64 v8; // r11
  unsigned int v9; // edx
  __int64 v10; // r8

  v6 = a2;
  v7 = a1;
  if ( a2 )
  {
    if ( a2 > 0x7FFFFFFF )
    {
      v9 = -1073741811;
      *a1 = 0;
    }
    else
    {
      v8 = 4LL;
      v9 = 0;
      v10 = 0LL;
      while ( v8 )
      {
        if ( *a3 )
        {
          *a1++ = *a3++;
          --v8;
          ++v10;
          if ( --v6 )
          {
            continue;
          }
        }
        if ( !v6 )
        {
          --a1;
          v9 = -2147483643;
          --v10;
        }
        break;
      }
      *a1 = 0;
      if ( (int)(v9 + 0x80000000) < 0 || v9 == -2147483643 )
      {
        if ( a5 )
        {
          *a5 = &v7[v10];
        }
      }
    }
  }
  else
  {
    return (unsigned int)-1073741811;
  }
  return v9;
}
