/*
 * XREFs of MxRemoveFreeZeroMemoryDescriptor
 * Callers:
 *     MxCreateFreePageNode
 *     MxGetFreePageDescriptor
 * Callees:
 *     MxUpdateBootNodeFreePageCount
 *     RtlRbRemoveNode
 */

__int64 __fastcall MxRemoveFreeZeroMemoryDescriptor(PRTL_RB_TREE Tree, _RTL_BALANCED_NODE *a2)
{
  unsigned __int64 ParentValue; // rcx
  _RTL_BALANCED_NODE *v5; // rax
  _RTL_BALANCED_NODE *v6; // rdx
  __int64 v7; // rax

  ParentValue = a2[1].ParentValue;
  if ( ParentValue < 0x40000 )
  {
    v5 = a2->Children[0];
    if ( a2->Children[0]->Children[1] != a2 || (v6 = a2->Children[1], v6->Children[0] != a2) )
    {
      __fastfail(3u);
    }
    v6->Children[0] = v5;
    v5->Children[1] = v6;
    v7 = ParentValue < 0x200 ? 0x20 : 0;
    --*(_RTL_BALANCED_NODE **)((char *)&Tree[2].Min + v7);
    *(_RTL_BALANCED_NODE **)((char *)&Tree[2].Root + v7) = (_RTL_BALANCED_NODE *)(*(char **)((char *)&Tree[2].Root + v7)
                                                                                - a2[1].ParentValue);
  }
  else
  {
    RtlRbRemoveNode(Tree, a2);
  }
  return MxUpdateBootNodeFreePageCount((__int64)Tree, a2[1].ParentValue, 0);
}
