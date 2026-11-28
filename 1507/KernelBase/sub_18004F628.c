/*
 * XREFs of sub_18004F628 @ 0x18004F628
 * Callers:
 *     Wow64RedirectKeyPathInternal @ 0x18004F328 (Wow64RedirectKeyPathInternal.c)
 * Callees:
 *     <none>
 */

__int64 *__fastcall sub_18004F628(__int64 *a1, _WORD *a2, unsigned __int16 a3, _WORD *a4, _BYTE *a5)
{
  __int64 *v5; // rbx
  __int64 *v8; // rsi
  __int16 v9; // bp
  unsigned __int16 v10; // r13
  unsigned __int16 v11; // r11
  __int64 v12; // r14
  unsigned __int16 v13; // di
  bool v14; // zf
  __int16 v15; // cx
  __int16 v16; // dx
  __int16 v17; // ax
  _WORD *v19; // r9
  unsigned __int16 v20; // dx
  __int16 v21; // ax

  v5 = a1;
  v8 = 0LL;
  v9 = 0;
  v10 = a3;
  v11 = 0;
  v12 = a1[3];
  v13 = *((_WORD *)a1 + 8) >> 1;
  v14 = v13 == 0;
  *a5 = 0;
  do
  {
    if ( v14 && (!a3 || *a2 == 92 || v11 && *(_WORD *)(v12 + 2LL * v11 - 2) == 92) )
    {
      v8 = v5;
      v9 = v10 - a3;
    }
    if ( !a3 )
      break;
    if ( v11 != v13 )
    {
      v15 = *(_WORD *)(v12 + 2LL * v11);
      if ( v15 == 42 )
      {
        v19 = a2;
        v20 = a3;
        v21 = *a2;
        if ( (unsigned __int16)(*a2 - 97) <= 0x19u )
          v21 -= 32;
        if ( v21 == 83 )
        {
          v19 = a2 + 1;
          v20 = a3 - 1;
          if ( a3 != 1 )
          {
            do
            {
              if ( *v19 != 45 && (unsigned __int16)(*v19 - 48) > 9u )
                break;
              ++v19;
              --v20;
            }
            while ( v20 );
          }
        }
        if ( a3 - v20 >= 3 )
        {
          a2 = v19;
          a3 = v20;
LABEL_13:
          ++v11;
          goto LABEL_14;
        }
      }
      else
      {
        v16 = *(_WORD *)(v12 + 2LL * v11);
        if ( (unsigned __int16)(v15 - 97) <= 0x19u )
          v16 = v15 - 32;
        v17 = *a2;
        if ( (unsigned __int16)(*a2 - 97) <= 0x19u )
          v17 -= 32;
        if ( v16 == v17 )
        {
          if ( *a2 == 92 )
          {
            do
            {
              ++a2;
              --a3;
            }
            while ( a3 && *a2 == 92 );
          }
          else
          {
            ++a2;
            --a3;
          }
          goto LABEL_13;
        }
      }
    }
    if ( *((_WORD *)v5 + 16) < v11 || (v5 = (__int64 *)*v5) == 0LL )
    {
      *a5 = 1;
      break;
    }
    v12 = v5[3];
    v13 = *((_WORD *)v5 + 8) >> 1;
LABEL_14:
    v14 = v11 == v13;
  }
  while ( v11 <= v13 );
  if ( v8 )
    *a4 = v9;
  return v8;
}
