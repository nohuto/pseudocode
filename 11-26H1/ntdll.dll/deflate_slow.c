/*
 * XREFs of deflate_slow
 * Callers:
 *     <none>
 * Callees:
 *     _tr_flush_block
 *     fill_window
 *     flush_pending
 *     longest_match
 */

__int64 __fastcall deflate_slow(__int64 a1, int a2)
{
  unsigned int v4; // eax
  __int64 v5; // rdx
  __int64 v6; // r9
  __int64 v7; // rdx
  unsigned int v8; // ecx
  __int64 v9; // rcx
  __int64 v10; // rax
  unsigned int v11; // r8d
  __int64 v12; // rcx
  __int64 v13; // r8
  __int64 v14; // rax
  unsigned int v15; // ecx
  unsigned int v16; // r8d
  int v17; // eax
  unsigned int v18; // eax
  unsigned int v19; // eax
  unsigned int v20; // edi
  __int16 v21; // r9
  __int64 v22; // r8
  char v23; // ch
  unsigned __int16 v24; // r9
  __int64 v25; // rax
  int v26; // ecx
  int v27; // r10d
  int v28; // r11d
  unsigned int v29; // eax
  __int64 v30; // rdx
  unsigned int v31; // r9d
  unsigned int v32; // ecx
  __int64 v33; // rcx
  __int64 v34; // rax
  __int16 v35; // dx
  __int64 v36; // rcx
  __int64 v37; // r8
  __int64 v38; // rax
  __int64 v39; // rdx
  int v41; // r8d
  int v42; // eax
  __int64 v43; // rdx
  __int64 v44; // rcx
  int v46; // eax
  int v47; // edx
  __int64 v48; // r8
  unsigned int v49; // eax
  int v50; // eax
  __int64 v51; // rdx
  __int64 v52; // rcx
  int v53; // r8d
  __int64 v54; // rdx
  unsigned int v55; // eax
  unsigned int v56; // r8d
  int v57; // eax
  int v58; // eax
  __int64 v59; // rdx
  __int64 v60; // rcx
  int v61; // eax
  __int64 v62; // rdx
  __int64 v63; // rcx

  while ( 1 )
  {
    if ( *(_DWORD *)(a1 + 236) >= 0x106u )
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
        LOWORD(v5) = *(_WORD *)(v10 + 2 * v9);
        *(_WORD *)(v10 + 2 * v9) = v6;
        *(_WORD *)(*(_QWORD *)(a1 + 176) + 2LL * ((unsigned int)v6 & *(_DWORD *)(a1 + 156))) = v5;
      }
      else
      {
        v11 = *(unsigned __int8 *)(v6 + v7 + 2);
        v5 = (unsigned int)v6 & *(_DWORD *)(a1 + 156);
        v12 = *(_QWORD *)(a1 + 176);
        v13 = *(_DWORD *)(a1 + 204) & ((*(_DWORD *)(a1 + 192) << *(_DWORD *)(a1 + 208)) ^ v11);
        v14 = *(_QWORD *)(a1 + 184);
        *(_DWORD *)(a1 + 192) = v13;
        *(_WORD *)(v12 + 2 * v5) = *(_WORD *)(v14 + 2 * v13);
        LOWORD(v5) = *(_WORD *)(*(_QWORD *)(a1 + 176) + 2LL * ((unsigned int)v6 & *(_DWORD *)(a1 + 156)));
        *(_WORD *)(*(_QWORD *)(a1 + 184) + 2LL * *(unsigned int *)(a1 + 192)) = v6;
      }
      LODWORD(v5) = (unsigned __int16)v5;
      goto LABEL_12;
    }
    fill_window(a1);
    v4 = *(_DWORD *)(a1 + 236);
    if ( v4 < 0x106 && !a2 )
    {
      return 0LL;
    }
    if ( !v4 )
    {
      break;
    }
    LODWORD(v5) = 0;
    if ( v4 >= 3 )
    {
      goto LABEL_6;
    }
LABEL_12:
    v15 = *(_DWORD *)(a1 + 216);
    v16 = 2;
    v17 = *(_DWORD *)(a1 + 232);
    *(_DWORD *)(a1 + 240) = v15;
    *(_DWORD *)(a1 + 220) = v17;
    *(_DWORD *)(a1 + 216) = 2;
    if ( (_DWORD)v5 )
    {
      if ( v15 < *(_DWORD *)(a1 + 248) && *(_DWORD *)(a1 + 228) - (int)v5 <= (unsigned int)(*(_DWORD *)(a1 + 148) - 262) )
      {
        v18 = longest_match(a1, v5, 2LL);
        *(_DWORD *)(a1 + 216) = v18;
        v16 = v18;
        if ( v18 <= 5
          && (*(_DWORD *)(a1 + 256) == 1
           || v18 == 3 && (unsigned int)(*(_DWORD *)(a1 + 228) - *(_DWORD *)(a1 + 232)) > 0x1000) )
        {
          *(_DWORD *)(a1 + 216) = 2;
          v16 = 2;
        }
      }
    }
    v19 = *(_DWORD *)(a1 + 240);
    if ( v19 < 3 || v16 > v19 )
    {
      v46 = *(_DWORD *)(a1 + 228);
      if ( *(_DWORD *)(a1 + 224) )
      {
        v47 = 2;
        v48 = *(unsigned __int8 *)((unsigned int)(v46 - 1) + *(_QWORD *)(a1 + 160));
        do
        {
          *(_BYTE *)(*(unsigned int *)(a1 + 5956) + *(_QWORD *)(a1 + 5944)) = 0;
          v49 = *(_DWORD *)(a1 + 5956) + 1;
          *(_DWORD *)(a1 + 5956) = v49;
          --v47;
        }
        while ( v47 );
        *(_BYTE *)(v49 + *(_QWORD *)(a1 + 5944)) = v48;
        ++*(_DWORD *)(a1 + 5956);
        ++*(_WORD *)(a1 + 4 * v48 + 268);
        if ( *(_DWORD *)(a1 + 5956) == *(_DWORD *)(a1 + 5960) )
        {
          v50 = *(_DWORD *)(a1 + 212);
          if ( v50 < 0 )
          {
            v51 = 0LL;
          }
          else
          {
            v51 = *(_QWORD *)(a1 + 160) + (unsigned int)v50;
          }
          tr_flush_block(a1, v51, *(_DWORD *)(a1 + 228) - v50, 0);
          v52 = *(_QWORD *)a1;
          *(_DWORD *)(a1 + 212) = *(_DWORD *)(a1 + 228);
          flush_pending(v52);
        }
        ++*(_DWORD *)(a1 + 228);
        --*(_DWORD *)(a1 + 236);
        goto LABEL_38;
      }
      *(_DWORD *)(a1 + 224) = 1;
      --*(_DWORD *)(a1 + 236);
      *(_DWORD *)(a1 + 228) = v46 + 1;
    }
    else
    {
      v20 = *(_DWORD *)(a1 + 236) - 3 + *(_DWORD *)(a1 + 228);
      v21 = *(_WORD *)(a1 + 228) + ~*(_WORD *)(a1 + 220);
      v22 = (unsigned __int8)(v19 - 3);
      *(_BYTE *)(*(unsigned int *)(a1 + 5956) + *(_QWORD *)(a1 + 5944)) = v21;
      v23 = HIBYTE(v21);
      ++*(_DWORD *)(a1 + 5956);
      v24 = v21 - 1;
      *(_BYTE *)((unsigned int)(*(_DWORD *)(a1 + 5956))++ + *(_QWORD *)(a1 + 5944)) = v23;
      *(_BYTE *)((unsigned int)(*(_DWORD *)(a1 + 5956))++ + *(_QWORD *)(a1 + 5944)) = v22;
      ++*(_WORD *)(a1 + 4LL * (unsigned __int8)length_code[v22] + 1296);
      if ( v24 >= 0x100u )
      {
        v25 = (v24 >> 7) + 256;
      }
      else
      {
        v25 = v24;
      }
      ++*(_WORD *)(a1 + 4LL * (unsigned __int8)dist_code[v25] + 2560);
      v26 = *(_DWORD *)(a1 + 240);
      *(_DWORD *)(a1 + 236) += 1 - v26;
      v27 = *(_DWORD *)(a1 + 5956);
      v28 = *(_DWORD *)(a1 + 5960);
      *(_DWORD *)(a1 + 240) = v26 - 2;
      do
      {
        v29 = *(_DWORD *)(a1 + 228) + 1;
        *(_DWORD *)(a1 + 228) = v29;
        if ( v29 <= v20 )
        {
          v30 = *(_QWORD *)(a1 + 160);
          v31 = (unsigned __int16)v29;
          if ( x86_cpu_enable_simd )
          {
            v32 = *(_DWORD *)((unsigned __int16)v29 + v30) & 0xFFFFFF;
            if ( *(int *)(a1 + 252) < 6 )
            {
              v32 = *(_DWORD *)((unsigned __int16)v29 + v30);
            }
            v33 = _mm_crc32_u32(0, v32) & *(_DWORD *)(a1 + 204);
            v34 = *(_QWORD *)(a1 + 184);
            v35 = *(_WORD *)(v34 + 2 * v33);
            *(_WORD *)(v34 + 2 * v33) = v31;
            *(_WORD *)(*(_QWORD *)(a1 + 176) + 2LL * (v31 & *(_DWORD *)(a1 + 156))) = v35;
          }
          else
          {
            v36 = *(_QWORD *)(a1 + 176);
            v37 = *(_DWORD *)(a1 + 204) & ((*(_DWORD *)(a1 + 192) << *(_DWORD *)(a1 + 208)) ^ (unsigned int)*(unsigned __int8 *)((unsigned __int16)v29 + v30 + 2));
            v38 = *(_QWORD *)(a1 + 184);
            v39 = v31 & *(_DWORD *)(a1 + 156);
            *(_DWORD *)(a1 + 192) = v37;
            *(_WORD *)(v36 + 2 * v39) = *(_WORD *)(v38 + 2 * v37);
            *(_WORD *)(*(_QWORD *)(a1 + 184) + 2LL * *(unsigned int *)(a1 + 192)) = v31;
          }
        }
      }
      while ( (*(_DWORD *)(a1 + 240))-- != 1 );
      v41 = ++*(_DWORD *)(a1 + 228);
      *(_DWORD *)(a1 + 224) = 0;
      *(_DWORD *)(a1 + 216) = 2;
      if ( v27 == v28 )
      {
        v42 = *(_DWORD *)(a1 + 212);
        if ( v42 < 0 )
        {
          v43 = 0LL;
        }
        else
        {
          v43 = *(_QWORD *)(a1 + 160) + (unsigned int)v42;
        }
        tr_flush_block(a1, v43, v41 - v42, 0);
        v44 = *(_QWORD *)a1;
        *(_DWORD *)(a1 + 212) = *(_DWORD *)(a1 + 228);
        flush_pending(v44);
LABEL_38:
        if ( !*(_DWORD *)(*(_QWORD *)a1 + 24LL) )
        {
          return 0LL;
        }
      }
    }
  }
  if ( *(_DWORD *)(a1 + 224) )
  {
    v53 = 2;
    v54 = *(unsigned __int8 *)((unsigned int)(*(_DWORD *)(a1 + 228) - 1) + *(_QWORD *)(a1 + 160));
    do
    {
      *(_BYTE *)(*(unsigned int *)(a1 + 5956) + *(_QWORD *)(a1 + 5944)) = 0;
      v55 = *(_DWORD *)(a1 + 5956) + 1;
      *(_DWORD *)(a1 + 5956) = v55;
      --v53;
    }
    while ( v53 );
    *(_BYTE *)(v55 + *(_QWORD *)(a1 + 5944)) = v54;
    ++*(_DWORD *)(a1 + 5956);
    ++*(_WORD *)(a1 + 4 * v54 + 268);
    *(_DWORD *)(a1 + 224) = 0;
  }
  v56 = *(_DWORD *)(a1 + 228);
  v57 = 2;
  if ( v56 < 2 )
  {
    v57 = *(_DWORD *)(a1 + 228);
  }
  *(_DWORD *)(a1 + 5976) = v57;
  if ( a2 == 4 )
  {
    v58 = *(_DWORD *)(a1 + 212);
    if ( v58 < 0 )
    {
      v59 = 0LL;
    }
    else
    {
      v59 = *(_QWORD *)(a1 + 160) + (unsigned int)v58;
    }
    tr_flush_block(a1, v59, v56 - v58, 1);
    v60 = *(_QWORD *)a1;
    *(_DWORD *)(a1 + 212) = *(_DWORD *)(a1 + 228);
    flush_pending(v60);
    return (unsigned int)(*(_DWORD *)(*(_QWORD *)a1 + 24LL) != 0) + 2;
  }
  else
  {
    if ( *(_DWORD *)(a1 + 5956) )
    {
      v61 = *(_DWORD *)(a1 + 212);
      v62 = v61 < 0 ? 0LL : *(_QWORD *)(a1 + 160) + (unsigned int)v61;
      tr_flush_block(a1, v62, v56 - v61, 0);
      v63 = *(_QWORD *)a1;
      *(_DWORD *)(a1 + 212) = *(_DWORD *)(a1 + 228);
      flush_pending(v63);
      if ( !*(_DWORD *)(*(_QWORD *)a1 + 24LL) )
      {
        return 0LL;
      }
    }
    return 1LL;
  }
}
