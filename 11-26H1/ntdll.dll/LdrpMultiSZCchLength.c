/*
 * XREFs of LdrpMultiSZCchLength
 * Callers:
 *     RtlpConvertCultureNamesToLCIDs
 *     RtlpConvertLCIDsToCultureNames
 * Callees:
 *     <none>
 */

__int64 __fastcall LdrpMultiSZCchLength(_WORD *a1, __int64 a2, _DWORD *a3)
{
  unsigned int v5; // r11d
  unsigned __int64 v6; // rcx
  _WORD *v7; // r8
  unsigned __int64 v8; // rdx
  unsigned __int64 v9; // r10
  _WORD *v10; // rax
  __int64 v11; // r9

  if ( !a3 )
  {
    return 3221225485LL;
  }
  v5 = 0;
  v6 = 0LL;
  if ( a1 )
  {
    v7 = a1 + 1;
    LOBYTE(v6) = *a1 == 0;
    if ( *a1 )
    {
      v7 = a1;
    }
    while ( 1 )
    {
      if ( !*v7 )
      {
        LODWORD(v6) = v6 + 1;
        goto LABEL_14;
      }
      if ( v6 > 0x7FFFFFFF )
      {
        break;
      }
      v8 = 0x7FFFFFFF - v6;
      if ( 0x7FFFFFFF - v6 > 0x7FFFFFFF )
      {
        break;
      }
      v9 = 0x7FFFFFFF - v6;
      v10 = v7;
      if ( v8 )
      {
        do
        {
          if ( !*v10 )
          {
            break;
          }
          ++v10;
          --v9;
        }
        while ( v9 );
      }
      v11 = (v8 - v9) & -(__int64)(v9 != 0);
      if ( !v9 )
      {
        break;
      }
      v6 += v11 + 1;
      v7 += v11 + 1;
    }
    v5 = -2147483643;
    LODWORD(v6) = 0;
  }
LABEL_14:
  *a3 = v6;
  return v5;
}
