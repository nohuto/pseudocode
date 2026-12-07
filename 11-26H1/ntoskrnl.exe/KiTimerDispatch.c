/*
 * XREFs of KiTimerDispatch
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall KiTimerDispatch(__int64 a1, __int64 a2)
{
  unsigned int v2; // ebx
  __int64 *v3; // r10
  __int64 *v4; // rsi
  unsigned __int64 v5; // rdi
  unsigned int i; // r9d
  __int64 v7; // r8
  __int64 *v8; // r11
  char v9; // cl
  __int64 v10; // rcx
  __int64 v11; // rdx

  _mm_lfence();
  v2 = 25;
  v3 = (__int64 *)(*(_QWORD *)(a1 + 64) ^ a2 | 0xFFFF800000000000uLL);
  v4 = v3;
  v5 = __ROR8__(v3, (*(_BYTE *)(a1 + 64) ^ a2) & 0x3F);
  for ( i = 0; i < v2; ++i )
  {
    v7 = *v4;
    v8 = v4;
    v9 = *v4;
    *v4 = (__int64)v3 + i + (v5 ^ *v4);
    ++v4;
    v5 = (unsigned __int64)v3 + __ROL8__(__ROR8__(i ^ (200 - i), ~v9 & 0x3F) ^ v5, (v7 ^ 5) & 0x3F);
    if ( i == 24 && *v3 != 0x85131481131482ELL )
    {
      v10 = *v3 ^ *v8 ^ 0x85131481131482ELL;
      *v8 = v10;
      v2 += *((_DWORD *)v8 + 1);
      *v8 = *v3 ^ v10 ^ 0x85131481131482ELL;
    }
  }
  v11 = *v3 ^ 0x85131481131482ELL;
  *(_DWORD *)v3 = -1390710795;
  *(_DWORD *)v3 ^= 0xBC2A27DB;
  return ((__int64 (__fastcall *)(__int64 *, __int64, _QWORD, _QWORD))v3)(v3, v11, 0LL, 0LL);
}
