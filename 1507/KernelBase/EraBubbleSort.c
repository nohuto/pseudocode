/*
 * XREFs of EraBubbleSort @ 0x1800A6FF4
 * Callers:
 *     BuildCalEraFromReg @ 0x1800A6A0C (BuildCalEraFromReg.c)
 * Callees:
 *     <none>
 */

_UNKNOWN **__fastcall EraBubbleSort(_WORD *a1)
{
  _UNKNOWN **result; // rax
  unsigned __int16 v2; // r8
  __int16 v4; // r9
  unsigned __int16 v5; // dx
  _WORD *v6; // r10
  _WORD *v7; // rcx
  unsigned __int16 v8; // si
  unsigned __int16 v9; // di
  unsigned __int16 v10; // bx
  bool v11; // cc
  _UNKNOWN *retaddr; // [rsp+0h] [rbp+0h] BYREF

  result = &retaddr;
  v2 = *a1;
  do
  {
    v4 = 1;
    v5 = 1;
    if ( v2 > 1u )
    {
      result = (_UNKNOWN **)(a1 + 4);
      do
      {
        v6 = *result;
        v7 = result[1];
        if ( *result )
        {
          if ( v7 )
          {
            v8 = v7[2];
            v9 = v7[3];
            v10 = v7[4];
            v11 = v6[2] <= v8;
            if ( v6[2] != v8 || (v11 = v6[3] <= v9, v6[3] != v9) || (v11 = v6[4] <= v10, v6[4] != v10) )
            {
              if ( v11 )
              {
                *result = v7;
                v4 = v5;
                result[1] = v6;
              }
            }
          }
        }
        ++v5;
        ++result;
      }
      while ( v5 < v2 );
    }
    v2 = v4;
  }
  while ( (unsigned __int16)v4 > 1u );
  return result;
}
