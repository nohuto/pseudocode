/*
 * XREFs of fill_window
 * Callers:
 *     deflate_fast
 *     deflate_huff
 *     deflate_rle
 *     deflate_slow
 * Callees:
 *     memmove
 *     memset_0
 *     read_buf
 *     slide_hash
 */

void __fastcall fill_window(__int64 a1)
{
  __int64 v1; // rsi
  unsigned int v3; // edx
  unsigned int v4; // ebx
  unsigned int v5; // eax
  unsigned int v6; // r9d
  int v7; // r10d
  unsigned int v8; // eax
  int v9; // r11d
  __int64 v10; // rdx
  unsigned int v11; // ecx
  __int64 v12; // rcx
  __int64 v13; // rax
  __int16 v14; // dx
  __int64 v15; // rcx
  __int64 v16; // r8
  __int64 v17; // rax
  unsigned __int64 v18; // rdx
  __int64 v19; // r8
  __int64 v20; // r11
  int v21; // ecx
  int v22; // edx
  __int64 v23; // r8
  __int64 v24; // rdx
  __int64 v25; // rcx
  __int64 v26; // r9
  __int64 v27; // rdx
  unsigned int v28; // ebx
  unsigned int v29; // esi
  unsigned int v30; // ebx
  unsigned int v31; // ebx

  v1 = *(unsigned int *)(a1 + 148);
  do
  {
    v3 = *(_DWORD *)(a1 + 228);
    v4 = *(_DWORD *)(a1 + 168) - *(_DWORD *)(a1 + 236) - v3;
    if ( v3 >= (int)v1 + *(_DWORD *)(a1 + 148) - 262 )
    {
      memmove(*(void **)(a1 + 160), (const void *)(*(_QWORD *)(a1 + 160) + v1), (unsigned int)v1 - v4);
      *(_DWORD *)(a1 + 228) -= v1;
      *(_DWORD *)(a1 + 232) -= v1;
      *(_DWORD *)(a1 + 212) -= v1;
      v5 = *(_DWORD *)(a1 + 228);
      if ( *(_DWORD *)(a1 + 5976) > v5 )
      {
        *(_DWORD *)(a1 + 5976) = v5;
      }
      slide_hash(a1);
      v4 += v1;
    }
    if ( !*(_DWORD *)(*(_QWORD *)a1 + 8LL) )
    {
      break;
    }
    *(_DWORD *)(a1 + 236) += read_buf(
                               *(_QWORD *)a1,
                               (__m128i *)(*(_QWORD *)(a1 + 160)
                                         + *(unsigned int *)(a1 + 228)
                                         + (unsigned __int64)*(unsigned int *)(a1 + 236)),
                               v4);
    v6 = *(_DWORD *)(a1 + 236);
    v7 = *(_DWORD *)(a1 + 5976);
    v8 = v7 + v6;
    if ( *(_DWORD *)(a1 + 5992) )
    {
      if ( v8 > 3 )
      {
        v9 = *(_DWORD *)(a1 + 228) - v7;
        do
        {
          if ( !v7 )
          {
            break;
          }
          v10 = *(_QWORD *)(a1 + 160);
          if ( x86_cpu_enable_simd )
          {
            v11 = *(_DWORD *)((unsigned __int16)v9 + v10) & 0xFFFFFF;
            if ( *(int *)(a1 + 252) < 6 )
            {
              v11 = *(_DWORD *)((unsigned __int16)v9 + v10);
            }
            v12 = _mm_crc32_u32(0, v11) & *(_DWORD *)(a1 + 204);
            v13 = *(_QWORD *)(a1 + 184);
            v14 = *(_WORD *)(v13 + 2 * v12);
            *(_WORD *)(v13 + 2 * v12) = v9;
            *(_WORD *)(*(_QWORD *)(a1 + 176) + 2LL * ((unsigned int)(unsigned __int16)v9 & *(_DWORD *)(a1 + 156))) = v14;
          }
          else
          {
            v15 = *(_QWORD *)(a1 + 176);
            v16 = *(_DWORD *)(a1 + 204) & ((*(_DWORD *)(a1 + 192) << *(_DWORD *)(a1 + 208)) ^ (unsigned int)*(unsigned __int8 *)((unsigned __int16)v9 + v10 + 2));
            v17 = *(_QWORD *)(a1 + 184);
            v18 = (unsigned __int16)v9 & (unsigned __int64)*(unsigned int *)(a1 + 156);
            *(_DWORD *)(a1 + 192) = v16;
            *(_WORD *)(v15 + 2 * v18) = *(_WORD *)(v17 + 2 * v16);
            *(_WORD *)(*(_QWORD *)(a1 + 184) + 2LL * *(unsigned int *)(a1 + 192)) = v9;
          }
          LOWORD(v9) = v9 + 1;
          v6 = *(_DWORD *)(a1 + 236);
          v7 = *(_DWORD *)(a1 + 5976) - 1;
          *(_DWORD *)(a1 + 5976) = v7;
        }
        while ( v6 + v7 > 3 );
      }
    }
    else if ( v8 >= 3 )
    {
      v19 = *(_QWORD *)(a1 + 160);
      v20 = (unsigned int)(*(_DWORD *)(a1 + 228) - v7);
      v21 = *(_DWORD *)(a1 + 208);
      v22 = *(unsigned __int8 *)(v20 + v19);
      *(_DWORD *)(a1 + 192) = v22;
      *(_DWORD *)(a1 + 192) = *(_DWORD *)(a1 + 204) & ((v22 << v21) ^ *(unsigned __int8 *)(v19 + (unsigned int)(v20 + 1)));
      do
      {
        if ( !v7 )
        {
          break;
        }
        v23 = *(_QWORD *)(a1 + 184);
        v24 = (unsigned int)v20 & *(_DWORD *)(a1 + 156);
        v25 = *(_QWORD *)(a1 + 176);
        v26 = *(_DWORD *)(a1 + 204) & ((*(_DWORD *)(a1 + 192) << *(_DWORD *)(a1 + 208)) ^ (unsigned int)*(unsigned __int8 *)(*(_QWORD *)(a1 + 160) + (unsigned int)(v20 + 2)));
        *(_DWORD *)(a1 + 192) = v26;
        *(_WORD *)(v25 + 2 * v24) = *(_WORD *)(v23 + 2 * v26);
        *(_WORD *)(*(_QWORD *)(a1 + 184) + 2LL * *(unsigned int *)(a1 + 192)) = v20;
        LODWORD(v20) = v20 + 1;
        v6 = *(_DWORD *)(a1 + 236);
        v7 = *(_DWORD *)(a1 + 5976) - 1;
        *(_DWORD *)(a1 + 5976) = v7;
      }
      while ( v6 + v7 >= 3 );
    }
  }
  while ( v6 < 0x106 && *(_DWORD *)(*(_QWORD *)a1 + 8LL) );
  v27 = *(unsigned int *)(a1 + 5988);
  v28 = *(_DWORD *)(a1 + 168);
  if ( (unsigned int)v27 < v28 )
  {
    v29 = *(_DWORD *)(a1 + 228) + *(_DWORD *)(a1 + 236);
    if ( (unsigned int)v27 >= v29 )
    {
      if ( (unsigned int)v27 < v29 + 258 )
      {
        v31 = v28 - v27;
        if ( v29 - (unsigned int)v27 + 258 <= v31 )
        {
          v31 = v29 - v27 + 258;
        }
        memset_0((void *)(*(_QWORD *)(a1 + 160) + v27), 0, v31);
        *(_DWORD *)(a1 + 5988) += v31;
      }
    }
    else
    {
      v30 = v28 - v29;
      if ( v30 > 0x102 )
      {
        v30 = 258;
      }
      memset_0((void *)(*(_QWORD *)(a1 + 160) + v29), 0, v30);
      *(_DWORD *)(a1 + 5988) = v30 + v29;
    }
  }
}
