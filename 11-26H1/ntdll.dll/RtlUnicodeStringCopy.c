/*
 * XREFs of RtlUnicodeStringCopy
 * Callers:
 *     RtlGetFullPathName_Ustr
 *     RtlpEnsureTailingSlashAndAddToList
 * Callees:
 *     <none>
 */

__int64 __fastcall RtlUnicodeStringCopy(__int64 a1, unsigned __int16 *a2)
{
  unsigned __int16 v2; // ax
  unsigned __int64 v4; // r11
  _WORD *v5; // r8
  unsigned __int64 v6; // rcx
  unsigned __int16 v7; // ax
  _WORD *v8; // rdx
  unsigned int v9; // edi
  unsigned __int64 v10; // rax
  unsigned __int64 v11; // r9
  __int16 v12; // r10
  __int64 result; // rax

  v2 = *(_WORD *)a1;
  if ( (*(_WORD *)a1 & 1) != 0 )
  {
    return 3221225485LL;
  }
  v4 = *(unsigned __int16 *)(a1 + 2);
  if ( (v4 & 1) != 0 )
  {
    return 3221225485LL;
  }
  if ( v2 > (unsigned __int16)v4 )
  {
    return 3221225485LL;
  }
  if ( (_WORD)v4 == 0xFFFF )
  {
    return 3221225485LL;
  }
  v5 = *(_WORD **)(a1 + 8);
  if ( !v5 && (v2 || (_WORD)v4) )
  {
    return 3221225485LL;
  }
  v6 = *a2;
  if ( (v6 & 1) != 0
    || (v7 = a2[1], (v7 & 1) != 0)
    || (unsigned __int16)v6 > v7
    || v7 == 0xFFFF
    || (v8 = (_WORD *)*((_QWORD *)a2 + 1)) == 0LL && ((_WORD)v6 || v7) )
  {
    v12 = 0;
    v9 = -1073741811;
  }
  else
  {
    v9 = 0;
    v10 = v6 >> 1;
    v11 = v4 >> 1;
    v12 = 0;
    if ( (unsigned int)v4 < 2 )
    {
LABEL_14:
      if ( v10 )
      {
        v9 = -2147483643;
      }
    }
    else
    {
      while ( v10 )
      {
        --v10;
        *v5++ = *v8++;
        ++v12;
        if ( !--v11 )
        {
          goto LABEL_14;
        }
      }
    }
  }
  result = v9;
  *(_WORD *)a1 = 2 * v12;
  return result;
}
