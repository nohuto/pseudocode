/*
 * XREFs of AuthzBasepIsValidExpression
 * Callers:
 *     AuthzBasepEvaluateAceCondition
 * Callees:
 *     <none>
 */

char __fastcall AuthzBasepIsValidExpression(unsigned __int8 a1, __int64 a2, unsigned int a3, _BYTE *a4)
{
  int v4; // r11d
  __int64 v5; // r10
  __int64 v6; // rdi
  int v7; // ecx
  int v8; // ecx
  int v10; // ecx

  v4 = a1;
  *a4 = 0;
  v5 = 0LL;
  v6 = 0x7000FFFC3LL;
  while ( 1 )
  {
    if ( (unsigned int)v5 >= a3 )
    {
      if ( (unsigned __int8)(v4 + 0x80) > 0x12u || (v8 = 379715, !_bittest(&v8, v4 - 128)) )
      {
        if ( (_BYTE)v4 == 0xA2 )
        {
          if ( a3 == 2 )
          {
            return 0;
          }
          if ( a3 == 1 )
          {
            return *(_DWORD *)(a2 + 12) != 1;
          }
          return 1;
        }
        if ( (unsigned __int8)(v4 + 121) <= 0x1Au )
        {
          v10 = 100668521;
          if ( _bittest(&v10, v4 - 135) )
          {
LABEL_16:
            if ( (unsigned int)(v4 - 128) <= 0x21 )
            {
              return ((__int64 (*)(void))(0x140000000LL
                                        + *(unsigned int *)((char *)&loc_140045942
                                                          + 4 * *((unsigned __int8 *)&loc_140045956 + v4 - 126)
                                                          + 2)))();
            }
            return 1;
          }
        }
        if ( a3 == 2 && (*(_WORD *)a2 & 0xFFFB) != 0 && *(_DWORD *)(a2 + 52) == 1 && *(_BYTE *)(a2 + 44) )
        {
          return 0;
        }
      }
      if ( (_BYTE)v4 == 0xA3 )
      {
        return a3 == 2 && *(_DWORD *)(a2 + 12) != 1;
      }
      goto LABEL_16;
    }
    v7 = *(_DWORD *)(a2 + 40 * v5 + 12);
    if ( !v7 )
    {
      return 0;
    }
    if ( ((unsigned __int8)(v4 + 0x80) > 0x22u || !_bittest64(&v6, (unsigned int)(v4 - 128)))
      && v7 != 1
      && *(_DWORD *)(a2 + 40 * v5 + 4) > 1u )
    {
      break;
    }
    v5 = (unsigned int)(v5 + 1);
  }
  *a4 = 1;
  return 0;
}
