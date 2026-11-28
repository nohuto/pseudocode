/*
 * XREFs of deflate_stored @ 0x1800C33C0
 * Callers:
 *     deflate @ 0x1800C2CF4 (deflate.c)
 * Callees:
 *     flush_pending @ 0x1800C2C7C (flush_pending.c)
 *     fill_window @ 0x1800C31FC (fill_window.c)
 *     _tr_flush_block @ 0x1800C4DD0 (_tr_flush_block.c)
 */

__int64 __fastcall deflate_stored(__int64 a1, int a2)
{
  unsigned int v2; // r14d
  unsigned int v5; // esi
  unsigned int v6; // edi
  unsigned int v7; // eax
  __int64 v8; // rcx
  bool v9; // zf
  unsigned int v10; // eax
  unsigned int v11; // r8d
  __int64 v12; // rdx
  __int64 v13; // rcx
  int v14; // ecx
  __int64 v15; // r8
  __int64 v16; // rdx
  __int64 v17; // rcx
  int v19; // eax
  __int64 v20; // rdx

  v2 = 0xFFFF;
  v5 = 1;
  if ( (unsigned int)(*(_DWORD *)(a1 + 24) - 5) < 0xFFFF )
    v2 = *(_DWORD *)(a1 + 24) - 5;
  v6 = 0;
  while ( 1 )
  {
    v7 = *(_DWORD *)(a1 + 148);
    if ( v7 <= 1 )
    {
      fill_window((__int64 *)a1);
      v7 = *(_DWORD *)(a1 + 148);
      if ( !v7 )
        break;
    }
    v8 = *(unsigned int *)(a1 + 124);
    v9 = v7 + *(_DWORD *)(a1 + 140) == 0;
    *(_DWORD *)(a1 + 140) += v7;
    v10 = *(_DWORD *)(a1 + 140);
    *(_DWORD *)(a1 + 148) = 0;
    v11 = v8 + v2;
    if ( !v9 && v10 < v11
      || ((*(_DWORD *)(a1 + 140) = v11, *(_DWORD *)(a1 + 148) = v10 - v11, (int)v8 < 0)
        ? (v12 = 0LL)
        : (v12 = *(_QWORD *)(a1 + 72) + v8),
          tr_flush_block(a1, v12, v2, 0LL),
          v13 = *(_QWORD *)a1,
          *(_DWORD *)(a1 + 124) = *(_DWORD *)(a1 + 140),
          flush_pending(v13),
          *(_DWORD *)(*(_QWORD *)a1 + 24LL)) )
    {
      v14 = *(_DWORD *)(a1 + 124);
      v15 = (unsigned int)(*(_DWORD *)(a1 + 140) - v14);
      if ( (unsigned int)v15 < *(_DWORD *)(a1 + 56) - 262 )
        continue;
      v16 = v14 < 0 ? 0LL : *(_QWORD *)(a1 + 72) + (unsigned int)v14;
      tr_flush_block(a1, v16, v15, 0LL);
      v17 = *(_QWORD *)a1;
      *(_DWORD *)(a1 + 124) = *(_DWORD *)(a1 + 140);
      flush_pending(v17);
      if ( *(_DWORD *)(*(_QWORD *)a1 + 24LL) )
        continue;
    }
    return 0LL;
  }
  if ( !a2 )
    return 0LL;
  v19 = *(_DWORD *)(a1 + 124);
  if ( v19 < 0 )
    v20 = 0LL;
  else
    v20 = *(_QWORD *)(a1 + 72) + (unsigned int)v19;
  tr_flush_block(a1, v20, (unsigned int)(*(_DWORD *)(a1 + 140) - v19), a2 == 4);
  *(_DWORD *)(a1 + 124) = *(_DWORD *)(a1 + 140);
  flush_pending(*(_QWORD *)a1);
  if ( *(_DWORD *)(*(_QWORD *)a1 + 24LL) )
  {
    if ( a2 == 4 )
      return 3;
    return v5;
  }
  else
  {
    if ( a2 == 4 )
      return 2;
    return v6;
  }
}
