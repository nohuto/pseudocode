/*
 * XREFs of LdrProcessRelocationBlockLongLong
 * Callers:
 *     LdrProcessRelocationBlock
 *     LdrProcessRelocationBlockEx
 *     LdrRelocateImageWithBias
 * Callees:
 *     LdrpArmProcessRelocation
 *     LdrpThumbProcessRelocation
 */

unsigned __int16 *__fastcall LdrProcessRelocationBlockLongLong(
        unsigned __int16 a1,
        __int64 a2,
        int a3,
        unsigned __int16 *a4,
        __int64 a5)
{
  unsigned __int16 *v5; // rbx
  int v7; // r14d
  unsigned __int64 v8; // rsi
  int v9; // r8d
  __int64 v10; // rax
  unsigned int v11; // r9d
  int v13; // r8d
  int v14; // r8d
  int v15; // r8d

  v5 = a4;
  v7 = a1;
  v8 = (unsigned __int64)&a4[a3];
  while ( 1 )
  {
    if ( (unsigned __int64)v5 >= v8 )
    {
      return v5;
    }
    v9 = *v5 >> 12;
    if ( ((1 << v9) & 0x3A0) != 0 )
    {
      break;
    }
    v10 = *v5 & 0xFFF;
    v11 = 1;
    if ( v9 == 10 )
    {
      *(_QWORD *)(a2 + v10) += a5;
    }
    else if ( v9 )
    {
      v13 = v9 - 1;
      if ( v13 )
      {
        v14 = v13 - 1;
        if ( v14 )
        {
          v15 = v14 - 1;
          if ( v15 )
          {
            if ( v15 == 1 )
            {
              v11 = 2;
              *(_WORD *)(a2 + v10) = ((unsigned int)a5 + ((*(unsigned __int16 *)(a2 + v10) << 16) | v5[1]) + 0x8000) >> 16;
            }
            else
            {
              v11 = 0;
            }
          }
          else
          {
            *(_DWORD *)(a2 + v10) += a5;
          }
        }
        else
        {
          *(_WORD *)(a2 + v10) += a5;
        }
      }
      else
      {
        *(_WORD *)(a2 + v10) = ((unsigned int)a5 + (*(unsigned __int16 *)(a2 + v10) << 16)) >> 16;
      }
    }
LABEL_6:
    if ( !v11 )
    {
      return 0LL;
    }
    v5 += v11;
  }
  if ( (_WORD)v7 == 448 )
  {
    v11 = LdrpArmProcessRelocation(v5, a2, a5);
    goto LABEL_6;
  }
  if ( v7 == 450 || v7 == 452 )
  {
    v11 = LdrpThumbProcessRelocation(v5, a2, a5);
    goto LABEL_6;
  }
  return 0LL;
}
