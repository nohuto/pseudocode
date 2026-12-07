/*
 * XREFs of MiRemoveHugeRangeAnyColor
 * Callers:
 *     MiGetBestHugeRangeFromNode
 * Callees:
 *     MiGetColorHeadHugeRangeBase
 *     MiGetPerfectColorHeadHugeRange
 */

_QWORD *__fastcall MiRemoveHugeRangeAnyColor(__int64 a1, unsigned int a2, int a3)
{
  __int64 v3; // rbp
  __int64 *v4; // rax
  __int64 v6; // rdx
  int v7; // r11d
  char v8; // di
  __int64 v9; // rdx
  int v10; // r11d
  __int64 v11; // r13
  unsigned __int64 v12; // rsi
  ULONG v13; // r10d
  ULONG v14; // r12d
  unsigned int v15; // edx
  ULONG v16; // r14d
  int v17; // edi
  unsigned int v18; // ecx
  char v19; // al
  __int64 v20; // rbp
  unsigned __int64 v21; // r15
  unsigned __int64 v22; // rcx
  _QWORD *v23; // rax
  __int64 v24; // r8
  unsigned int v25; // r14d
  unsigned __int64 v26; // rcx
  _QWORD *result; // rax
  _QWORD v28[3]; // [rsp+20h] [rbp-78h] BYREF
  int v29; // [rsp+38h] [rbp-60h]
  unsigned int v30; // [rsp+3Ch] [rbp-5Ch]
  int v31; // [rsp+40h] [rbp-58h]
  int v32; // [rsp+44h] [rbp-54h]
  __int64 v33; // [rsp+48h] [rbp-50h]
  __int64 v34; // [rsp+A0h] [rbp+8h]
  unsigned int v35; // [rsp+A8h] [rbp+10h]
  ULONG v36; // [rsp+B0h] [rbp+18h]
  __int64 v37; // [rsp+B8h] [rbp+20h]

  v3 = 0LL;
  v4 = &MiZeroThenZero;
  v32 = 0;
  v6 = *(_QWORD *)(a1 + 16);
  v7 = a3 & 0x10;
  v33 = 0LL;
  v8 = a3;
  if ( (a3 & 0x10) == 0 )
  {
    v4 = &MiFreeThenFree;
  }
  v28[2] = v4;
  v9 = 56320LL * ((a2 >> 9) & 0x3F) + v6;
  v34 = v9;
  if ( *(_QWORD *)(v9 + 8 * (((a2 >> 8) & 1) + 2LL * (v7 == 0)) + 13912) )
  {
    v28[0] = v9;
    v31 = a3;
    v30 = a2;
    v29 = 1;
    v28[1] = MiGetColorHeadHugeRangeBase(v9, v9, v7 == 0);
    v11 = 0LL;
    v12 = 0LL;
    v37 = HIWORD(a2) & 3;
    v13 = *(&MiState + v37 + 1152);
    v14 = v13;
    v35 = (unsigned __int8)a2;
    v15 = (unsigned __int8)a2 % v13;
    v36 = v13;
    v16 = v15;
    v17 = v8 & 0x40;
    if ( v17 )
    {
      v18 = v15 & 0xF;
      do
      {
        v19 = v18;
        v18 += 16;
        v3 |= 1LL << (v19 & 0x3F);
      }
      while ( v18 < 0x40 && v18 < v13 );
    }
    v20 = ~v3;
    v21 = -(__int64)(v10 != 0) & 0xFFFFFFFFFFFFFFF0uLL;
    while ( 1 )
    {
      do
      {
        while ( 1 )
        {
          v22 = (unsigned __int64)v16 >> 6;
          v23 = (_QWORD *)(*(_QWORD *)(v34 + v21 + 13976) + 8 * v22);
          if ( (_QWORD *)v11 != v23 )
          {
            v11 = *(_QWORD *)(v34 + v21 + 13976) + 8 * v22;
            v24 = *v23 & ~((1LL << v16) - 1) & v20;
            if ( !v17 )
            {
              v24 = *v23 & ~((1LL << v16) - 1);
            }
            if ( (v16 & 0xFFFFFFC0) == (unsigned __int64)(v14 & 0xFFFFFFC0) )
            {
              v12 = v24 & ((1LL << v14) - 1);
            }
            else
            {
              v12 = v24;
            }
          }
          v25 = v16 & 0xFFFFFFC0;
          if ( !v12 )
          {
            break;
          }
          _BitScanForward64(&v26, v12);
          v16 = v26 + v25;
          a2 ^= (unsigned __int8)(v16 ^ a2);
          v30 = a2;
          v12 &= ~(1LL << v26);
          result = MiGetPerfectColorHeadHugeRange((__int64)v28);
          if ( result )
          {
            return result;
          }
          v13 = v36;
        }
        v16 = v25 + 64;
      }
      while ( v16 < v14 );
      if ( !(v35 % *(&MiState + v37 + 1152)) || v14 != v13 )
      {
        break;
      }
      v11 = 0LL;
      v14 = v35 % *(&MiState + v37 + 1152);
      v16 = 0;
    }
  }
  return 0LL;
}
