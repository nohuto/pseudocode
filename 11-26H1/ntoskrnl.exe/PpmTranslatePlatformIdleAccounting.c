/*
 * XREFs of PpmTranslatePlatformIdleAccounting
 * Callers:
 *     PpmEventTracePlatformIdleAccounting
 * Callees:
 *     PpmConvertTimeTo
 */

__int64 __fastcall PpmTranslatePlatformIdleAccounting(__int64 a1, __int64 a2)
{
  unsigned int v2; // ebp
  __int64 v3; // r15
  unsigned int v4; // esi
  __int64 v5; // rdi
  __int64 v6; // r14
  __int64 result; // rax
  __int64 v8; // rax
  _DWORD *v9; // r11
  __int64 v10; // rax
  __int64 v11; // r13
  unsigned int v12; // edx
  ULONGLONG v13; // rax
  __int64 v14; // r11
  int v15; // eax
  __int64 v16; // r11
  int v17; // eax
  __int64 v18; // r11
  __int64 v19; // rbp
  __int64 v20; // r12
  __int64 v21; // rbx
  ULONGLONG v22; // rax
  __int64 v23; // r11
  int v24; // eax
  __int64 v25; // r11
  int v26; // eax
  __int64 v27; // r11
  __int64 v28; // [rsp+20h] [rbp-58h]
  __int64 v29; // [rsp+28h] [rbp-50h]
  unsigned int i; // [rsp+90h] [rbp+18h]

  v2 = *(_DWORD *)(a1 + 4);
  v3 = 0LL;
  *(_DWORD *)a2 = v2;
  v4 = 0;
  v5 = a2;
  *(_DWORD *)(a2 + 4) = *(_DWORD *)a1;
  v6 = a1;
  result = *(_QWORD *)(a1 + 32);
  *(_QWORD *)(a2 + 16) = result;
  for ( i = v2; v4 < i; v6 = a1 )
  {
    v8 = 664LL * v4;
    v9 = (_DWORD *)(v8 + v5);
    v28 = v5 + v8 + 32;
    v10 = 1032LL * v4;
    v11 = v10 + v6;
    v12 = *(_DWORD *)(v11 + 40) + *(_DWORD *)(v11 + 44) + *(_DWORD *)(v11 + 48);
    v9[8] = v12;
    v29 = v6 + 40 + v10;
    v3 += v12;
    v9[9] = *(_DWORD *)(v10 + v6 + 44);
    v9[10] = *(_DWORD *)(v10 + v6 + 40);
    v9[13] = *(_DWORD *)(v10 + v6 + 84);
    v13 = PpmConvertTimeTo(*(_QWORD *)(v10 + v6 + 72), 0xF4240uLL);
    *(_QWORD *)(v14 + 56) = v13;
    v15 = PpmConvertTimeTo(*(_QWORD *)(v11 + 64), 0xF4240uLL);
    *(_DWORD *)(v16 + 48) = v15;
    v17 = PpmConvertTimeTo(*(_QWORD *)(v11 + 56), 0xF4240uLL);
    v19 = v18;
    v20 = 0LL;
    *(_DWORD *)(v18 + 44) = v17;
    do
    {
      v21 = 32 * v20;
      v22 = PpmConvertTimeTo(*(_QWORD *)(32 * v20 + v11 + 240), 0xF4240uLL);
      *(_QWORD *)(v19 + 8 * v23 + 72) = v22;
      v24 = PpmConvertTimeTo(*(_QWORD *)(32 * v20 + v11 + 248), 0xF4240uLL);
      *(_DWORD *)(v28 + 8 * v25 + 48) = v24;
      v26 = PpmConvertTimeTo(*(_QWORD *)(32 * v20++ + v11 + 256), 0xF4240uLL);
      *(_DWORD *)(v19 + 8 * v27 + 84) = v26;
      result = *(unsigned int *)(v21 + v29 + 224);
      *(_DWORD *)(v19 + 8 * v27 + 88) = result;
    }
    while ( v20 != 26 );
    v5 = a2;
    ++v4;
  }
  *(_QWORD *)(v5 + 8) = v3;
  return result;
}
