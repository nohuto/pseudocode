/*
 * XREFs of MxCreateNodeFreeZeroList
 * Callers:
 *     MxCreateSparsePfnDatabase
 * Callees:
 *     MxCreateFreePages
 *     MxFindFreePageDescriptor
 */

unsigned __int64 __fastcall MxCreateNodeFreeZeroList(unsigned int a1)
{
  __int64 v2; // rsi
  int v3; // ebp
  unsigned __int64 v4; // rdi
  unsigned __int64 result; // rax
  unsigned __int64 v6; // r8
  _RTL_BALANCED_NODE *v7; // rdx
  unsigned __int64 ParentValue; // r8

  v2 = 250LL * a1;
  v3 = 0;
  v4 = 0x100000LL;
  result = MxBootState[v2 + 22];
  if ( result <= 0x100000 )
  {
    v4 = MxBootState[v2 + 22];
    if ( !result )
    {
      return result;
    }
  }
  do
  {
    result = qword_1410018B0[v2];
    if ( result )
    {
      if ( v4 <= MxBootState[v2 + 16] )
      {
        goto LABEL_7;
      }
      v3 = 1;
    }
    result = MxFindFreePageDescriptor(a1);
    if ( !result )
    {
      break;
    }
LABEL_7:
    v6 = *(_QWORD *)(result + 40);
    if ( v4 <= v6 )
    {
      v6 = v4;
    }
    result = MxCreateFreePages((_RTL_RB_TREE *)&MxBootState[v2], (_RTL_BALANCED_NODE *)result, v6);
    if ( !result )
    {
      break;
    }
    v4 -= result;
  }
  while ( v4 );
  if ( v4 )
  {
    if ( v3 )
    {
      v7 = (_RTL_BALANCED_NODE *)MxBootState[v2 + 24];
      if ( v7 )
      {
        ParentValue = v7[1].ParentValue;
        if ( v4 <= ParentValue )
        {
          ParentValue = v4;
        }
        return MxCreateFreePages((_RTL_RB_TREE *)&MxBootState[v2], v7, ParentValue);
      }
    }
  }
  return result;
}
