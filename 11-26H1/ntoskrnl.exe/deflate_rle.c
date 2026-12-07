/*
 * XREFs of deflate_rle
 * Callers:
 *     deflate
 * Callees:
 *     _tr_flush_block
 *     fill_window
 *     flush_pending
 */

__int64 __fastcall deflate_rle(__int64 a1)
{
  unsigned int v2; // eax
  __int64 v3; // rax
  __int64 v4; // r8
  __int64 v5; // rdx
  char v6; // cl
  _BYTE *v7; // rax
  unsigned __int64 v8; // r9
  _BYTE *v9; // rdx
  unsigned int v10; // ecx
  unsigned int v11; // eax
  __int64 v12; // rdx
  int v13; // eax
  int v14; // edx
  __int64 v15; // r8
  unsigned int v16; // eax
  int v17; // eax
  __int64 v18; // rdx
  __int64 v19; // rcx
  int v21; // eax
  __int64 v22; // rdx
  __int64 v23; // rcx

  while ( 1 )
  {
    v2 = *(_DWORD *)(a1 + 236);
    if ( v2 <= 0x102 )
    {
      fill_window(a1);
      v2 = *(_DWORD *)(a1 + 236);
      if ( !v2 )
      {
        break;
      }
    }
    *(_DWORD *)(a1 + 216) = 0;
    if ( v2 < 3 )
    {
      goto LABEL_23;
    }
    v3 = *(unsigned int *)(a1 + 228);
    if ( !(_DWORD)v3 )
    {
      goto LABEL_23;
    }
    v4 = *(_QWORD *)(a1 + 160);
    v5 = (unsigned int)v3;
    v6 = *(_BYTE *)(v4 + v3 - 1);
    if ( v6 != *(_BYTE *)(v4 + v3) )
    {
      goto LABEL_23;
    }
    if ( v6 != *(_BYTE *)(v4 + v3 + 1) )
    {
      goto LABEL_23;
    }
    v7 = (_BYTE *)((unsigned int)v3 + v4 + 2);
    if ( v6 != *v7 )
    {
      goto LABEL_23;
    }
    v8 = v5 + v4 + 258;
    do
    {
      v9 = v7++;
      if ( v6 != *v7 )
      {
        break;
      }
      LODWORD(v7) = (_DWORD)v9 + 2;
      if ( v6 != v9[2] )
      {
        break;
      }
      LODWORD(v7) = (_DWORD)v9 + 3;
      if ( v6 != v9[3] )
      {
        break;
      }
      LODWORD(v7) = (_DWORD)v9 + 4;
      if ( v6 != v9[4] )
      {
        break;
      }
      LODWORD(v7) = (_DWORD)v9 + 5;
      if ( v6 != v9[5] )
      {
        break;
      }
      LODWORD(v7) = (_DWORD)v9 + 6;
      if ( v6 != v9[6] )
      {
        break;
      }
      LODWORD(v7) = (_DWORD)v9 + 7;
      if ( v6 != v9[7] )
      {
        break;
      }
      v7 = v9 + 8;
      if ( v6 != v9[8] )
      {
        break;
      }
    }
    while ( (unsigned __int64)v7 < v8 );
    v10 = (_DWORD)v7 - v8 + 258;
    v11 = *(_DWORD *)(a1 + 236);
    *(_DWORD *)(a1 + 216) = v10;
    if ( v10 <= v11 )
    {
      v11 = v10;
    }
    else
    {
      *(_DWORD *)(a1 + 216) = v11;
    }
    if ( v11 >= 3 )
    {
      v12 = (unsigned __int8)(*(_BYTE *)(a1 + 216) - 3);
      *(_BYTE *)((unsigned int)(*(_DWORD *)(a1 + 5956))++ + *(_QWORD *)(a1 + 5944)) = 1;
      *(_BYTE *)((unsigned int)(*(_DWORD *)(a1 + 5956))++ + *(_QWORD *)(a1 + 5944)) = 0;
      *(_BYTE *)((unsigned int)(*(_DWORD *)(a1 + 5956))++ + *(_QWORD *)(a1 + 5944)) = v12;
      ++*(_WORD *)(a1 + 4LL * (unsigned __int8)length_code[v12] + 1296);
      ++*(_WORD *)(a1 + 2560);
      v13 = *(_DWORD *)(a1 + 216);
      *(_DWORD *)(a1 + 236) -= v13;
      *(_DWORD *)(a1 + 228) += v13;
      *(_DWORD *)(a1 + 216) = 0;
    }
    else
    {
LABEL_23:
      v14 = 2;
      v15 = *(unsigned __int8 *)(*(unsigned int *)(a1 + 228) + *(_QWORD *)(a1 + 160));
      do
      {
        *(_BYTE *)(*(unsigned int *)(a1 + 5956) + *(_QWORD *)(a1 + 5944)) = 0;
        v16 = *(_DWORD *)(a1 + 5956) + 1;
        *(_DWORD *)(a1 + 5956) = v16;
        --v14;
      }
      while ( v14 );
      *(_BYTE *)(v16 + *(_QWORD *)(a1 + 5944)) = v15;
      ++*(_DWORD *)(a1 + 5956);
      ++*(_WORD *)(a1 + 4 * v15 + 268);
      --*(_DWORD *)(a1 + 236);
      ++*(_DWORD *)(a1 + 228);
    }
    if ( *(_DWORD *)(a1 + 5956) == *(_DWORD *)(a1 + 5960) )
    {
      v17 = *(_DWORD *)(a1 + 212);
      v18 = v17 < 0 ? 0LL : *(_QWORD *)(a1 + 160) + (unsigned int)v17;
      tr_flush_block(a1, v18, *(_DWORD *)(a1 + 228) - v17, 0);
      v19 = *(_QWORD *)a1;
      *(_DWORD *)(a1 + 212) = *(_DWORD *)(a1 + 228);
      flush_pending(v19);
      if ( !*(_DWORD *)(*(_QWORD *)a1 + 24LL) )
      {
        return 0LL;
      }
    }
  }
  v21 = *(_DWORD *)(a1 + 212);
  *(_DWORD *)(a1 + 5976) = 0;
  if ( v21 < 0 )
  {
    v22 = 0LL;
  }
  else
  {
    v22 = *(_QWORD *)(a1 + 160) + (unsigned int)v21;
  }
  tr_flush_block(a1, v22, *(_DWORD *)(a1 + 228) - v21, 1);
  v23 = *(_QWORD *)a1;
  *(_DWORD *)(a1 + 212) = *(_DWORD *)(a1 + 228);
  flush_pending(v23);
  return (unsigned int)(*(_DWORD *)(*(_QWORD *)a1 + 24LL) != 0) + 2;
}
