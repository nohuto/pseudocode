/*
 * XREFs of deflate_fast @ 0x1800C3570
 * Callers:
 *     <none>
 * Callees:
 *     flush_pending @ 0x1800C2C7C (flush_pending.c)
 *     longest_match @ 0x1800C3054 (longest_match.c)
 *     fill_window @ 0x1800C31FC (fill_window.c)
 *     _tr_flush_block @ 0x1800C4DD0 (_tr_flush_block.c)
 */

__int64 __fastcall deflate_fast(__int64 a1, int a2)
{
  unsigned int v2; // edi
  unsigned int v5; // ebp
  unsigned int v6; // esi
  unsigned int v7; // eax
  unsigned int v8; // r8d
  __int64 v9; // rax
  __int64 v10; // rdx
  __int16 v11; // r8
  unsigned __int8 v12; // dl
  unsigned __int16 v13; // r8
  int v14; // ecx
  unsigned int v15; // eax
  BOOL v16; // r9d
  unsigned int v17; // r8d
  __int64 v18; // rax
  __int64 v19; // rdx
  __int64 v21; // rax
  __int64 v22; // rdx
  int v23; // ecx
  int v24; // r8d
  __int64 v25; // rdx
  int v26; // eax
  __int64 v27; // rdx
  __int64 v28; // rcx
  int v30; // eax
  __int64 v31; // rdx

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
    if ( v5 && *(_DWORD *)(a1 + 140) - v5 <= *(_DWORD *)(a1 + 56) - 262 && *(_DWORD *)(a1 + 168) != 2 )
      *(_DWORD *)(a1 + 128) = longest_match(a1, v5);
    if ( *(_DWORD *)(a1 + 128) < 3u )
    {
      v25 = *(unsigned __int8 *)(*(unsigned int *)(a1 + 140) + *(_QWORD *)(a1 + 72));
      *(_WORD *)(*(_QWORD *)(a1 + 5872) + 2LL * *(unsigned int *)(a1 + 5868)) = 0;
      *(_BYTE *)((unsigned int)(*(_DWORD *)(a1 + 5868))++ + *(_QWORD *)(a1 + 5856)) = v25;
      ++*(_WORD *)(a1 + 4 * v25 + 180);
      v16 = *(_DWORD *)(a1 + 5868) == *(_DWORD *)(a1 + 5864) - 1;
      --*(_DWORD *)(a1 + 148);
    }
    else
    {
      v11 = *(_WORD *)(a1 + 140) - *(_WORD *)(a1 + 144);
      v12 = *(_BYTE *)(a1 + 128);
      *(_WORD *)(*(_QWORD *)(a1 + 5872) + 2LL * *(unsigned int *)(a1 + 5868)) = v11;
      v12 -= 3;
      *(_BYTE *)((unsigned int)(*(_DWORD *)(a1 + 5868))++ + *(_QWORD *)(a1 + 5856)) = v12;
      v13 = v11 - 1;
      ++*(_WORD *)(a1 + 4LL * length_code[v12] + 1208);
      if ( v13 >= 0x100u )
      {
        v14 = dist_code[((unsigned __int64)v13 >> 7) + 256];
      }
      else
      {
        _mm_lfence();
        v14 = dist_code[v13];
      }
      ++*(_WORD *)(a1 + 4LL * v14 + 2472);
      v15 = *(_DWORD *)(a1 + 128);
      v16 = *(_DWORD *)(a1 + 5868) == *(_DWORD *)(a1 + 5864) - 1;
      *(_DWORD *)(a1 + 148) -= v15;
      if ( v15 > *(_DWORD *)(a1 + 160) || *(_DWORD *)(a1 + 148) < 3u )
      {
        *(_DWORD *)(a1 + 140) += v15;
        v21 = *(unsigned int *)(a1 + 140);
        v22 = *(_QWORD *)(a1 + 72);
        v23 = *(_DWORD *)(a1 + 120);
        *(_DWORD *)(a1 + 128) = 0;
        v24 = *(unsigned __int8 *)(v21 + v22);
        *(_DWORD *)(a1 + 104) = v24;
        *(_DWORD *)(a1 + 104) = *(_DWORD *)(a1 + 116) & (*(unsigned __int8 *)((unsigned int)(v21 + 1) + v22) ^ (v24 << v23));
        goto LABEL_24;
      }
      *(_DWORD *)(a1 + 128) = v15 - 1;
      do
      {
        v17 = ++*(_DWORD *)(a1 + 140);
        v18 = *(_QWORD *)(a1 + 96);
        v19 = *(_DWORD *)(a1 + 116) & ((*(_DWORD *)(a1 + 104) << *(_DWORD *)(a1 + 120)) ^ (unsigned int)*(unsigned __int8 *)(v17 + 2 + *(_QWORD *)(a1 + 72)));
        *(_DWORD *)(a1 + 104) = *(_DWORD *)(a1 + 116) & ((*(_DWORD *)(a1 + 104) << *(_DWORD *)(a1 + 120)) ^ *(unsigned __int8 *)(v17 + 2 + *(_QWORD *)(a1 + 72)));
        v5 = *(unsigned __int16 *)(v18 + 2 * v19);
        *(_WORD *)(*(_QWORD *)(a1 + 88) + 2LL * (*(_DWORD *)(a1 + 64) & v17)) = v5;
        *(_WORD *)(*(_QWORD *)(a1 + 96) + 2LL * *(unsigned int *)(a1 + 104)) = *(_WORD *)(a1 + 140);
      }
      while ( (*(_DWORD *)(a1 + 128))-- != 1 );
    }
    ++*(_DWORD *)(a1 + 140);
LABEL_24:
    if ( v16 )
    {
      v26 = *(_DWORD *)(a1 + 124);
      v27 = v26 < 0 ? 0LL : *(_QWORD *)(a1 + 72) + (unsigned int)v26;
      tr_flush_block(a1, v27, (unsigned int)(*(_DWORD *)(a1 + 140) - v26), 0LL);
      v28 = *(_QWORD *)a1;
      *(_DWORD *)(a1 + 124) = *(_DWORD *)(a1 + 140);
      flush_pending(v28);
      if ( !*(_DWORD *)(*(_QWORD *)a1 + 24LL) )
        return 0LL;
    }
  }
  v30 = *(_DWORD *)(a1 + 124);
  if ( v30 < 0 )
    v31 = 0LL;
  else
    v31 = *(_QWORD *)(a1 + 72) + (unsigned int)v30;
  tr_flush_block(a1, v31, (unsigned int)(*(_DWORD *)(a1 + 140) - v30), a2 == 4);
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
