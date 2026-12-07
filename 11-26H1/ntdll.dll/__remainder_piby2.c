/*
 * XREFs of __remainder_piby2
 * Callers:
 *     cos
 *     sin
 *     tan
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall _remainder_piby2(double a1, double *a2, double *a3, int *a4)
{
  int v6; // r10d
  int v8; // edx
  __int64 v9; // r8
  int v10; // r10d
  __int64 v11; // rax
  __int64 v12; // rdx
  unsigned __int64 v13; // rcx
  unsigned __int64 v14; // rcx
  unsigned __int64 v15; // rdx
  unsigned __int64 v16; // rcx
  unsigned __int64 v17; // rdx
  unsigned __int64 v18; // rcx
  unsigned __int64 v19; // rdx
  unsigned __int64 v20; // rcx
  unsigned __int64 v21; // rdx
  __int64 v22; // rsi
  unsigned __int64 v23; // rcx
  unsigned __int64 v24; // rdx
  unsigned __int64 v25; // rcx
  unsigned __int64 v26; // rdx
  unsigned __int64 v27; // rcx
  unsigned __int64 v28; // rdx
  unsigned __int64 v29; // rcx
  __int16 v30; // r11
  __int64 v31; // rdx
  unsigned __int64 v32; // rdx
  unsigned __int64 v33; // rsi
  unsigned __int64 v34; // r9
  int v35; // edx
  unsigned int v36; // edi
  int v37; // r11d
  __int64 v38; // rcx
  int v39; // edi
  unsigned __int64 i; // r9
  int v41; // eax
  __int64 v42; // r8
  int v43; // eax
  unsigned __int64 v44; // r8
  int v45; // r10d
  __int64 v46; // rdx
  unsigned __int64 v47; // rax
  double v48; // xmm8_8
  double v49; // xmm7_8
  double v50; // xmm7_8
  unsigned __int64 result; // rax
  double v52; // xmm5_8
  __int64 v53; // [rsp+8h] [rbp-100h]
  _QWORD v54[505]; // [rsp+10h] [rbp-F8h]

  v54[18] = 0LL;
  v6 = ((*(_QWORD *)&a1 >> 52) & 0x7FF) - 1023;
  v8 = v6 / 10;
  v9 = v6 / 10;
  v10 = v6 % 10;
  v11 = v8;
  v12 = *((_QWORD *)&unk_1801C2B00 + v9 + 16) * (*(_QWORD *)&a1 & 0xFFFFFFFFFFFFFLL | 0x10000000000000LL);
  v13 = *((_QWORD *)&unk_1801C2B00 + v11 + 18) * (*(_QWORD *)&a1 & 0xFFFFFFFFFFFFFLL | 0x10000000000000LL);
  v54[17] = (*((_WORD *)&unk_1801C2B00 + 4 * v11 + 72) * LOWORD(a1)) & 0x3FF;
  v14 = *((_QWORD *)&unk_1801C2B00 + v9 + 17) * (*(_QWORD *)&a1 & 0xFFFFFFFFFFFFFLL | 0x10000000000000LL) + (v13 >> 10);
  v15 = (v14 >> 10) + v12;
  v54[16] = v14 & 0x3FF;
  v16 = (v15 >> 10) + *((_QWORD *)&unk_1801C2B00 + v9 + 15) * (*(_QWORD *)&a1 & 0xFFFFFFFFFFFFFLL | 0x10000000000000LL);
  v54[15] = v15 & 0x3FF;
  v17 = (v16 >> 10) + *((_QWORD *)&unk_1801C2B00 + v9 + 14) * (*(_QWORD *)&a1 & 0xFFFFFFFFFFFFFLL | 0x10000000000000LL);
  v54[14] = v16 & 0x3FF;
  v18 = (v17 >> 10) + *((_QWORD *)&unk_1801C2B00 + v9 + 13) * (*(_QWORD *)&a1 & 0xFFFFFFFFFFFFFLL | 0x10000000000000LL);
  v54[13] = v17 & 0x3FF;
  v19 = (v18 >> 10) + *((_QWORD *)&unk_1801C2B00 + v9 + 12) * (*(_QWORD *)&a1 & 0xFFFFFFFFFFFFFLL | 0x10000000000000LL);
  v54[12] = v18 & 0x3FF;
  v20 = (v19 >> 10) + *((_QWORD *)&unk_1801C2B00 + v9 + 11) * (*(_QWORD *)&a1 & 0xFFFFFFFFFFFFFLL | 0x10000000000000LL);
  v54[11] = v19 & 0x3FF;
  v54[10] = v20 & 0x3FF;
  v21 = (v20 >> 10) + *((_QWORD *)&unk_1801C2B00 + v9 + 10) * (*(_QWORD *)&a1 & 0xFFFFFFFFFFFFFLL | 0x10000000000000LL);
  v22 = *((_QWORD *)&unk_1801C2B00 + v9 + 1) * (*(_QWORD *)&a1 & 0xFFFFFFFFFFFFFLL | 0x10000000000000LL);
  v23 = (v21 >> 10) + *((_QWORD *)&unk_1801C2B00 + v9 + 9) * (*(_QWORD *)&a1 & 0xFFFFFFFFFFFFFLL | 0x10000000000000LL);
  v54[9] = v21 & 0x3FF;
  v24 = (v23 >> 10) + *((_QWORD *)&unk_1801C2B00 + v9 + 8) * (*(_QWORD *)&a1 & 0xFFFFFFFFFFFFFLL | 0x10000000000000LL);
  v54[8] = v23 & 0x3FF;
  v25 = (v24 >> 10) + *((_QWORD *)&unk_1801C2B00 + v9 + 7) * (*(_QWORD *)&a1 & 0xFFFFFFFFFFFFFLL | 0x10000000000000LL);
  v54[7] = v24 & 0x3FF;
  v26 = (v25 >> 10) + *((_QWORD *)&unk_1801C2B00 + v9 + 6) * (*(_QWORD *)&a1 & 0xFFFFFFFFFFFFFLL | 0x10000000000000LL);
  v54[6] = v25 & 0x3FF;
  v27 = (v26 >> 10) + *((_QWORD *)&unk_1801C2B00 + v9 + 5) * (*(_QWORD *)&a1 & 0xFFFFFFFFFFFFFLL | 0x10000000000000LL);
  v54[5] = v26 & 0x3FF;
  v28 = (v27 >> 10) + *((_QWORD *)&unk_1801C2B00 + v9 + 4) * (*(_QWORD *)&a1 & 0xFFFFFFFFFFFFFLL | 0x10000000000000LL);
  v54[4] = v27 & 0x3FF;
  v29 = (v28 >> 10) + *((_QWORD *)&unk_1801C2B00 + v9 + 3) * (*(_QWORD *)&a1 & 0xFFFFFFFFFFFFFLL | 0x10000000000000LL);
  v54[3] = v28 & 0x3FF;
  v30 = *((_WORD *)&unk_1801C2B00 + 4 * v9) * LOWORD(a1);
  v31 = *((_QWORD *)&unk_1801C2B00 + v9 + 2) * (*(_QWORD *)&a1 & 0xFFFFFFFFFFFFFLL | 0x10000000000000LL);
  v54[2] = v29 & 0x3FF;
  v32 = (v29 >> 10) + v31;
  v33 = (v32 >> 10) + v22;
  v54[1] = v32 & 0x3FF;
  v34 = v33 & 0x3FF;
  v54[0] = v34;
  v53 = ((unsigned __int16)(v33 >> 10) + v30) & 0x3FF;
  v35 = 1;
  v36 = (v34 | (v53 << 10)) >> (9 - (unsigned __int8)v10);
  v37 = (v36 >> 1) & 3;
  v38 = (1LL << (10 - (unsigned __int8)v10)) - 1;
  v39 = v36 & 1;
  if ( v39 )
  {
    i = v38 & ~v34;
    for ( *a4 = ((_BYTE)v37 + 1) & 3; i < 0x20000000000000LL; i = (i << 10) | ~(unsigned __int16)v54[v35 - 1] & 0x3FF )
    {
      ++v35;
    }
    v41 = 10 * v35;
    v42 = ~v54[v35];
  }
  else
  {
    *a4 = v37;
    for ( i = (unsigned __int16)v38 & (unsigned __int16)v33 & 0x3FF; i < 0x20000000000000LL; i = v54[v35 - 1] | (i << 10) )
    {
      v43 = v35++;
    }
    v42 = v54[v35];
    v41 = 10 * v43 + 10;
  }
  v44 = v42 << 54;
  v45 = v10 - v41 + 52;
  do
  {
    ++v45;
    v44 = (v44 >> 1) | (i << 63);
    i >>= 1;
  }
  while ( i >= 0x20000000000000LL );
  v46 = (__int64)v45 << 52;
  v47 = i & 0xFFFFFFFFFFFFFLL | (v46 + 0x3FF0000000000000LL) | 0x8000000000000000uLL;
  if ( !v39 )
  {
    v47 = i & 0xFFFFFFFFFFFFFLL | (v46 + 0x3FF0000000000000LL);
  }
  v48 = *(double *)&v47;
  v49 = COERCE_DOUBLE((v46 + 0x3CA0000000000000LL) | (v44 >> 12)) - COERCE_DOUBLE(v46 + 0x3CA0000000000000LL);
  if ( v39 )
  {
    v50 = v49 * -2.0;
  }
  else
  {
    v50 = v49 + v49;
  }
  result = v47 & 0xFFFFFFFFF8000000uLL;
  v52 = *(double *)&result * 1.570796310901642
      - v48 * 1.570796326794897
      + (v48 - COERCE_DOUBLE(*(_QWORD *)&v48 & 0xFFFFFFFFF8000000uLL)) * 1.570796310901642
      + *(double *)&result * 0.00000001589325471229586
      + (v48 - COERCE_DOUBLE(*(_QWORD *)&v48 & 0xFFFFFFFFF8000000uLL)) * 0.00000001589325471229586
      + v50 * 1.570796326794897
      + v48 * 6.123233995736765e-17;
  *a2 = v52 + v48 * 1.570796326794897;
  *a3 = v48 * 1.570796326794897 - (v52 + v48 * 1.570796326794897) + v52;
  return result;
}
