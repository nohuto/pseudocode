/*
 * XREFs of HalpPciGetHpetInterruptSourceIntel
 * Callers:
 *     HalpPciGetHpetInterruptSource
 * Callees:
 *     <none>
 */

__int64 __fastcall HalpPciGetHpetInterruptSourceIntel(__int64 a1, char a2, __int64 a3)
{
  __int64 v3; // r11
  unsigned int v5; // r9d
  unsigned __int64 v6; // r11
  unsigned __int64 v7; // r10
  __int64 v8; // rax
  unsigned __int64 v9; // rcx
  _WORD *v10; // rax
  unsigned __int64 v11; // rbx
  _BYTE *i; // rcx
  __int64 v13; // rdx

  v3 = *(unsigned int *)(a1 + 4);
  v5 = -1073741275;
  if ( (unsigned int)v3 >= 0x30 && (*(_BYTE *)(a1 + 37) & 1) != 0 )
  {
    v6 = a1 + v3;
    v7 = a1 + 48;
    while ( v7 + 4 <= v6 )
    {
      v8 = *(unsigned __int16 *)(v7 + 2);
      if ( (unsigned int)v8 < 4 )
      {
        break;
      }
      v9 = v7 + v8;
      if ( v7 + v8 > v6 )
      {
        break;
      }
      v10 = (_WORD *)v7;
      v11 = v7;
      v7 = v9;
      if ( !*v10 )
      {
        for ( i = (_BYTE *)(v11 + 16); (unsigned __int64)(i + 2) <= v7; i += v13 )
        {
          v13 = (unsigned __int8)i[1];
          if ( (unsigned __int8)v13 < 2u || (unsigned __int64)&i[v13] > v7 )
          {
            break;
          }
          if ( (unsigned __int8)v13 >= 8u && *i == 4 && i[4] == a2 )
          {
            if ( (_BYTE)v13 == 8 && i[6] < 0x20u && i[7] < 8u )
            {
              *(_QWORD *)(a3 + 4) = 0LL;
              v5 = 0;
              *(_DWORD *)a3 = 1;
              *(_DWORD *)(a3 + 4) = *(unsigned __int16 *)(v11 + 6);
              *(_BYTE *)(a3 + 8) = i[5];
              *(_BYTE *)(a3 + 9) = i[6];
              *(_BYTE *)(a3 + 10) = i[7];
            }
            else
            {
              return (unsigned int)-1073741637;
            }
            return v5;
          }
        }
      }
    }
  }
  return v5;
}
