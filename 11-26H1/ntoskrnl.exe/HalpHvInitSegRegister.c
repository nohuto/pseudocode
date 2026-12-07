/*
 * XREFs of HalpHvInitSegRegister
 * Callers:
 *     HalpHvStartProcessor
 * Callees:
 *     <none>
 */

__int16 __fastcall HalpHvInitSegRegister(__int64 a1, unsigned __int16 a2, __int64 a3)
{
  __int64 v3; // r9
  unsigned __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // r10
  __int64 v7; // r11
  int v8; // eax
  int v9; // ecx
  int v10; // ecx
  __int16 v11; // r10
  __int16 result; // ax

  *(_WORD *)(a3 + 12) = a2;
  if ( a2 )
  {
    v3 = *(_QWORD *)(a1 + 8);
    v4 = (unsigned __int64)a2 >> 3;
    v5 = *(unsigned __int8 *)(v3 + 8 * v4 + 7);
    v6 = *(unsigned __int8 *)(v3 + 8 * v4 + 4);
    v7 = *(unsigned __int16 *)(v3 + 8 * v4 + 2);
    if ( (*(_DWORD *)(v3 + 8 * v4 + 4) & 0x1000) != 0 )
    {
      *(_QWORD *)a3 = v7 | ((v6 | (v5 << 8)) << 16);
    }
    else
    {
      *(_QWORD *)a3 = v7 | ((v6 | ((v5 | ((unsigned __int64)*(unsigned int *)(v3 + 8 * v4 + 8) << 8)) << 8)) << 16);
    }
    v8 = *(unsigned __int16 *)(v3 + 8 * v4);
    v9 = *(_DWORD *)(v3 + 8 * v4 + 4);
    *(_WORD *)(a3 + 14) = 0;
    v10 = v8 | v9 & 0xF0000;
    *(_DWORD *)(a3 + 8) = v10;
    LOWORD(v8) = *(unsigned __int8 *)(v3 + 8 * v4 + 5);
    *(_WORD *)(a3 + 14) = v8;
    v11 = v8 | (*(unsigned __int8 *)(v3 + 8 * v4 + 6) << 8);
    result = v11 & 0xF0FF;
    *(_WORD *)(a3 + 14) = v11 & 0xF0FF;
    if ( v11 < 0 )
    {
      *(_DWORD *)(a3 + 8) = (v10 << 12) | 0xFFF;
    }
  }
  else
  {
    *(_QWORD *)a3 = 0LL;
    *(_DWORD *)(a3 + 8) = 0;
    *(_WORD *)(a3 + 14) = 0;
  }
  return result;
}
