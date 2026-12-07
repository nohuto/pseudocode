/*
 * XREFs of HvpGenerateLogEntryHeader
 * Callers:
 *     HvpGenerateLogEntry
 * Callees:
 *     HvpHeaderCheckSum
 *     memmove
 */

void *__fastcall HvpGenerateLogEntryHeader(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned int *a4,
        unsigned int *a5,
        int a6,
        int a7,
        char a8)
{
  __int64 v9; // r11
  unsigned int v10; // esi
  _DWORD *v11; // rcx
  __int64 v12; // r8
  _OWORD *v13; // rax
  _OWORD *v14; // rdx
  __int128 v15; // xmm1
  int v16; // eax
  __int64 v17; // rcx
  unsigned int v18; // ebp
  int v19; // r14d
  BOOL v20; // edx
  unsigned int v21; // r13d
  unsigned int v22; // eax
  unsigned int v23; // ebx
  void *result; // rax
  int v25; // [rsp+20h] [rbp-68h] BYREF
  int v26; // [rsp+24h] [rbp-64h]
  BOOL v27; // [rsp+28h] [rbp-60h]
  int v28; // [rsp+2Ch] [rbp-5Ch]
  int v29; // [rsp+30h] [rbp-58h]
  int v30; // [rsp+34h] [rbp-54h]
  __int128 v31; // [rsp+38h] [rbp-50h]

  v9 = a1;
  v10 = *a5;
  if ( a8 )
  {
    v11 = *(_DWORD **)(a2 + 8);
    v12 = 4LL;
    v13 = *(_OWORD **)(v9 + 64);
    v14 = v11;
    do
    {
      *v14 = *v13;
      v14[1] = v13[1];
      v14[2] = v13[2];
      v14[3] = v13[3];
      v14[4] = v13[4];
      v14[5] = v13[5];
      v14[6] = v13[6];
      v15 = v13[7];
      v13 += 8;
      v14[7] = v15;
      v14 += 8;
      --v12;
    }
    while ( v12 );
    v11[1] = *(_DWORD *)(v9 + 172);
    v11[2] = *(_DWORD *)(v9 + 172);
    v11[7] = 6;
    v11[10] = *(_DWORD *)(v9 + 280);
    v11[11] = 1;
    v16 = HvpHeaderCheckSum((__int64)v11);
    *(_DWORD *)(v17 + 508) = v16;
    v10 += 512;
  }
  v25 = 1162638920;
  v26 = a6;
  v31 = 0LL;
  if ( a8 )
  {
    v26 = a6 - 512;
  }
  v18 = *a4;
  v19 = 40;
  v28 = *(_DWORD *)(v9 + 172);
  v20 = (*(_BYTE *)(*(_QWORD *)(v9 + 64) + 144LL) & 1) != 0;
  v29 = *(_DWORD *)(v9 + 280);
  v21 = 0;
  v27 = v20;
  v30 = a7;
  do
  {
    while ( 1 )
    {
      v22 = v19;
      if ( v10 + v19 > *(_DWORD *)(a2 + 24LL * v18 + 16) )
      {
        v22 = *(_DWORD *)(a2 + 24LL * v18 + 16) - v10;
      }
      v23 = v22;
      result = memmove((void *)(*(_QWORD *)(a2 + 24LL * v18 + 8) + v10), (char *)&v25 + v21, v22);
      v21 += v23;
      v10 += v23;
      v19 -= v23;
      if ( v10 != *(_DWORD *)(a2 + 24LL * v18 + 16) )
      {
        break;
      }
      if ( !v19 )
      {
        goto LABEL_12;
      }
      ++v18;
      v10 = 0;
    }
  }
  while ( v19 );
LABEL_12:
  *a4 = v18;
  *a5 = v10;
  return result;
}
