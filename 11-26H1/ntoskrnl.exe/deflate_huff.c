/*
 * XREFs of deflate_huff
 * Callers:
 *     deflate
 * Callees:
 *     _tr_flush_block
 *     fill_window
 *     flush_pending
 */

__int64 __fastcall deflate_huff(__int64 a1)
{
  __int64 v2; // rcx
  int v3; // edx
  __int64 v4; // rax
  __int64 v5; // r8
  unsigned int v6; // eax
  int v7; // eax
  __int64 v8; // rdx
  __int64 v9; // rcx
  int v11; // eax
  __int64 v12; // rdx
  __int64 v13; // rcx

  while ( 1 )
  {
    if ( !*(_DWORD *)(a1 + 236) )
    {
      fill_window(a1);
      if ( !*(_DWORD *)(a1 + 236) )
      {
        break;
      }
    }
    v2 = *(unsigned int *)(a1 + 228);
    v3 = 2;
    v4 = *(_QWORD *)(a1 + 160);
    *(_DWORD *)(a1 + 216) = 0;
    v5 = *(unsigned __int8 *)(v2 + v4);
    do
    {
      *(_BYTE *)(*(unsigned int *)(a1 + 5956) + *(_QWORD *)(a1 + 5944)) = 0;
      v6 = *(_DWORD *)(a1 + 5956) + 1;
      *(_DWORD *)(a1 + 5956) = v6;
      --v3;
    }
    while ( v3 );
    *(_BYTE *)(v6 + *(_QWORD *)(a1 + 5944)) = v5;
    ++*(_DWORD *)(a1 + 5956);
    ++*(_WORD *)(a1 + 4 * v5 + 268);
    ++*(_DWORD *)(a1 + 228);
    --*(_DWORD *)(a1 + 236);
    if ( *(_DWORD *)(a1 + 5956) == *(_DWORD *)(a1 + 5960) )
    {
      v7 = *(_DWORD *)(a1 + 212);
      v8 = v7 < 0 ? 0LL : *(_QWORD *)(a1 + 160) + (unsigned int)v7;
      tr_flush_block(a1, v8, *(_DWORD *)(a1 + 228) - v7, 0);
      v9 = *(_QWORD *)a1;
      *(_DWORD *)(a1 + 212) = *(_DWORD *)(a1 + 228);
      flush_pending(v9);
      if ( !*(_DWORD *)(*(_QWORD *)a1 + 24LL) )
      {
        return 0LL;
      }
    }
  }
  v11 = *(_DWORD *)(a1 + 212);
  *(_DWORD *)(a1 + 5976) = 0;
  if ( v11 < 0 )
  {
    v12 = 0LL;
  }
  else
  {
    v12 = *(_QWORD *)(a1 + 160) + (unsigned int)v11;
  }
  tr_flush_block(a1, v12, *(_DWORD *)(a1 + 228) - v11, 1);
  v13 = *(_QWORD *)a1;
  *(_DWORD *)(a1 + 212) = *(_DWORD *)(a1 + 228);
  flush_pending(v13);
  return (unsigned int)(*(_DWORD *)(*(_QWORD *)a1 + 24LL) != 0) + 2;
}
