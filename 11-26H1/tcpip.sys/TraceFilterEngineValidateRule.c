/*
 * XREFs of TraceFilterEngineValidateRule
 * Callers:
 *     TraceFilterEngineStoreFilterRulesInternal
 * Callees:
 *     <none>
 */

char __fastcall TraceFilterEngineValidateRule(char *a1, unsigned int a2)
{
  unsigned __int64 v3; // r8
  unsigned __int8 v4; // r11
  unsigned __int8 v5; // cl
  char v6; // dl
  unsigned int v7; // r10d
  unsigned __int16 v8; // bx

  if ( a2 < 4 )
  {
    return 0;
  }
  v3 = *((unsigned __int16 *)a1 + 1);
  if ( v3 > (unsigned __int64)a2 - 4 )
  {
    return 0;
  }
  v4 = *a1;
  if ( (unsigned __int8)*a1 >= 0x22u )
  {
    return 0;
  }
  v5 = a1[1];
  if ( v5 > 7u && (unsigned __int8)(v5 + 125) > 4u )
  {
    return 0;
  }
  if ( ((v5 - 6) & 0x7F) == 0 && (_DWORD)v3 != 8 )
  {
    return 0;
  }
  v6 = 0;
  if ( ((v5 - 5) & 0x7F) != 0 || (unsigned __int16)v3 >= 2u && ((_WORD)v3 != 2 || !*((_WORD *)a1 + 2)) )
  {
    if ( ((v5 - 7) & 0x7F) != 0 )
    {
      goto LABEL_19;
    }
    if ( (unsigned __int16)v3 > 2u )
    {
      v7 = 0;
      do
      {
        v8 = (unsigned __int8)a1[v7 + 5] | ((unsigned __int8)a1[v7 + 4] << 8);
        if ( !v8 )
        {
          break;
        }
        v7 += v8 + 2;
      }
      while ( (unsigned __int64)v7 + 2 < v3 );
      if ( v7 == (_DWORD)v3 )
      {
LABEL_19:
        if ( (unsigned __int8)(v4 - 18) > 1u || (unsigned int)v3 >= 5 )
        {
          return 1;
        }
      }
    }
  }
  return v6;
}
