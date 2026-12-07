/*
 * XREFs of ExpTranslateHexStringToGUID
 * Callers:
 *     ExpParseSignatureName
 * Callees:
 *     __security_check_cookie
 *     towlower
 */

__int64 __fastcall ExpTranslateHexStringToGUID(__int64 a1, _OWORD *a2)
{
  __int64 v2; // rax
  int v5; // edi
  __int16 v6; // bp
  unsigned __int16 v7; // bx
  int v8; // esi
  unsigned int i; // r14d
  wint_t v10; // ax
  int v11; // edi
  __int64 v12; // rax
  __int16 v13; // cx
  __int64 result; // rax
  __int128 v15; // [rsp+20h] [rbp-58h]

  v2 = -1LL;
  do
  {
    ++v2;
  }
  while ( *(_WORD *)(a1 + 2 * v2) );
  if ( (_DWORD)v2 == 32 )
  {
    v5 = 0;
    v15 = 0LL;
    v6 = 0;
    v7 = 0;
    v8 = 0;
    for ( i = 0; ; ++i )
    {
      if ( i >= 0x20 )
      {
        result = 0LL;
        *a2 = v15;
        return result;
      }
      v10 = towlower(*(_WORD *)(a1 + 2LL * i));
      if ( (unsigned __int16)(v10 - 48) > 9u )
      {
        if ( (unsigned __int16)(v10 - 97) > 5u )
        {
          return 3221225485LL;
        }
        v11 = 16 * v5 - 87;
      }
      else
      {
        v11 = 16 * v5 - 48;
      }
      v5 = v10 + v11;
      if ( (i & 1) != 0 )
      {
        break;
      }
LABEL_26:
      ;
    }
    if ( v6 )
    {
      switch ( v6 )
      {
        case 1:
          v8 += v5 << (8 * v7);
          if ( v7 == 1 )
          {
            WORD2(v15) = v8;
            goto LABEL_23;
          }
          break;
        case 2:
          v8 += v5 << (8 * v7);
          if ( v7 == 1 )
          {
            WORD3(v15) = v8;
LABEL_23:
            ++v6;
            v7 = 0;
            v8 = 0;
LABEL_25:
            v5 = 0;
            goto LABEL_26;
          }
          break;
        case 3:
          v12 = v7;
          v13 = v7++;
          *((_BYTE *)&v15 + v12 + 8) = v5;
          if ( v13 == 7 )
          {
            ++v6;
          }
          goto LABEL_25;
        default:
          return 3221225485LL;
      }
    }
    else
    {
      v8 += v5 << (8 * v7);
      if ( v7 == 3 )
      {
        LODWORD(v15) = v8;
        goto LABEL_23;
      }
    }
    ++v7;
    goto LABEL_25;
  }
  return 3221225485LL;
}
