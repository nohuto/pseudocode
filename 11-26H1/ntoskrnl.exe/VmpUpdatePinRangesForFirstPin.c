/*
 * XREFs of VmpUpdatePinRangesForFirstPin
 * Callers:
 *     VmpPinMemoryRanges
 * Callees:
 *     ExAllocatePool2
 *     RtlRbInsertNodeEx
 *     RtlRbRemoveNode
 */

__int64 __fastcall VmpUpdatePinRangesForFirstPin(
        __int64 a1,
        _RTL_BALANCED_NODE *a2,
        _RTL_BALANCED_NODE *a3,
        _RTL_RB_TREE *a4,
        int a5)
{
  _RTL_BALANCED_NODE **p_Root; // rax
  SIZE_T v8; // r14
  __int64 v9; // r13
  _RTL_BALANCED_NODE *v10; // rbx
  BOOLEAN v11; // bp
  _RTL_BALANCED_NODE *v12; // rax
  unsigned __int64 Pool2; // rdi
  _RTL_BALANCED_NODE *v15; // rcx
  __int64 v16; // rsi
  int Right; // ecx
  unsigned int v18; // ecx
  _RTL_BALANCED_NODE *v19; // rsi
  _RTL_RB_TREE *Tree; // [rsp+68h] [rbp+10h]
  _RTL_BALANCED_NODE *v22; // [rsp+70h] [rbp+18h]

  v22 = a3;
  if ( a5 )
  {
    p_Root = &a4->Root;
    v8 = *(_QWORD *)(a1 + 80) + 40LL;
  }
  else
  {
    p_Root = (_RTL_BALANCED_NODE **)(a1 + 56);
    v8 = 0LL;
  }
  Tree = (_RTL_RB_TREE *)p_Root;
  v9 = (unsigned __int64)a4 | 1;
  while ( 2 )
  {
    v10 = *p_Root;
    v11 = 0;
    if ( !*p_Root )
    {
      goto LABEL_13;
    }
    while ( 1 )
    {
      if ( a2 < v10[1].Children[0] )
      {
        v12 = v10->Children[0];
        if ( !v10->Children[0] )
        {
          goto LABEL_13;
        }
        goto LABEL_11;
      }
      if ( a2 <= v10[1].Children[1] )
      {
        goto LABEL_22;
      }
      v12 = v10->Children[1];
      if ( !v12 )
      {
        break;
      }
LABEL_11:
      v10 = v12;
    }
    v11 = 1;
LABEL_13:
    if ( a5 )
    {
      Pool2 = (unsigned __int64)ExAllocatePool2(POOL_FLAG_NON_PAGED, v8, 'gPmV');
      if ( !Pool2 )
      {
        return 3221225626LL;
      }
    }
    else
    {
      Pool2 = (unsigned __int64)a4->Min;
      if ( (Pool2 & 1) != 0 )
      {
        if ( Pool2 == 1 )
        {
          Pool2 = 0LL;
        }
        else
        {
          Pool2 ^= v9;
        }
      }
      RtlRbRemoveNode(a4, (PRTL_BALANCED_NODE)Pool2);
    }
    v15 = (_RTL_BALANCED_NODE *)((char *)a2 - ((unsigned __int64)a2 & (*(_QWORD *)(a1 + 80) - 1LL)));
    *(_QWORD *)(Pool2 + 24) = v15;
    *(_QWORD *)(Pool2 + 32) = (char *)v15 + *(_QWORD *)(a1 + 80) - 1;
    RtlRbInsertNodeEx(Tree, v10, v11, (PRTL_BALANCED_NODE)Pool2);
    a3 = v22;
    v10 = (_RTL_BALANCED_NODE *)Pool2;
LABEL_22:
    if ( !a5 )
    {
      if ( a2 <= v10[1].Children[0] )
      {
        v16 = 0LL;
      }
      else
      {
        v16 = (unsigned int)((_DWORD)a2 - LODWORD(v10[1].Children[0]));
      }
      Right = (int)a3;
      if ( a3 >= v10[1].Children[1] )
      {
        Right = (int)v10[1].Right;
      }
      v18 = Right - LODWORD(v10[1].Children[0]);
      while ( (unsigned int)v16 <= v18 )
      {
        ++*((_BYTE *)&v10[1].0 + v16);
        v16 = (unsigned int)(v16 + 1);
      }
    }
    v19 = v10[1].Children[1];
    if ( a3 > v19 )
    {
      p_Root = &Tree->Root;
      a2 = (_RTL_BALANCED_NODE *)((char *)v19->Children + 1);
      continue;
    }
    return 0LL;
  }
}
