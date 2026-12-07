/*
 * XREFs of PpmTranslateIdleAccounting
 * Callers:
 *     PpmEventTraceProcessorIdleAccounting
 *     PpmWmiFireIdleAccountingEvent
 * Callees:
 *     PpmConvertTimeTo
 */

ULONGLONG __fastcall PpmTranslateIdleAccounting(__int64 a1, __int64 a2, ULONGLONG *a3)
{
  int *v3; // rsi
  unsigned int v4; // r15d
  ULONGLONG *v5; // r13
  unsigned int v7; // r12d
  ULONGLONG result; // rax
  unsigned __int64 v9; // r8
  __int64 v10; // rax
  __int64 v11; // rdi
  int *v12; // rbp
  unsigned __int64 v13; // r8
  unsigned __int64 v14; // r11
  unsigned __int64 v15; // r11
  unsigned int v16; // r13d
  __int64 v17; // rbx
  ULONGLONG v18; // rax
  __int64 v19; // r11
  int v20; // eax
  __int64 v21; // r11
  int v22; // eax
  __int64 v23; // r11
  __int64 i; // rbx
  int v25; // eax
  __int64 v26; // r11
  __int64 v27; // r11
  unsigned int v28; // eax
  int v29; // r9d
  __int64 v30; // r8
  __int64 v31; // rax
  unsigned __int64 v32; // [rsp+78h] [rbp+10h]
  __int64 v34; // [rsp+88h] [rbp+20h]
  unsigned int v35; // [rsp+88h] [rbp+20h]

  v3 = *(int **)(a1 + 8);
  v4 = 0;
  v5 = a3;
  v7 = *v3;
  *(_DWORD *)a2 = *v3;
  *(_DWORD *)(a2 + 4) = v3[1];
  *(_DWORD *)(a2 + 8) = v3[2];
  *(_DWORD *)(a2 + 12) = v3[3];
  result = *((_QWORD *)v3 + 2);
  *(_QWORD *)(a2 + 16) = result;
  v9 = *((_QWORD *)v3 + 3);
  if ( v7 )
  {
    do
    {
      v10 = 416LL * v4;
      v11 = v10 + a2;
      v12 = &v3[256 * (unsigned __int64)v4];
      v13 = *((_QWORD *)v12 + 5) + v9;
      v34 = a2 + v10 + 24;
      *(_DWORD *)(v11 + 32) = v12[12] + v12[13] + v12[14];
      *(_DWORD *)(v11 + 36) = v12[13];
      *(_DWORD *)(v11 + 52) = v12[12];
      *(_DWORD *)(v11 + 40) = v12[15];
      v32 = v13;
      *(_QWORD *)(v11 + 24) = PpmConvertTimeTo(*((_QWORD *)v12 + 5), 0xF4240uLL);
      *(_DWORD *)(v11 + 44) = PpmConvertTimeTo(*((_QWORD *)v12 + 8), v14);
      v16 = 4;
      *(_DWORD *)(v11 + 48) = PpmConvertTimeTo(*((_QWORD *)v12 + 9), v15);
      do
      {
        v17 = 8LL * v16;
        v18 = PpmConvertTimeTo(*(_QWORD *)&v12[v17 + 58], 0xF4240uLL);
        *(_QWORD *)(v11 + 8 * v19 + 56) = v18;
        v20 = PpmConvertTimeTo(*(_QWORD *)&v12[v17 + 60], 0xF4240uLL);
        *(_DWORD *)(v11 + 8 * v21 + 64) = v20;
        v22 = PpmConvertTimeTo(*(_QWORD *)&v12[v17 + 62], 0xF4240uLL);
        ++v16;
        *(_DWORD *)(v11 + 8 * v23 + 68) = v22;
        *(_DWORD *)(v34 + 8 * v23 + 48) = v12[v17 + 64];
      }
      while ( v16 < 0x14 );
      for ( i = 0LL; i != 4; ++i )
      {
        v25 = v12[8 * i + 64];
        if ( v25 )
        {
          *(_DWORD *)(v11 + 72) += v25;
          *(_QWORD *)(v11 + 56) += PpmConvertTimeTo(*(_QWORD *)&v12[8 * i + 58], 0xF4240uLL);
          v35 = PpmConvertTimeTo(*(_QWORD *)((char *)v12 + v26 + 240), 0xF4240uLL);
          v28 = PpmConvertTimeTo(*(_QWORD *)((char *)v12 + v27 + 248), 0xF4240uLL);
          if ( *(_DWORD *)(v11 + 64) > v35 )
          {
            *(_DWORD *)(v11 + 64) = v35;
          }
          if ( *(_DWORD *)(v11 + 68) < v28 )
          {
            *(_DWORD *)(v11 + 68) = v28;
          }
        }
      }
      v29 = *(_DWORD *)(v11 + 40);
      v30 = 20LL;
      do
      {
        v31 = v30++;
        result = 32 * v31;
        v29 += *(int *)((char *)v12 + result + 256);
        *(_DWORD *)(v11 + 40) = v29;
      }
      while ( v30 != 26 );
      v9 = v32;
      ++v4;
    }
    while ( v4 < v7 );
    v5 = a3;
  }
  if ( v5 )
  {
    result = PpmConvertTimeTo(v9, 0xF4240uLL);
    *v5 = result;
  }
  return result;
}
