/*
 * XREFs of ?bDoGetSetBitmapBits@@YAHPEAU_SURFOBJ@@0H@Z
 * Callers:
 *     ?GreGetBitmapBitsInternal@@YAJPEAUHBITMAP__@@AEAV?$umptr_w@E@@PEAJ@Z
 *     ?GreSetBitmapBitsInternal@@YAJPEAUHBITMAP__@@AEAV?$umptr_r@E@@PEAJ@Z
 * Callees:
 *     memmove
 */

__int64 __fastcall bDoGetSetBitmapBits(__int64 a1, __int64 a2, int a3)
{
  char *v5; // rsi
  char *v6; // rdi
  LONG v7; // r12d
  size_t v8; // r14
  unsigned int v9; // ecx
  unsigned int v10; // r8d
  unsigned int v11; // ebx
  char *v12; // rdi
  unsigned int v13; // edx
  unsigned int v14; // r15d
  unsigned int v15; // ebx
  char *v18; // rsi
  LONG v19; // eax
  size_t v20; // rbx
  char *v21; // r14
  LONG v22; // r12d
  unsigned int v23; // ecx
  unsigned int v24; // r8d
  unsigned int v25; // edi
  char *v26; // r14
  __int64 v27; // rdx
  unsigned int v28; // r15d
  unsigned int v29; // edi
  unsigned int v31; // r15d
  unsigned int v32; // r15d
  HDEV v33; // [rsp+88h] [rbp+20h] BYREF

  if ( !a3 )
  {
    v33 = *(HDEV *)(a1 + 24);
    if ( v33 )
    {
      PDEVOBJ::vSync((__int64)&v33, a1, 0LL, 0LL);
    }
    v5 = *(char **)(a2 + 48);
    v6 = *(char **)(a1 + 56);
    v7 = *(_DWORD *)(a1 + 64);
    v8 = ((unsigned int)(*(_DWORD *)(a1 + 32) * *(_DWORD *)&gaulConvert[2 * *(unsigned int *)(a1 + 72)] + 15) >> 3) & 0x1FFFFFFE;
    LODWORD(v33) = v8;
    v9 = *(_DWORD *)(a1 + 36) * v8;
    v10 = *(_DWORD *)(a2 + 64);
    if ( (v10 & 0x80000000) != 0 || v10 >= v9 )
    {
      *(_DWORD *)(a2 + 40) = 0;
    }
    else
    {
      v11 = v9 - v10;
      if ( *(_DWORD *)(a2 + 40) + v10 <= v9 )
      {
        v11 = *(_DWORD *)(a2 + 40);
      }
      *(_DWORD *)(a2 + 40) = v11;
      v12 = &v6[v7 * (v10 / (unsigned int)v8)];
      v13 = v10 % (unsigned int)v8;
      if ( v10 % (unsigned int)v8 )
      {
        v32 = v11;
        if ( (unsigned int)v8 - v13 < v11 )
        {
          v32 = v8 - v13;
        }
        memmove(&v12[v13], v5, v32);
        v5 += v32;
        v12 += v7;
        v11 -= v32;
      }
      v14 = v11 / (unsigned int)v8;
      v15 = v11 % (unsigned int)v8;
      LODWORD(v33) = v15;
      while ( v14-- )
      {
        memmove(v12, v5, v8);
        v5 += v8;
        v12 += v7;
      }
      if ( v15 )
      {
        memmove(v12, v5, v15);
      }
    }
    return 1LL;
  }
  v33 = *(HDEV *)(a2 + 24);
  if ( v33 )
  {
    PDEVOBJ::vSync((__int64)&v33, a2, 0LL, 0LL);
  }
  v18 = *(char **)(a1 + 48);
  v19 = *(_DWORD *)(a2 + 36);
  v20 = ((unsigned int)(*(_DWORD *)&gaulConvert[2 * *(unsigned int *)(a2 + 72)] * *(_DWORD *)(a2 + 32) + 15) >> 3) & 0x1FFFFFFE;
  if ( !v18 )
  {
    *(_DWORD *)(a1 + 40) = v19 * v20;
    return 1LL;
  }
  v21 = *(char **)(a2 + 56);
  v22 = *(_DWORD *)(a2 + 64);
  LODWORD(v33) = ((unsigned int)(*(_DWORD *)&gaulConvert[2 * *(unsigned int *)(a2 + 72)] * *(_DWORD *)(a2 + 32) + 15) >> 3) & 0x1FFFFFFE;
  v23 = v19 * v20;
  v24 = *(_DWORD *)(a1 + 64);
  if ( (v24 & 0x80000000) == 0 && v24 < v23 )
  {
    v25 = v23 - v24;
    if ( *(_DWORD *)(a1 + 40) + v24 <= v23 )
    {
      v25 = *(_DWORD *)(a1 + 40);
    }
    *(_DWORD *)(a1 + 40) = v25;
    v26 = &v21[v22 * (v24 / (unsigned int)v20)];
    v27 = v24 % (unsigned int)v20;
    if ( v24 % (unsigned int)v20 )
    {
      v31 = v25;
      if ( (int)v20 - (int)v27 < v25 )
      {
        v31 = v20 - v27;
      }
      memmove(v18, &v26[v27], v31);
      v18 += v31;
      v26 += v22;
      v25 -= v31;
    }
    v28 = v25 / (unsigned int)v20;
    v29 = v25 % (unsigned int)v20;
    LODWORD(v33) = v29;
    while ( v28-- )
    {
      memmove(v18, v26, v20);
      v18 += v20;
      v26 += v22;
    }
    if ( v29 )
    {
      memmove(v18, v26, v29);
    }
    return 1LL;
  }
  *(_DWORD *)(a1 + 40) = 0;
  return 0LL;
}
