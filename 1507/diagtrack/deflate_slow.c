/*
 * XREFs of deflate_slow @ 0x1800C3920
 * Callers:
 *     <none>
 * Callees:
 *     flush_pending @ 0x1800C2C7C (flush_pending.c)
 *     longest_match @ 0x1800C3054 (longest_match.c)
 *     fill_window @ 0x1800C31FC (fill_window.c)
 *     _tr_flush_block @ 0x1800C4DD0 (_tr_flush_block.c)
 */

__int64 __fastcall deflate_slow(__int64 a1, int a2)
{
  unsigned int v2; // edi
  unsigned int v5; // r14d
  unsigned int v6; // esi
  unsigned int v7; // eax
  unsigned int v8; // r8d
  __int64 v9; // rax
  __int64 v10; // rdx
  unsigned int v11; // ecx
  int v12; // eax
  unsigned int v13; // eax
  unsigned int v14; // eax
  unsigned int v15; // r10d
  __int16 v16; // r8
  unsigned __int16 v17; // r8
  int v18; // ecx
  int v19; // ecx
  BOOL v20; // r9d
  unsigned int v21; // r8d
  __int64 v22; // rax
  __int64 v23; // rdx
  int v25; // r8d
  int v26; // eax
  __int64 v27; // rdx
  __int64 v28; // rcx
  __int64 v29; // rdx
  int v30; // eax
  __int64 v31; // rdx
  __int64 v32; // rcx
  __int64 v34; // rdx
  int v35; // eax
  __int64 v36; // rdx

  v2 = 0;
  v5 = 0;
  v6 = 1;
  while ( 1 )
  {
    v7 = *(_DWORD *)(a1 + 148);
    if ( v7 < 0x106 )
    {
      fill_window((__int64 *)a1);
      v7 = *(_DWORD *)(a1 + 148);
      if ( v7 < 0x106 && !a2 )
        return 0LL;
      if ( !v7 )
        break;
    }
    if ( v7 >= 3 )
    {
      v8 = *(_DWORD *)(a1 + 140);
      v9 = *(_QWORD *)(a1 + 96);
      v10 = *(_DWORD *)(a1 + 116) & ((*(_DWORD *)(a1 + 104) << *(_DWORD *)(a1 + 120)) ^ (unsigned int)*(unsigned __int8 *)(v8 + 2 + *(_QWORD *)(a1 + 72)));
      *(_DWORD *)(a1 + 104) = *(_DWORD *)(a1 + 116) & ((*(_DWORD *)(a1 + 104) << *(_DWORD *)(a1 + 120)) ^ *(unsigned __int8 *)(v8 + 2 + *(_QWORD *)(a1 + 72)));
      v5 = *(unsigned __int16 *)(v9 + 2 * v10);
      *(_WORD *)(*(_QWORD *)(a1 + 88) + 2LL * (v8 & *(_DWORD *)(a1 + 64))) = v5;
      *(_WORD *)(*(_QWORD *)(a1 + 96) + 2LL * *(unsigned int *)(a1 + 104)) = *(_WORD *)(a1 + 140);
    }
    v11 = *(_DWORD *)(a1 + 128);
    v12 = *(_DWORD *)(a1 + 144);
    *(_DWORD *)(a1 + 152) = v11;
    *(_DWORD *)(a1 + 132) = v12;
    *(_DWORD *)(a1 + 128) = 2;
    if ( v5 && v11 < *(_DWORD *)(a1 + 160) && *(_DWORD *)(a1 + 140) - v5 <= *(_DWORD *)(a1 + 56) - 262 )
    {
      if ( *(_DWORD *)(a1 + 168) != 2 )
        *(_DWORD *)(a1 + 128) = longest_match(a1, v5);
      v13 = *(_DWORD *)(a1 + 128);
      if ( v13 <= 5
        && (*(_DWORD *)(a1 + 168) == 1
         || v13 == 3 && (unsigned int)(*(_DWORD *)(a1 + 140) - *(_DWORD *)(a1 + 144)) > 0x1000) )
      {
        *(_DWORD *)(a1 + 128) = 2;
      }
    }
    v14 = *(_DWORD *)(a1 + 152);
    if ( v14 < 3 || *(_DWORD *)(a1 + 128) > v14 )
    {
      if ( *(_DWORD *)(a1 + 136) )
      {
        v29 = *(unsigned __int8 *)((unsigned int)(*(_DWORD *)(a1 + 140) - 1) + *(_QWORD *)(a1 + 72));
        *(_WORD *)(*(_QWORD *)(a1 + 5872) + 2LL * *(unsigned int *)(a1 + 5868)) = 0;
        *(_BYTE *)((unsigned int)(*(_DWORD *)(a1 + 5868))++ + *(_QWORD *)(a1 + 5856)) = v29;
        ++*(_WORD *)(a1 + 4 * v29 + 180);
        if ( *(_DWORD *)(a1 + 5868) == *(_DWORD *)(a1 + 5864) - 1 )
        {
          v30 = *(_DWORD *)(a1 + 124);
          if ( v30 < 0 )
            v31 = 0LL;
          else
            v31 = *(_QWORD *)(a1 + 72) + (unsigned int)v30;
          tr_flush_block(a1, v31, (unsigned int)(*(_DWORD *)(a1 + 140) - v30), 0LL);
          v32 = *(_QWORD *)a1;
          *(_DWORD *)(a1 + 124) = *(_DWORD *)(a1 + 140);
          flush_pending(v32);
        }
        ++*(_DWORD *)(a1 + 140);
        --*(_DWORD *)(a1 + 148);
        goto LABEL_39;
      }
      ++*(_DWORD *)(a1 + 140);
      --*(_DWORD *)(a1 + 148);
      *(_DWORD *)(a1 + 136) = 1;
    }
    else
    {
      v15 = *(_DWORD *)(a1 + 140) - 3 + *(_DWORD *)(a1 + 148);
      v16 = *(_WORD *)(a1 + 140) - *(_WORD *)(a1 + 132) - 1;
      *(_WORD *)(*(_QWORD *)(a1 + 5872) + 2LL * *(unsigned int *)(a1 + 5868)) = v16;
      *(_BYTE *)((unsigned int)(*(_DWORD *)(a1 + 5868))++ + *(_QWORD *)(a1 + 5856)) = v14 - 3;
      v17 = v16 - 1;
      ++*(_WORD *)(a1 + 4LL * length_code[(unsigned __int8)(v14 - 3)] + 1208);
      if ( v17 >= 0x100u )
      {
        v18 = dist_code[((unsigned __int64)v17 >> 7) + 256];
      }
      else
      {
        _mm_lfence();
        v18 = dist_code[v17];
      }
      ++*(_WORD *)(a1 + 4LL * v18 + 2472);
      v19 = *(_DWORD *)(a1 + 152);
      v20 = *(_DWORD *)(a1 + 5868) == *(_DWORD *)(a1 + 5864) - 1;
      *(_DWORD *)(a1 + 148) += 1 - v19;
      *(_DWORD *)(a1 + 152) = v19 - 2;
      do
      {
        v21 = ++*(_DWORD *)(a1 + 140);
        if ( v21 <= v15 )
        {
          v22 = *(_QWORD *)(a1 + 96);
          v23 = *(_DWORD *)(a1 + 116) & ((*(_DWORD *)(a1 + 104) << *(_DWORD *)(a1 + 120)) ^ (unsigned int)*(unsigned __int8 *)(v21 + 2 + *(_QWORD *)(a1 + 72)));
          *(_DWORD *)(a1 + 104) = *(_DWORD *)(a1 + 116) & ((*(_DWORD *)(a1 + 104) << *(_DWORD *)(a1 + 120)) ^ *(unsigned __int8 *)(v21 + 2 + *(_QWORD *)(a1 + 72)));
          v5 = *(unsigned __int16 *)(v22 + 2 * v23);
          *(_WORD *)(*(_QWORD *)(a1 + 88) + 2LL * (v21 & *(_DWORD *)(a1 + 64))) = v5;
          *(_WORD *)(*(_QWORD *)(a1 + 96) + 2LL * *(unsigned int *)(a1 + 104)) = *(_WORD *)(a1 + 140);
        }
      }
      while ( (*(_DWORD *)(a1 + 152))-- != 1 );
      v25 = ++*(_DWORD *)(a1 + 140);
      *(_DWORD *)(a1 + 136) = 0;
      *(_DWORD *)(a1 + 128) = 2;
      if ( v20 )
      {
        v26 = *(_DWORD *)(a1 + 124);
        if ( v26 < 0 )
          v27 = 0LL;
        else
          v27 = *(_QWORD *)(a1 + 72) + (unsigned int)v26;
        tr_flush_block(a1, v27, (unsigned int)(v25 - v26), 0LL);
        v28 = *(_QWORD *)a1;
        *(_DWORD *)(a1 + 124) = *(_DWORD *)(a1 + 140);
        flush_pending(v28);
LABEL_39:
        if ( !*(_DWORD *)(*(_QWORD *)a1 + 24LL) )
          return 0LL;
      }
    }
  }
  if ( *(_DWORD *)(a1 + 136) )
  {
    v34 = *(unsigned __int8 *)((unsigned int)(*(_DWORD *)(a1 + 140) - 1) + *(_QWORD *)(a1 + 72));
    *(_WORD *)(*(_QWORD *)(a1 + 5872) + 2LL * *(unsigned int *)(a1 + 5868)) = 0;
    *(_BYTE *)((unsigned int)(*(_DWORD *)(a1 + 5868))++ + *(_QWORD *)(a1 + 5856)) = v34;
    ++*(_WORD *)(a1 + 4 * v34 + 180);
    *(_DWORD *)(a1 + 136) = 0;
  }
  v35 = *(_DWORD *)(a1 + 124);
  if ( v35 < 0 )
    v36 = 0LL;
  else
    v36 = *(_QWORD *)(a1 + 72) + (unsigned int)v35;
  tr_flush_block(a1, v36, (unsigned int)(*(_DWORD *)(a1 + 140) - v35), a2 == 4);
  *(_DWORD *)(a1 + 124) = *(_DWORD *)(a1 + 140);
  flush_pending(*(_QWORD *)a1);
  if ( *(_DWORD *)(*(_QWORD *)a1 + 24LL) )
  {
    if ( a2 == 4 )
      return 3;
    return v6;
  }
  else
  {
    if ( a2 == 4 )
      return 2;
    return v2;
  }
}
