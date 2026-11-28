/*
 * XREFs of StrCpyNXW @ 0x180099AE0
 * Callers:
 *     StrCpyNW @ 0x180099A80 (StrCpyNW.c)
 * Callees:
 *     <none>
 */

_WORD *__fastcall StrCpyNXW(_WORD *a1, __int64 a2, int a3)
{
  int v3; // r8d
  __int64 v4; // rdx
  __int16 v5; // ax

  if ( a3 > 0 )
  {
    if ( a2 )
    {
      v3 = a3 - 1;
      if ( v3 > 0 )
      {
        v4 = a2 - (_QWORD)a1;
        while ( 1 )
        {
          v5 = *(_WORD *)((char *)a1 + v4);
          *a1++ = v5;
          if ( !v5 )
            break;
          if ( --v3 <= 0 )
            goto LABEL_9;
        }
        --a1;
      }
    }
LABEL_9:
    *a1 = 0;
  }
  return a1;
}
