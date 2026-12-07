/*
 * XREFs of fill_window
 * Callers:
 *     deflate_fast
 *     deflate_huff
 *     deflate_rle
 *     deflate_slow
 * Callees:
 *     memmove
 *     memset$thunk$772440563353939046
 *     read_buf
 *     slide_hash
 */

void __fastcall fill_window(__int64 a1)
{
  __int64 v1; // rsi
  unsigned int v3; // edx
  unsigned int v4; // ebx
  unsigned int v5; // r9d
  int v6; // r10d
  unsigned int v7; // eax
  int v8; // r11d
  __int64 v9; // rdx
  unsigned int v10; // ecx
  __int64 v11; // rcx
  __int64 v12; // rax
  __int16 v13; // dx
  __int64 v14; // rdx
  unsigned int v15; // ebx
  unsigned int v16; // esi
  unsigned int v17; // ebx
  __int64 v18; // r8
  __int64 v19; // r11
  int v20; // ecx
  int v21; // edx
  __int64 v22; // r8
  __int64 v23; // rdx
  __int64 v24; // rcx
  __int64 v25; // r9
  unsigned int v26; // ebx
  __int64 v27; // rcx
  __int64 v28; // r8
  __int64 v29; // rax
  unsigned __int64 v30; // rdx
  unsigned int v31; // eax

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
      v31 = *(_DWORD *)(a1 + 228);
      if ( *(_DWORD *)(a1 + 5976) > v31 )
      {
        *(_DWORD *)(a1 + 5976) = v31;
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
    v5 = *(_DWORD *)(a1 + 236);
    v6 = *(_DWORD *)(a1 + 5976);
    v7 = v6 + v5;
    if ( *(_DWORD *)(a1 + 5992) )
    {
      if ( v7 > 3 )
      {
        v8 = *(_DWORD *)(a1 + 228) - v6;
        do
        {
          if ( !v6 )
          {
            break;
          }
          v9 = *(_QWORD *)(a1 + 160);
          if ( x86_cpu_enable_simd )
          {
            v10 = *(_DWORD *)((unsigned __int16)v8 + v9) & 0xFFFFFF;
            if ( *(int *)(a1 + 252) < 6 )
            {
              v10 = *(_DWORD *)((unsigned __int16)v8 + v9);
            }
            v11 = _mm_crc32_u32(0, v10) & *(_DWORD *)(a1 + 204);
            v12 = *(_QWORD *)(a1 + 184);
            v13 = *(_WORD *)(v12 + 2 * v11);
            *(_WORD *)(v12 + 2 * v11) = v8;
            *(_WORD *)(*(_QWORD *)(a1 + 176) + 2LL * ((unsigned int)(unsigned __int16)v8 & *(_DWORD *)(a1 + 156))) = v13;
          }
          else
          {
            v27 = *(_QWORD *)(a1 + 176);
            v28 = *(_DWORD *)(a1 + 204) & ((*(_DWORD *)(a1 + 192) << *(_DWORD *)(a1 + 208)) ^ (unsigned int)*(unsigned __int8 *)((unsigned __int16)v8 + v9 + 2));
            v29 = *(_QWORD *)(a1 + 184);
            v30 = (unsigned __int16)v8 & (unsigned __int64)*(unsigned int *)(a1 + 156);
            *(_DWORD *)(a1 + 192) = v28;
            *(_WORD *)(v27 + 2 * v30) = *(_WORD *)(v29 + 2 * v28);
            *(_WORD *)(*(_QWORD *)(a1 + 184) + 2LL * *(unsigned int *)(a1 + 192)) = v8;
          }
          LOWORD(v8) = v8 + 1;
          v5 = *(_DWORD *)(a1 + 236);
          v6 = *(_DWORD *)(a1 + 5976) - 1;
          *(_DWORD *)(a1 + 5976) = v6;
        }
        while ( v5 + v6 > 3 );
      }
    }
    else if ( v7 >= 3 )
    {
      v18 = *(_QWORD *)(a1 + 160);
      v19 = (unsigned int)(*(_DWORD *)(a1 + 228) - v6);
      v20 = *(_DWORD *)(a1 + 208);
      v21 = *(unsigned __int8 *)(v19 + v18);
      *(_DWORD *)(a1 + 192) = v21;
      *(_DWORD *)(a1 + 192) = *(_DWORD *)(a1 + 204) & ((v21 << v20) ^ *(unsigned __int8 *)(v18 + (unsigned int)(v19 + 1)));
      do
      {
        if ( !v6 )
        {
          break;
        }
        v22 = *(_QWORD *)(a1 + 184);
        v23 = (unsigned int)v19 & *(_DWORD *)(a1 + 156);
        v24 = *(_QWORD *)(a1 + 176);
        v25 = *(_DWORD *)(a1 + 204) & ((*(_DWORD *)(a1 + 192) << *(_DWORD *)(a1 + 208)) ^ (unsigned int)*(unsigned __int8 *)(*(_QWORD *)(a1 + 160) + (unsigned int)(v19 + 2)));
        *(_DWORD *)(a1 + 192) = v25;
        *(_WORD *)(v24 + 2 * v23) = *(_WORD *)(v22 + 2 * v25);
        *(_WORD *)(*(_QWORD *)(a1 + 184) + 2LL * *(unsigned int *)(a1 + 192)) = v19;
        LODWORD(v19) = v19 + 1;
        v5 = *(_DWORD *)(a1 + 236);
        v6 = *(_DWORD *)(a1 + 5976) - 1;
        *(_DWORD *)(a1 + 5976) = v6;
      }
      while ( v5 + v6 >= 3 );
    }
  }
  while ( v5 < 0x106 && *(_DWORD *)(*(_QWORD *)a1 + 8LL) );
  v14 = *(unsigned int *)(a1 + 5988);
  v15 = *(_DWORD *)(a1 + 168);
  if ( (unsigned int)v14 < v15 )
  {
    v16 = *(_DWORD *)(a1 + 228) + *(_DWORD *)(a1 + 236);
    if ( (unsigned int)v14 >= v16 )
    {
      if ( (unsigned int)v14 < v16 + 258 )
      {
        v26 = v15 - v14;
        if ( v16 - (unsigned int)v14 + 258 <= v26 )
        {
          v26 = v16 - v14 + 258;
        }
        memset_thunk_772440563353939046((void *)(*(_QWORD *)(a1 + 160) + v14), 0, v26);
        *(_DWORD *)(a1 + 5988) += v26;
      }
    }
    else
    {
      v17 = v15 - v16;
      if ( v17 > 0x102 )
      {
        v17 = 258;
      }
      memset_thunk_772440563353939046((void *)(*(_QWORD *)(a1 + 160) + v16), 0, v17);
      *(_DWORD *)(a1 + 5988) = v17 + v16;
    }
  }
}
