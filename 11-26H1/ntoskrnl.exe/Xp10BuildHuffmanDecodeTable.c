/*
 * XREFs of Xp10BuildHuffmanDecodeTable
 * Callers:
 *     Xp10ReadAndDecodeHuffmanTables
 * Callees:
 *     <none>
 */

__int64 __fastcall Xp10BuildHuffmanDecodeTable(
        __int64 a1,
        __int64 a2,
        unsigned __int16 *a3,
        int a4,
        unsigned int a5,
        int a6,
        __int64 a7,
        int a8,
        __int64 a9)
{
  unsigned __int16 *v9; // rsi
  __int64 v10; // rbp
  __int64 v11; // rdx
  __int16 v12; // ax
  unsigned __int16 v13; // r10
  bool v14; // zf
  __int64 v16; // rax
  __int64 *v17; // rbx
  unsigned int v18; // r11d
  unsigned int v19; // edx
  unsigned int v20; // r12d
  unsigned int v21; // r15d
  char v22; // r9
  unsigned __int16 v23; // di
  unsigned int v24; // eax
  __int16 v25; // r9
  __int16 v26; // r9
  __int64 v27; // r9
  char v28; // cl
  unsigned __int16 v29; // r12
  unsigned int v30; // ebp
  unsigned int v31; // edx
  unsigned int i; // esi
  __int64 v33; // rax
  __int64 v34; // rdx
  char v35; // [rsp+0h] [rbp-58h]
  _QWORD *v36; // [rsp+8h] [rbp-50h]
  unsigned int v38; // [rsp+68h] [rbp+10h]
  unsigned int v39; // [rsp+78h] [rbp+20h]
  unsigned int v40; // [rsp+98h] [rbp+40h]
  unsigned int v42; // [rsp+A8h] [rbp+50h]

  v9 = a3;
  v10 = a1;
  if ( a4 == 1 )
  {
    v11 = *a3;
    v12 = *(unsigned __int8 *)(v11 + a1);
    v13 = 1 << a5;
    if ( 1 << a5 )
    {
      do
      {
        v14 = v13-- == 1;
        *(_WORD *)(a9 + 2LL * v13) = 16 * v11 + v12;
      }
      while ( !v14 );
    }
    return a9;
  }
  else
  {
    v16 = 0LL;
    v17 = 0LL;
    v38 = 0;
    v18 = 0;
    v36 = 0LL;
    v40 = 0;
    do
    {
      v19 = *(unsigned __int8 *)(v9[v16] + v10);
      if ( v17 && *((unsigned __int16 *)v17 + 5) > v19 )
      {
        v19 = *((unsigned __int16 *)v17 + 5);
      }
      v20 = v19;
      if ( v19 <= a5 )
      {
        v20 = a5;
      }
      v35 = v20;
      v21 = a5 < v19 ? v19 - a6 : 0;
      v22 = v20 - v21;
      v42 = v21;
      v39 = v20 - v21;
      v23 = 1 << (v20 - (a5 < v19 ? v19 - a6 : 0));
      if ( v23 )
      {
        do
        {
          if ( v17 && (v24 = *((unsigned __int16 *)v17 + 5), v24 > v21) )
          {
            v25 = *((_WORD *)v17 + 4);
            v17 = (__int64 *)*v17;
            v26 = v24 + (v25 << a6) - v18 - v21;
          }
          else
          {
            v27 = v9[v38];
            LOWORD(v24) = *(unsigned __int8 *)(v27 + v10);
            v26 = v24 + 16 * v27 - v21;
            ++v38;
          }
          v28 = v20 - v24;
          v29 = v23 - (1 << (v20 - v24));
          if ( v23 > (unsigned __int16)(v23 - (1 << v28)) )
          {
            do
            {
              --v23;
              v30 = v39;
              v31 = v23;
              for ( i = 0; v30 > 8; i = (unsigned __int8)byte_1400374E0[v33] | (i << 8) )
              {
                v33 = (unsigned __int8)v31;
                v30 -= 8;
                v31 >>= 8;
              }
              if ( v30 )
              {
                i = ((unsigned __int8)byte_1400374E0[(unsigned __int8)v31] | (i << 8)) >> (8 - v30);
              }
              *(_WORD *)(a9 + 2LL * (i + v18)) = v26;
            }
            while ( v23 > v29 );
            v21 = v42;
            v9 = a3;
            v10 = a1;
          }
          LOBYTE(v20) = v35;
        }
        while ( v23 );
        v22 = v39;
      }
      v34 = a7 + 16LL * v40;
      *(_WORD *)(v34 + 8) = v18 >> a6;
      *(_WORD *)(v34 + 10) = v21;
      *(_QWORD *)v34 = 0LL;
      if ( v17 )
      {
        *v36 = v34;
      }
      else
      {
        v17 = (__int64 *)(a7 + 16LL * v40);
      }
      v36 = (_QWORD *)(a7 + 16LL * v40);
      v18 += 1 << v22;
      ++v40;
      v16 = v38;
    }
    while ( v21 );
    return a9 + 2LL * (v18 - (1 << a5));
  }
}
