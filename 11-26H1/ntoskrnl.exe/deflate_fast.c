/*
 * XREFs of deflate_fast
 * Callers:
 *     <none>
 * Callees:
 *     _tr_flush_block
 *     fill_window
 *     flush_pending
 *     longest_match
 */

__int64 __fastcall deflate_fast(__int64 a1, int a2, __int64 a3)
{
  unsigned int v5; // eax
  __int64 v6; // r9
  __int64 v7; // rdx
  unsigned int v8; // ecx
  __int64 v9; // rcx
  __int64 v10; // rax
  unsigned __int16 v11; // dx
  unsigned int v12; // r8d
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // rax
  __int16 v16; // r9
  char v17; // ch
  unsigned __int16 v18; // r9
  __int64 v19; // rax
  unsigned int v20; // eax
  BOOL v21; // r9d
  __int64 v22; // r10
  __int64 v23; // rdx
  unsigned int v24; // ecx
  __int64 v25; // rcx
  __int64 v26; // rax
  __int16 v27; // dx
  __int64 v28; // rcx
  __int64 v29; // rax
  __int64 v30; // rdx
  __int64 v32; // r10
  __int64 v33; // rdx
  int v34; // ecx
  int v35; // r8d
  int v36; // edx
  unsigned int v37; // eax
  int v38; // eax
  __int64 v39; // rdx
  __int64 v40; // rcx
  unsigned int v42; // r8d
  int v43; // eax
  int v44; // eax
  __int64 v45; // rdx
  __int64 v46; // rcx
  int v47; // eax
  __int64 v48; // rdx
  __int64 v49; // rcx

  while ( *(_DWORD *)(a1 + 236) >= 0x106u )
  {
LABEL_6:
    v6 = *(unsigned __int16 *)(a1 + 228);
    v7 = *(_QWORD *)(a1 + 160);
    if ( x86_cpu_enable_simd )
    {
      v8 = *(_DWORD *)(v6 + v7) & 0xFFFFFF;
      if ( *(int *)(a1 + 252) < 6 )
      {
        v8 = *(_DWORD *)(v6 + v7);
      }
      v9 = _mm_crc32_u32(0, v8) & *(_DWORD *)(a1 + 204);
      v10 = *(_QWORD *)(a1 + 184);
      v11 = *(_WORD *)(v10 + 2 * v9);
      *(_WORD *)(v10 + 2 * v9) = v6;
      *(_WORD *)(*(_QWORD *)(a1 + 176) + 2LL * ((unsigned int)v6 & *(_DWORD *)(a1 + 156))) = v11;
    }
    else
    {
      v12 = *(unsigned __int8 *)(v6 + v7 + 2);
      v13 = (unsigned int)v6 & *(_DWORD *)(a1 + 156);
      v14 = *(_QWORD *)(a1 + 176);
      a3 = *(_DWORD *)(a1 + 204) & ((*(_DWORD *)(a1 + 192) << *(_DWORD *)(a1 + 208)) ^ v12);
      v15 = *(_QWORD *)(a1 + 184);
      *(_DWORD *)(a1 + 192) = a3;
      *(_WORD *)(v14 + 2 * v13) = *(_WORD *)(v15 + 2 * a3);
      v11 = *(_WORD *)(*(_QWORD *)(a1 + 176) + 2LL * ((unsigned int)v6 & *(_DWORD *)(a1 + 156)));
      *(_WORD *)(*(_QWORD *)(a1 + 184) + 2LL * *(unsigned int *)(a1 + 192)) = v6;
    }
    if ( v11 && *(_DWORD *)(a1 + 228) - (unsigned int)v11 <= *(_DWORD *)(a1 + 148) - 262 )
    {
      *(_DWORD *)(a1 + 216) = longest_match(a1, v11, a3);
    }
LABEL_14:
    if ( *(_DWORD *)(a1 + 216) < 3u )
    {
      v36 = 2;
      a3 = *(unsigned __int8 *)(*(unsigned int *)(a1 + 228) + *(_QWORD *)(a1 + 160));
      do
      {
        *(_BYTE *)(*(unsigned int *)(a1 + 5956) + *(_QWORD *)(a1 + 5944)) = 0;
        v37 = *(_DWORD *)(a1 + 5956) + 1;
        *(_DWORD *)(a1 + 5956) = v37;
        --v36;
      }
      while ( v36 );
      *(_BYTE *)(v37 + *(_QWORD *)(a1 + 5944)) = a3;
      ++*(_DWORD *)(a1 + 5956);
      ++*(_WORD *)(a1 + 4 * a3 + 268);
      --*(_DWORD *)(a1 + 236);
      ++*(_DWORD *)(a1 + 228);
      v21 = *(_DWORD *)(a1 + 5956) == *(_DWORD *)(a1 + 5960);
    }
    else
    {
      v16 = *(_WORD *)(a1 + 228) - *(_WORD *)(a1 + 232);
      a3 = (unsigned __int8)(*(_BYTE *)(a1 + 216) - 3);
      *(_BYTE *)(*(unsigned int *)(a1 + 5956) + *(_QWORD *)(a1 + 5944)) = v16;
      v17 = HIBYTE(v16);
      ++*(_DWORD *)(a1 + 5956);
      v18 = v16 - 1;
      *(_BYTE *)((unsigned int)(*(_DWORD *)(a1 + 5956))++ + *(_QWORD *)(a1 + 5944)) = v17;
      *(_BYTE *)((unsigned int)(*(_DWORD *)(a1 + 5956))++ + *(_QWORD *)(a1 + 5944)) = a3;
      ++*(_WORD *)(a1 + 4LL * (unsigned __int8)length_code[a3] + 1296);
      if ( v18 >= 0x100u )
      {
        v19 = (v18 >> 7) + 256;
      }
      else
      {
        v19 = v18;
      }
      ++*(_WORD *)(a1 + 4LL * (unsigned __int8)dist_code[v19] + 2560);
      v20 = *(_DWORD *)(a1 + 216);
      v21 = *(_DWORD *)(a1 + 5956) == *(_DWORD *)(a1 + 5960);
      *(_DWORD *)(a1 + 236) -= v20;
      if ( v20 > *(_DWORD *)(a1 + 248) || *(_DWORD *)(a1 + 236) < 3u )
      {
        *(_DWORD *)(a1 + 228) += v20;
        v32 = *(unsigned int *)(a1 + 228);
        *(_DWORD *)(a1 + 216) = 0;
        if ( !*(_DWORD *)(a1 + 5992) )
        {
          v33 = *(_QWORD *)(a1 + 160);
          v34 = *(_DWORD *)(a1 + 208);
          v35 = *(unsigned __int8 *)(v33 + v32);
          *(_DWORD *)(a1 + 192) = v35;
          a3 = (unsigned int)(v35 << v34);
          *(_DWORD *)(a1 + 192) = *(_DWORD *)(a1 + 204) & (a3 ^ *(unsigned __int8 *)(v33 + (unsigned int)(v32 + 1)));
        }
        goto LABEL_34;
      }
      *(_DWORD *)(a1 + 216) = v20 - 1;
      do
      {
        ++*(_DWORD *)(a1 + 228);
        v22 = *(unsigned __int16 *)(a1 + 228);
        v23 = *(_QWORD *)(a1 + 160);
        if ( x86_cpu_enable_simd )
        {
          v24 = *(_DWORD *)(v22 + v23) & 0xFFFFFF;
          if ( *(int *)(a1 + 252) < 6 )
          {
            v24 = *(_DWORD *)(v22 + v23);
          }
          v25 = _mm_crc32_u32(0, v24) & *(_DWORD *)(a1 + 204);
          v26 = *(_QWORD *)(a1 + 184);
          v27 = *(_WORD *)(v26 + 2 * v25);
          *(_WORD *)(v26 + 2 * v25) = v22;
          *(_WORD *)(*(_QWORD *)(a1 + 176) + 2LL * ((unsigned int)v22 & *(_DWORD *)(a1 + 156))) = v27;
        }
        else
        {
          v28 = *(_QWORD *)(a1 + 176);
          a3 = *(_DWORD *)(a1 + 204) & ((*(_DWORD *)(a1 + 192) << *(_DWORD *)(a1 + 208)) ^ (unsigned int)*(unsigned __int8 *)(v22 + v23 + 2));
          v29 = *(_QWORD *)(a1 + 184);
          v30 = (unsigned int)v22 & *(_DWORD *)(a1 + 156);
          *(_DWORD *)(a1 + 192) = a3;
          *(_WORD *)(v28 + 2 * v30) = *(_WORD *)(v29 + 2 * a3);
          *(_WORD *)(*(_QWORD *)(a1 + 184) + 2LL * *(unsigned int *)(a1 + 192)) = v22;
        }
      }
      while ( (*(_DWORD *)(a1 + 216))-- != 1 );
      ++*(_DWORD *)(a1 + 228);
    }
    LODWORD(v32) = *(_DWORD *)(a1 + 228);
LABEL_34:
    if ( v21 )
    {
      v38 = *(_DWORD *)(a1 + 212);
      v39 = v38 < 0 ? 0LL : *(_QWORD *)(a1 + 160) + (unsigned int)v38;
      tr_flush_block(a1, v39, v32 - v38, 0);
      v40 = *(_QWORD *)a1;
      *(_DWORD *)(a1 + 212) = *(_DWORD *)(a1 + 228);
      flush_pending(v40);
      if ( !*(_DWORD *)(*(_QWORD *)a1 + 24LL) )
      {
        return 0LL;
      }
    }
  }
  fill_window(a1);
  v5 = *(_DWORD *)(a1 + 236);
  if ( v5 < 0x106 && !a2 )
  {
    return 0LL;
  }
  if ( v5 )
  {
    if ( v5 < 3 )
    {
      goto LABEL_14;
    }
    goto LABEL_6;
  }
  v42 = *(_DWORD *)(a1 + 228);
  v43 = 2;
  if ( v42 < 2 )
  {
    v43 = *(_DWORD *)(a1 + 228);
  }
  *(_DWORD *)(a1 + 5976) = v43;
  if ( a2 == 4 )
  {
    v44 = *(_DWORD *)(a1 + 212);
    if ( v44 < 0 )
    {
      v45 = 0LL;
    }
    else
    {
      v45 = *(_QWORD *)(a1 + 160) + (unsigned int)v44;
    }
    tr_flush_block(a1, v45, v42 - v44, 1);
    v46 = *(_QWORD *)a1;
    *(_DWORD *)(a1 + 212) = *(_DWORD *)(a1 + 228);
    flush_pending(v46);
    return (unsigned int)(*(_DWORD *)(*(_QWORD *)a1 + 24LL) != 0) + 2;
  }
  else
  {
    if ( *(_DWORD *)(a1 + 5956) )
    {
      v47 = *(_DWORD *)(a1 + 212);
      v48 = v47 < 0 ? 0LL : *(_QWORD *)(a1 + 160) + (unsigned int)v47;
      tr_flush_block(a1, v48, v42 - v47, 0);
      v49 = *(_QWORD *)a1;
      *(_DWORD *)(a1 + 212) = *(_DWORD *)(a1 + 228);
      flush_pending(v49);
      if ( !*(_DWORD *)(*(_QWORD *)a1 + 24LL) )
      {
        return 0LL;
      }
    }
    return 1LL;
  }
}
