/*
 * XREFs of HalpPciGetHpetInterruptSourceAmd
 * Callers:
 *     HalpPciGetHpetInterruptSource
 * Callees:
 *     <none>
 */

__int64 __fastcall HalpPciGetHpetInterruptSourceAmd(__int64 a1, char a2, __int64 a3)
{
  unsigned __int64 v3; // r9
  unsigned __int64 v4; // r10
  unsigned int v6; // edi
  __int64 v7; // rax
  unsigned __int64 v8; // rcx
  _BYTE *v9; // rax
  unsigned __int64 v10; // rbx
  unsigned __int64 i; // rdx
  __int64 v12; // rax

  v3 = a1 + 48;
  v4 = a1 + *(unsigned int *)(a1 + 4);
  v6 = -1073741275;
  while ( v3 + 4 <= v4 )
  {
    v7 = *(unsigned __int16 *)(v3 + 2);
    if ( (unsigned int)v7 < 4 )
    {
      break;
    }
    v8 = v3 + v7;
    if ( v3 + v7 > v4 )
    {
      break;
    }
    v9 = (_BYTE *)v3;
    v10 = v3;
    v3 = v8;
    if ( *v9 == 16 )
    {
      for ( i = v10 + 24; i < v8; i += v12 )
      {
        v12 = 1LL << ((*(_BYTE *)i >> 6) + 2);
        if ( v12 + i > v8 )
        {
          break;
        }
        if ( *(_BYTE *)i == 72 && *(_BYTE *)(i + 7) == 2 && *(_BYTE *)(i + 4) == a2 )
        {
          v6 = 0;
          *(_QWORD *)(a3 + 4) = 0LL;
          *(_DWORD *)a3 = 1;
          *(_DWORD *)(a3 + 4) = *(unsigned __int16 *)(v10 + 16);
          *(_BYTE *)(a3 + 8) = HIBYTE(*(_WORD *)(i + 5));
          *(_BYTE *)(a3 + 9) = (*(_BYTE *)(i + 5) >> 3) & 0x1F;
          *(_BYTE *)(a3 + 10) = *(_BYTE *)(i + 5) & 7;
          return v6;
        }
      }
    }
  }
  return v6;
}
