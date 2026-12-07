/*
 * XREFs of MxInsertFreeZeroMemoryDescriptor
 * Callers:
 *     MxConstructLoaderMemoryTree
 *     MxCreateFreePageNode
 * Callees:
 *     MxUpdateBootNodeFreePageCount
 *     RtlRbInsertNodeEx
 */

__int64 __fastcall MxInsertFreeZeroMemoryDescriptor(__int64 Tree, PRTL_BALANCED_NODE Node)
{
  unsigned __int64 ParentValue; // rcx
  unsigned __int64 v5; // rdx
  BOOLEAN v6; // r8
  unsigned __int64 v7; // rax
  _RTL_BALANCED_NODE *v8; // r8
  __int64 v9; // rax
  _RTL_BALANCED_NODE *v10; // rdx
  __int64 v11; // rax

  ParentValue = Node[1].ParentValue;
  if ( ParentValue < 0x40000 )
  {
    v8 = (_RTL_BALANCED_NODE *)((ParentValue < 0x200 ? 0x20 : 0) + Tree + 16);
    v9 = ParentValue < 0x200 ? 0x20 : 0;
    v10 = *(_RTL_BALANCED_NODE **)(v9 + Tree + 24);
    if ( v10->Children[0] != v8 )
    {
      __fastfail(3u);
    }
    Node->Children[0] = v8;
    Node->Children[1] = v10;
    v10->Children[0] = Node;
    *(_QWORD *)(v9 + Tree + 24) = Node;
    v11 = ParentValue < 0x200 ? 0x20 : 0;
    ++*(_QWORD *)(v11 + Tree + 40);
    *(_QWORD *)(v11 + Tree + 32) += Node[1].ParentValue;
  }
  else
  {
    v5 = *(_QWORD *)Tree;
    if ( (*(_BYTE *)(Tree + 8) & 1) != 0 && v5 )
    {
      v5 ^= Tree;
    }
    v6 = 0;
    if ( v5 )
    {
      while ( 1 )
      {
        if ( ParentValue <= *(_QWORD *)(v5 + 40) )
        {
          v7 = *(_QWORD *)(v5 + 8);
          if ( (*(_BYTE *)(Tree + 8) & 1) != 0 )
          {
            if ( !v7 )
            {
              goto LABEL_17;
            }
            v7 ^= v5;
          }
          if ( !v7 )
          {
LABEL_17:
            v6 = 1;
            break;
          }
        }
        else
        {
          v7 = *(_QWORD *)v5;
          if ( (*(_BYTE *)(Tree + 8) & 1) != 0 )
          {
            if ( !v7 )
            {
              break;
            }
            v7 ^= v5;
          }
          if ( !v7 )
          {
            break;
          }
        }
        v5 = v7;
      }
    }
    RtlRbInsertNodeEx((PRTL_RB_TREE)Tree, (PRTL_BALANCED_NODE)v5, v6, Node);
  }
  return MxUpdateBootNodeFreePageCount(Tree, Node[1].ParentValue, 1);
}
