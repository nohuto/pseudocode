/*
 * XREFs of UrlpFeedPath
 * Callers:
 *     RtlCanonicalizeUrl
 * Callees:
 *     UrlpAcceptChar
 *     UrlpFixupPostAcceptChar
 */

__int64 __fastcall UrlpFeedPath(__int64 a1)
{
  _WORD *v1; // rbx
  _WORD *v3; // rbp
  unsigned __int16 v4; // r14
  _WORD *v5; // rcx
  _WORD *v6; // rax
  __int16 v7; // dx
  __int16 v8; // ax
  unsigned __int16 v9; // cx
  unsigned __int16 v10; // si
  __int64 result; // rax

  v1 = *(_WORD **)(a1 + 8);
  v3 = *(_WORD **)(a1 + 16);
  if ( v1 == v3 || *v1 == 63 || *v1 == 35 )
  {
    return 0LL;
  }
  v4 = *(_WORD *)(a1 + 48) - 1;
  do
  {
    v5 = v1;
    if ( *v1 == 46 )
    {
      v6 = v1++;
      if ( v1 == v3 )
      {
        break;
      }
      v7 = *v1;
      if ( *v1 == 46 )
      {
        v1 = v6 + 2;
        if ( v6 + 2 == v3 )
        {
          goto LABEL_15;
        }
      }
      v8 = *v1;
      if ( *v1 == 63 || v8 == 35 )
      {
        goto LABEL_14;
      }
      if ( v8 == 92 || v8 == 47 )
      {
        ++v1;
LABEL_14:
        if ( v7 != 46 )
        {
          continue;
        }
LABEL_15:
        v9 = *(_WORD *)(a1 + 48) - 2;
        if ( v9 > v4 )
        {
          do
          {
            if ( *(_WORD *)(*(_QWORD *)(a1 + 40) + 2LL * v9) == 47 )
            {
              break;
            }
            --v9;
          }
          while ( v9 > v4 );
          *(_WORD *)(a1 + 48) = v9 + 1;
        }
        continue;
      }
    }
    if ( *v5 == 47 || (v1 = v5, *v5 == 92) )
    {
      v1 = v5 + 1;
    }
    else
    {
      do
      {
        if ( v1 == v3 )
        {
          break;
        }
        v10 = *v1;
        if ( *v1 == 35 )
        {
          break;
        }
        if ( v10 == 63 )
        {
          break;
        }
        ++v1;
        UrlpAcceptChar(v10, a1);
        if ( v10 == 47 )
        {
          break;
        }
      }
      while ( v10 != 92 );
      UrlpFixupPostAcceptChar(a1);
      result = *(unsigned int *)(a1 + 4);
      if ( (int)result < 0 )
      {
        return result;
      }
    }
  }
  while ( v1 != v3 && *v1 != 35 && *v1 != 63 );
  *(_QWORD *)(a1 + 8) = v1;
  return 0LL;
}
