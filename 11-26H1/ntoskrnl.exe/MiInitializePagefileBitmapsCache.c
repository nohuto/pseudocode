/*
 * XREFs of MiInitializePagefileBitmapsCache
 * Callers:
 *     MiCheckFreeModifiedReservations
 *     MiCreatePagefile
 *     MiRescanPagefileBitmaps
 * Callees:
 *     memset_0
 *     RtlRbInsertNodeEx
 */

BOOLEAN __fastcall MiInitializePagefileBitmapsCache(__int64 a1)
{
  _RTL_BALANCED_NODE *v1; // rdi
  _RTL_RB_TREE *v2; // r14
  _RTL_RB_TREE *v4; // r15
  _RTL_BALANCED_NODE *v5; // rbx
  _RTL_BALANCED_NODE *v6; // rbp
  _RTL_BALANCED_NODE *v7; // rax
  unsigned __int64 Root; // rdx
  BOOLEAN v9; // r8
  unsigned __int64 v10; // rax
  unsigned __int64 v11; // rdx
  BOOLEAN v12; // r8
  unsigned __int64 v13; // rax
  BOOLEAN result; // al

  *(_QWORD *)(a1 + 120) = 0LL;
  v1 = (_RTL_BALANCED_NODE *)(a1 + 144);
  v2 = (_RTL_RB_TREE *)(a1 + 112);
  *(_QWORD *)(a1 + 112) = 0LL;
  v4 = (_RTL_RB_TREE *)(a1 + 128);
  *(_QWORD *)(a1 + 136) = 0LL;
  *(_QWORD *)(a1 + 128) = 0LL;
  *(_QWORD *)(a1 + 152) = a1 + 144;
  *(_QWORD *)(a1 + 144) = a1 + 144;
  v5 = *(_RTL_BALANCED_NODE **)(a1 + 160);
  v6 = (_RTL_BALANCED_NODE *)((char *)v5 + 28616);
  memset_0(v5, 0, 0x7000uLL);
  while ( v5 < v6 )
  {
    v7 = *(_RTL_BALANCED_NODE **)(a1 + 152);
    if ( v7->Children[0] != v1 )
    {
      __fastfail(3u);
    }
    v5->Children[0] = v1;
    v5->Children[1] = v7;
    v7->Children[0] = v5;
    *(_QWORD *)(a1 + 152) = v5;
    v5 = (_RTL_BALANCED_NODE *)((char *)v5 + 56);
  }
  HIDWORD(v5[2].Left) = -1;
  LODWORD(v5[2].Children[0]) = -1;
  Root = (unsigned __int64)v2->Root;
  if ( (*(_BYTE *)(a1 + 120) & 1) != 0 && Root )
  {
    Root ^= (unsigned __int64)v2;
  }
  v9 = 0;
  if ( Root )
  {
    while ( 1 )
    {
      v10 = *(_QWORD *)(Root + 8);
      if ( (*(_BYTE *)(a1 + 120) & 1) != 0 )
      {
        if ( !v10 )
        {
          break;
        }
        v10 ^= Root;
      }
      if ( !v10 )
      {
        break;
      }
      Root = v10;
    }
    v9 = 1;
  }
  RtlRbInsertNodeEx(v2, (PRTL_BALANCED_NODE)Root, v9, v5);
  if ( (*(_BYTE *)(a1 + 136) & 1) != 0 )
  {
    if ( v4->Root )
    {
      v11 = (unsigned __int64)v4->Root ^ (unsigned __int64)v4;
    }
    else
    {
      v11 = 0LL;
    }
  }
  else
  {
    v11 = (unsigned __int64)v4->Root;
  }
  v12 = 0;
  if ( v11 )
  {
    while ( 1 )
    {
      if ( LODWORD(v5[2].Children[0]) < *(_DWORD *)(v11 + 24) )
      {
        v13 = *(_QWORD *)v11;
        if ( (*(_BYTE *)(a1 + 136) & 1) != 0 )
        {
          if ( !v13 )
          {
            goto LABEL_36;
          }
          v13 ^= v11;
        }
        if ( !v13 )
        {
LABEL_36:
          v12 = 0;
          break;
        }
      }
      else
      {
        v13 = *(_QWORD *)(v11 + 8);
        if ( (*(_BYTE *)(a1 + 136) & 1) != 0 )
        {
          if ( !v13 )
          {
            goto LABEL_16;
          }
          v13 ^= v11;
        }
        if ( !v13 )
        {
LABEL_16:
          v12 = 1;
          break;
        }
      }
      v11 = v13;
    }
  }
  result = RtlRbInsertNodeEx(v4, (PRTL_BALANCED_NODE)v11, v12, v5 + 1);
  *(_DWORD *)(a1 + 108) = -1;
  return result;
}
