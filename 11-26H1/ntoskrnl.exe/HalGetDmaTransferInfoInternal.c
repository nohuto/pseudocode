/*
 * XREFs of HalGetDmaTransferInfoInternal
 * Callers:
 *     HalGetDmaTransferInfo
 *     HalpBuildScatterGatherList
 * Callees:
 *     HalpDmaGetAdapterCacheAlignment
 */

__int64 __fastcall HalGetDmaTransferInfoInternal(
        __int64 a1,
        __int64 *a2,
        unsigned __int64 a3,
        unsigned int a4,
        char a5,
        _DWORD *a6)
{
  __int64 *v6; // r10
  _DWORD *v8; // rdx
  int v10; // r9d
  unsigned __int64 v11; // rax
  unsigned int v12; // ecx
  int v13; // ebp
  int v14; // ebx
  int v15; // r12d
  __int64 v16; // r13
  int v17; // r8d
  int v18; // eax
  int v19; // r9d
  unsigned int v21; // eax
  unsigned int v22; // edi
  unsigned int v23; // r9d
  char v24; // cl
  __int64 v25; // rbx
  __int64 *v26; // rsi
  __int64 v27; // r10
  unsigned int v28; // r11d
  __int64 v29; // r8
  __int64 v30; // r14
  int v31; // ecx
  int v32; // [rsp+24h] [rbp-44h]
  int v33; // [rsp+28h] [rbp-40h]
  __int64 *v34; // [rsp+78h] [rbp+10h]
  unsigned int v35; // [rsp+88h] [rbp+20h]
  char v36; // [rsp+90h] [rbp+28h]

  v34 = a2;
  v6 = a2;
  v8 = a6;
  v10 = *a6;
  v33 = *a6;
  if ( *a6 > 2u )
  {
    return 3221225659LL;
  }
  if ( v6 )
  {
    while ( 1 )
    {
      v11 = *((unsigned int *)v6 + 10);
      if ( a3 < v11 )
      {
        break;
      }
      v6 = (__int64 *)*v6;
      a3 -= v11;
      v34 = v6;
      if ( !v6 )
      {
        return 3221225485LL;
      }
    }
    v12 = *(_DWORD *)(a1 + 448);
    v13 = 0;
    v14 = 0;
    v15 = 0;
    v16 = 0LL;
    if ( v12 < 0x40 )
    {
      v16 = ~((1LL << v12) - 1);
    }
    if ( a4 )
    {
      do
      {
        if ( !v6 )
        {
          break;
        }
        v21 = a4;
        if ( *((_DWORD *)v6 + 10) - (int)a3 <= a4 )
        {
          v21 = *((_DWORD *)v6 + 10) - a3;
        }
        a4 -= v21;
        v22 = v21;
        v35 = a4;
        v23 = ((_WORD)a3 + *((_WORD *)v6 + 22)) & 0xFFF;
        v14 += (v21 + (unsigned __int64)(((_WORD)a3 + *((_WORD *)v6 + 22)) & 0xFFF) + 4095) >> 12;
        v32 = v14;
        if ( v21 )
        {
          v24 = *(_BYTE *)(a1 + 442);
          v25 = 0LL;
          v36 = 0;
          v26 = &v6[((unsigned __int64)(unsigned int)(a3 + *((_DWORD *)v6 + 11)) >> 12) + 6];
          do
          {
            v27 = v23;
            v28 = v22;
            if ( 4096 - v23 <= v22 )
            {
              v28 = 4096 - v23;
            }
            v13 += v24 == 0;
            v29 = *v26 << 12;
            v30 = v29 | v23;
            if ( (HalpDmaCvmConfiguration || *(_QWORD *)(a1 + 144) < v30 + (unsigned __int64)v28 - 1)
              && *(_DWORD *)(a1 + 520) != 3
              || !*(_BYTE *)(a1 + 445)
              && ((v31 = HalpDmaGetAdapterCacheAlignment(a1) - 1, (v31 & (unsigned int)v30) != 0) || (v31 & v28) != 0) )
            {
              ++v15;
              v36 = 1;
              v13 -= (*(_BYTE *)(a1 + 442) == 0) - 1;
            }
            else if ( v23 || v29 != v25 + 1 || ((v29 ^ v25) & v16) != 0 || ((v29 ^ v25) & 0x100000000LL) != 0 || v36 )
            {
              ++v15;
              v36 = 0;
            }
            v24 = *(_BYTE *)(a1 + 442);
            ++v26;
            v23 = 0;
            v25 = v28 + (v29 | v27) - 1;
            v22 -= v28;
          }
          while ( v22 );
          v6 = v34;
          a4 = v35;
          v14 = v32;
        }
        v6 = (__int64 *)*v6;
        LODWORD(a3) = 0;
        v34 = v6;
      }
      while ( a4 );
      v8 = a6;
      v10 = v33;
    }
    if ( *(_BYTE *)(a1 + 442) || v15 == 1 && !v13 )
    {
      v17 = v15;
      v18 = 168;
      if ( (unsigned int)(24 * v15 + 208) >= 0xA8 )
      {
        v18 = 24 * v15 + 208;
      }
    }
    else
    {
      v13 = v14;
      v18 = 232;
      v17 = 1;
    }
    v19 = v10 - 1;
    if ( !v19 )
    {
      goto LABEL_11;
    }
    if ( v19 == 1 )
    {
      v8[4] = v14;
LABEL_11:
      v8[1] = v13;
      v8[2] = v17;
      v8[3] = v18;
      return 0LL;
    }
    return 3221225659LL;
  }
  return 3221225485LL;
}
