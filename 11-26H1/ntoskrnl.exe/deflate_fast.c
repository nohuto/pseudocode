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

__int64 __fastcall deflate_fast(__int64 a1, int a2)
{
  unsigned int v4; // eax
  __int64 v5; // r9
  __int64 v6; // rdx
  unsigned int v7; // ecx
  __int64 v8; // rcx
  __int64 v9; // rax
  unsigned __int16 v10; // dx
  unsigned int v11; // r8d
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // r8
  __int64 v15; // rax
  __int16 v16; // r9
  __int64 v17; // r8
  char v18; // ch
  unsigned __int16 v19; // r9
  __int64 v20; // rax
  unsigned int v21; // eax
  BOOL v22; // r9d
  __int64 v23; // r10
  __int64 v24; // rdx
  unsigned int v25; // ecx
  __int64 v26; // rcx
  __int64 v27; // rax
  __int16 v28; // dx
  __int64 v29; // rcx
  __int64 v30; // r8
  __int64 v31; // rax
  __int64 v32; // rdx
  __int64 v34; // r10
  __int64 v35; // rdx
  int v36; // ecx
  int v37; // r8d
  int v38; // edx
  __int64 v39; // r8
  unsigned int v40; // eax
  int v41; // eax
  __int64 v42; // rdx
  __int64 v43; // rcx
  unsigned int v45; // r8d
  int v46; // eax
  int v47; // eax
  __int64 v48; // rdx
  __int64 v49; // rcx
  int v50; // eax
  __int64 v51; // rdx
  __int64 v52; // rcx

  while ( *(_DWORD *)(a1 + 236) >= 0x106u )
  {
LABEL_6:
    v5 = *(unsigned __int16 *)(a1 + 228);
    v6 = *(_QWORD *)(a1 + 160);
    if ( x86_cpu_enable_simd )
    {
      v7 = *(_DWORD *)(v5 + v6) & 0xFFFFFF;
      if ( *(int *)(a1 + 252) < 6 )
      {
        v7 = *(_DWORD *)(v5 + v6);
      }
      v8 = _mm_crc32_u32(0, v7) & *(_DWORD *)(a1 + 204);
      v9 = *(_QWORD *)(a1 + 184);
      v10 = *(_WORD *)(v9 + 2 * v8);
      *(_WORD *)(v9 + 2 * v8) = v5;
      *(_WORD *)(*(_QWORD *)(a1 + 176) + 2LL * ((unsigned int)v5 & *(_DWORD *)(a1 + 156))) = v10;
    }
    else
    {
      v11 = *(unsigned __int8 *)(v5 + v6 + 2);
      v12 = (unsigned int)v5 & *(_DWORD *)(a1 + 156);
      v13 = *(_QWORD *)(a1 + 176);
      v14 = *(_DWORD *)(a1 + 204) & ((*(_DWORD *)(a1 + 192) << *(_DWORD *)(a1 + 208)) ^ v11);
      v15 = *(_QWORD *)(a1 + 184);
      *(_DWORD *)(a1 + 192) = v14;
      *(_WORD *)(v13 + 2 * v12) = *(_WORD *)(v15 + 2 * v14);
      v10 = *(_WORD *)(*(_QWORD *)(a1 + 176) + 2LL * ((unsigned int)v5 & *(_DWORD *)(a1 + 156)));
      *(_WORD *)(*(_QWORD *)(a1 + 184) + 2LL * *(unsigned int *)(a1 + 192)) = v5;
    }
    if ( v10 && *(_DWORD *)(a1 + 228) - (unsigned int)v10 <= *(_DWORD *)(a1 + 148) - 262 )
    {
      *(_DWORD *)(a1 + 216) = longest_match(a1, v10);
    }
LABEL_14:
    if ( *(_DWORD *)(a1 + 216) < 3u )
    {
      v38 = 2;
      v39 = *(unsigned __int8 *)(*(unsigned int *)(a1 + 228) + *(_QWORD *)(a1 + 160));
      do
      {
        *(_BYTE *)(*(unsigned int *)(a1 + 5956) + *(_QWORD *)(a1 + 5944)) = 0;
        v40 = *(_DWORD *)(a1 + 5956) + 1;
        *(_DWORD *)(a1 + 5956) = v40;
        --v38;
      }
      while ( v38 );
      *(_BYTE *)(v40 + *(_QWORD *)(a1 + 5944)) = v39;
      ++*(_DWORD *)(a1 + 5956);
      ++*(_WORD *)(a1 + 4 * v39 + 268);
      --*(_DWORD *)(a1 + 236);
      ++*(_DWORD *)(a1 + 228);
      v22 = *(_DWORD *)(a1 + 5956) == *(_DWORD *)(a1 + 5960);
    }
    else
    {
      v16 = *(_WORD *)(a1 + 228) - *(_WORD *)(a1 + 232);
      v17 = (unsigned __int8)(*(_BYTE *)(a1 + 216) - 3);
      *(_BYTE *)(*(unsigned int *)(a1 + 5956) + *(_QWORD *)(a1 + 5944)) = v16;
      v18 = HIBYTE(v16);
      ++*(_DWORD *)(a1 + 5956);
      v19 = v16 - 1;
      *(_BYTE *)((unsigned int)(*(_DWORD *)(a1 + 5956))++ + *(_QWORD *)(a1 + 5944)) = v18;
      *(_BYTE *)((unsigned int)(*(_DWORD *)(a1 + 5956))++ + *(_QWORD *)(a1 + 5944)) = v17;
      ++*(_WORD *)(a1 + 4LL * (unsigned __int8)length_code[v17] + 1296);
      if ( v19 >= 0x100u )
      {
        v20 = (v19 >> 7) + 256;
      }
      else
      {
        v20 = v19;
      }
      ++*(_WORD *)(a1 + 4LL * (unsigned __int8)dist_code[v20] + 2560);
      v21 = *(_DWORD *)(a1 + 216);
      v22 = *(_DWORD *)(a1 + 5956) == *(_DWORD *)(a1 + 5960);
      *(_DWORD *)(a1 + 236) -= v21;
      if ( v21 > *(_DWORD *)(a1 + 248) || *(_DWORD *)(a1 + 236) < 3u )
      {
        *(_DWORD *)(a1 + 228) += v21;
        v34 = *(unsigned int *)(a1 + 228);
        *(_DWORD *)(a1 + 216) = 0;
        if ( !*(_DWORD *)(a1 + 5992) )
        {
          v35 = *(_QWORD *)(a1 + 160);
          v36 = *(_DWORD *)(a1 + 208);
          v37 = *(unsigned __int8 *)(v35 + v34);
          *(_DWORD *)(a1 + 192) = v37;
          *(_DWORD *)(a1 + 192) = *(_DWORD *)(a1 + 204) & ((v37 << v36) ^ *(unsigned __int8 *)(v35
                                                                                             + (unsigned int)(v34 + 1)));
        }
        goto LABEL_34;
      }
      *(_DWORD *)(a1 + 216) = v21 - 1;
      do
      {
        ++*(_DWORD *)(a1 + 228);
        v23 = *(unsigned __int16 *)(a1 + 228);
        v24 = *(_QWORD *)(a1 + 160);
        if ( x86_cpu_enable_simd )
        {
          v25 = *(_DWORD *)(v23 + v24) & 0xFFFFFF;
          if ( *(int *)(a1 + 252) < 6 )
          {
            v25 = *(_DWORD *)(v23 + v24);
          }
          v26 = _mm_crc32_u32(0, v25) & *(_DWORD *)(a1 + 204);
          v27 = *(_QWORD *)(a1 + 184);
          v28 = *(_WORD *)(v27 + 2 * v26);
          *(_WORD *)(v27 + 2 * v26) = v23;
          *(_WORD *)(*(_QWORD *)(a1 + 176) + 2LL * ((unsigned int)v23 & *(_DWORD *)(a1 + 156))) = v28;
        }
        else
        {
          v29 = *(_QWORD *)(a1 + 176);
          v30 = *(_DWORD *)(a1 + 204) & ((*(_DWORD *)(a1 + 192) << *(_DWORD *)(a1 + 208)) ^ (unsigned int)*(unsigned __int8 *)(v23 + v24 + 2));
          v31 = *(_QWORD *)(a1 + 184);
          v32 = (unsigned int)v23 & *(_DWORD *)(a1 + 156);
          *(_DWORD *)(a1 + 192) = v30;
          *(_WORD *)(v29 + 2 * v32) = *(_WORD *)(v31 + 2 * v30);
          *(_WORD *)(*(_QWORD *)(a1 + 184) + 2LL * *(unsigned int *)(a1 + 192)) = v23;
        }
      }
      while ( (*(_DWORD *)(a1 + 216))-- != 1 );
      ++*(_DWORD *)(a1 + 228);
    }
    LODWORD(v34) = *(_DWORD *)(a1 + 228);
LABEL_34:
    if ( v22 )
    {
      v41 = *(_DWORD *)(a1 + 212);
      v42 = v41 < 0 ? 0LL : *(_QWORD *)(a1 + 160) + (unsigned int)v41;
      tr_flush_block(a1, v42, v34 - v41, 0);
      v43 = *(_QWORD *)a1;
      *(_DWORD *)(a1 + 212) = *(_DWORD *)(a1 + 228);
      flush_pending(v43);
      if ( !*(_DWORD *)(*(_QWORD *)a1 + 24LL) )
      {
        return 0LL;
      }
    }
  }
  fill_window(a1);
  v4 = *(_DWORD *)(a1 + 236);
  if ( v4 < 0x106 && !a2 )
  {
    return 0LL;
  }
  if ( v4 )
  {
    if ( v4 < 3 )
    {
      goto LABEL_14;
    }
    goto LABEL_6;
  }
  v45 = *(_DWORD *)(a1 + 228);
  v46 = 2;
  if ( v45 < 2 )
  {
    v46 = *(_DWORD *)(a1 + 228);
  }
  *(_DWORD *)(a1 + 5976) = v46;
  if ( a2 == 4 )
  {
    v47 = *(_DWORD *)(a1 + 212);
    if ( v47 < 0 )
    {
      v48 = 0LL;
    }
    else
    {
      v48 = *(_QWORD *)(a1 + 160) + (unsigned int)v47;
    }
    tr_flush_block(a1, v48, v45 - v47, 1);
    v49 = *(_QWORD *)a1;
    *(_DWORD *)(a1 + 212) = *(_DWORD *)(a1 + 228);
    flush_pending(v49);
    return (unsigned int)(*(_DWORD *)(*(_QWORD *)a1 + 24LL) != 0) + 2;
  }
  else
  {
    if ( *(_DWORD *)(a1 + 5956) )
    {
      v50 = *(_DWORD *)(a1 + 212);
      v51 = v50 < 0 ? 0LL : *(_QWORD *)(a1 + 160) + (unsigned int)v50;
      tr_flush_block(a1, v51, v45 - v50, 0);
      v52 = *(_QWORD *)a1;
      *(_DWORD *)(a1 + 212) = *(_DWORD *)(a1 + 228);
      flush_pending(v52);
      if ( !*(_DWORD *)(*(_QWORD *)a1 + 24LL) )
      {
        return 0LL;
      }
    }
    return 1LL;
  }
}
