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
        _WORD *a3,
        int a4,
        unsigned int a5,
        int a6,
        __int64 a7,
        int a8,
        __int64 a9)
{
  _WORD *v9; // rsi
  __int64 v10; // rbp
  unsigned __int16 v11; // r10
  __int16 v12; // r8
  bool v13; // zf
  __int64 v15; // rax
  __int64 *v16; // rbx
  unsigned int v17; // r11d
  unsigned int v18; // edx
  unsigned int v19; // r12d
  unsigned int v20; // r15d
  char v21; // r9
  unsigned __int16 v22; // di
  unsigned int v23; // eax
  __int16 v24; // r9
  __int16 v25; // r9
  __int64 v26; // r9
  char v27; // cl
  unsigned __int16 v28; // r12
  unsigned int v29; // ebp
  unsigned int v30; // edx
  unsigned int i; // esi
  __int64 v32; // rax
  __int64 v33; // rdx
  char v34; // [rsp+0h] [rbp-58h]
  _QWORD *v35; // [rsp+8h] [rbp-50h]
  unsigned int v37; // [rsp+68h] [rbp+10h]
  unsigned int v38; // [rsp+78h] [rbp+20h]
  unsigned int v39; // [rsp+98h] [rbp+40h]
  unsigned int v41; // [rsp+A8h] [rbp+50h]

  v9 = a3;
  v10 = a1;
  if ( a4 == 1 )
  {
    v11 = 1 << a5;
    if ( 1 << a5 )
    {
      v12 = 16 * *a3 + *(unsigned __int8 *)((unsigned __int16)*a3 + a1);
      do
      {
        v13 = v11-- == 1;
        *(_WORD *)(a9 + 2LL * v11) = v12;
      }
      while ( !v13 );
    }
    return a9;
  }
  else
  {
    v15 = 0LL;
    v16 = 0LL;
    v37 = 0;
    v17 = 0;
    v35 = 0LL;
    v39 = 0;
    do
    {
      v18 = *(unsigned __int8 *)((unsigned __int16)v9[v15] + v10);
      if ( v16 && *((unsigned __int16 *)v16 + 5) > v18 )
      {
        v18 = *((unsigned __int16 *)v16 + 5);
      }
      v19 = v18;
      if ( v18 <= a5 )
      {
        v19 = a5;
      }
      v34 = v19;
      v20 = a5 < v18 ? v18 - a6 : 0;
      v21 = v19 - v20;
      v41 = v20;
      v38 = v19 - v20;
      v22 = 1 << (v19 - (a5 < v18 ? v18 - a6 : 0));
      if ( v22 )
      {
        do
        {
          if ( v16 && (v23 = *((unsigned __int16 *)v16 + 5), v23 > v20) )
          {
            v24 = *((_WORD *)v16 + 4);
            v16 = (__int64 *)*v16;
            v25 = v23 + (v24 << a6) - v17 - v20;
          }
          else
          {
            v26 = (unsigned __int16)v9[v37];
            LOWORD(v23) = *(unsigned __int8 *)(v26 + v10);
            v25 = v23 + 16 * v26 - v20;
            ++v37;
          }
          v27 = v19 - v23;
          v28 = v22 - (1 << (v19 - v23));
          if ( v22 > (unsigned __int16)(v22 - (1 << v27)) )
          {
            do
            {
              --v22;
              v29 = v38;
              v30 = v22;
              for ( i = 0; v29 > 8; i = (unsigned __int8)byte_1801933E0[v32] | (i << 8) )
              {
                v32 = (unsigned __int8)v30;
                v29 -= 8;
                v30 >>= 8;
              }
              if ( v29 )
              {
                i = ((unsigned __int8)byte_1801933E0[(unsigned __int8)v30] | (i << 8)) >> (8 - v29);
              }
              *(_WORD *)(a9 + 2LL * (i + v17)) = v25;
            }
            while ( v22 > v28 );
            v20 = v41;
            v9 = a3;
            v10 = a1;
          }
          LOBYTE(v19) = v34;
        }
        while ( v22 );
        v21 = v38;
      }
      v33 = a7 + 16LL * v39;
      *(_WORD *)(v33 + 8) = v17 >> a6;
      *(_WORD *)(v33 + 10) = v20;
      *(_QWORD *)v33 = 0LL;
      if ( v16 )
      {
        *v35 = v33;
      }
      else
      {
        v16 = (__int64 *)(a7 + 16LL * v39);
      }
      v35 = (_QWORD *)(a7 + 16LL * v39);
      v17 += 1 << v21;
      ++v39;
      v15 = v37;
    }
    while ( v20 );
    return a9 + 2LL * (v17 - (1 << a5));
  }
}
