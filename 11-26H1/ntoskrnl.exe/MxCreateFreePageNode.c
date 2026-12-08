/*
 * XREFs of MxCreateFreePageNode
 * Callers:
 *     MxCreateFreePages
 * Callees:
 *     MxGetPage
 *     MxGetSplitDescriptor
 *     MxInsertFreeZeroMemoryDescriptor
 *     MxRemoveFreeZeroMemoryDescriptor
 */

unsigned __int64 __fastcall MxCreateFreePageNode(
        PRTL_RB_TREE Tree,
        _RTL_BALANCED_NODE *a2,
        unsigned __int64 a3,
        _RTL_BALANCED_NODE *a4)
{
  unsigned __int64 v5; // rsi
  _RTL_BALANCED_NODE *v6; // rdi
  unsigned int v8; // r12d
  unsigned __int64 v9; // rbx
  unsigned __int64 result; // rax
  _RTL_BALANCED_NODE *v11; // rax
  _RTL_BALANCED_NODE *v12; // rbx
  PRTL_BALANCED_NODE v13; // rdx
  _RTL_BALANCED_NODE *v14; // rax
  unsigned __int64 v15; // r9
  unsigned __int64 v16; // r13
  _RTL_BALANCED_NODE *SplitDescriptor; // rbx
  int v18; // r14d
  unsigned __int64 v19; // rdx
  unsigned int v20; // eax
  __int64 Page; // r10
  _RTL_BALANCED_NODE *v22; // rcx
  unsigned __int64 ParentValue; // rdx
  unsigned int v24; // ecx
  _RTL_BALANCED_NODE *v25; // r10
  _RTL_BALANCED_NODE *v26; // rax
  unsigned __int64 v27; // [rsp+70h] [rbp+8h]

  v5 = a3;
  v6 = a2;
  if ( a2 == Tree[12].Root )
  {
    v15 = 0LL;
    v16 = 512LL;
    v27 = 0LL;
    SplitDescriptor = 0LL;
    v18 = 5;
    while ( 1 )
    {
      while ( 1 )
      {
        if ( v15 == v5 )
        {
          return v15;
        }
        if ( (unsigned int)(32 - *(_DWORD *)&Tree[12].0) < 2 )
        {
          byte_140E2F192 |= 4u;
          return v15;
        }
        v19 = v16;
        if ( v5 - v15 < v16 )
        {
          v16 = 1LL;
        }
        v20 = v18 & 0xFFFFFFFE;
        if ( v5 - v15 >= v19 )
        {
          v20 = v18;
        }
        v18 = v20;
        Page = MxGetPage(*(_DWORD *)&Tree[11].0, v20);
        if ( Page != -1 )
        {
          break;
        }
        if ( (v18 & 1) == 0 )
        {
          return v27;
        }
        v18 &= ~1u;
        v16 = 1LL;
LABEL_25:
        v15 = v27;
      }
      v15 = v16 + v27;
      v27 += v16;
      if ( !SplitDescriptor )
      {
        break;
      }
      v22 = SplitDescriptor[1].Children[1];
      ParentValue = SplitDescriptor[1].ParentValue;
      if ( (_RTL_BALANCED_NODE *)((char *)v22 + ParentValue) != (_RTL_BALANCED_NODE *)Page )
      {
        if ( (_RTL_BALANCED_NODE *)(Page + v16) != v22 )
        {
          break;
        }
        SplitDescriptor[1].Children[1] = (_RTL_BALANCED_NODE *)((char *)v22 - v16);
      }
      SplitDescriptor[1].ParentValue = ParentValue + v16;
    }
    SplitDescriptor = (_RTL_BALANCED_NODE *)MxGetSplitDescriptor((__int64)Tree, v6);
    v24 = HIDWORD(SplitDescriptor[1].Left) & 0xFFFFFFFD;
    SplitDescriptor[1].Children[1] = v25;
    SplitDescriptor[1].ParentValue = v16;
    HIDWORD(SplitDescriptor[1].Left) = v24 | 4;
    v26 = a4->Children[1];
    if ( v26->Children[0] != a4 )
    {
      goto LABEL_33;
    }
    SplitDescriptor->Children[0] = a4;
    SplitDescriptor->Children[1] = v26;
    v26->Children[0] = SplitDescriptor;
    a4->Children[1] = SplitDescriptor;
    goto LABEL_25;
  }
  v8 = 32 - *(_DWORD *)&Tree[12].0;
  v9 = a2[1].ParentValue;
  if ( a3 < v9 )
  {
    if ( v8 < 2 )
    {
      byte_140E2F192 |= 2u;
      return 0LL;
    }
  }
  else if ( !v8 )
  {
    byte_140E2F192 |= 1u;
    return 0LL;
  }
  MxRemoveFreeZeroMemoryDescriptor(Tree, a2);
  if ( v5 < v9 )
  {
    v11 = (_RTL_BALANCED_NODE *)MxGetSplitDescriptor((__int64)Tree, v6);
    v6[1].Children[1] = (_RTL_BALANCED_NODE *)((char *)v6[1].Children[1] + v5);
    v6[1].ParentValue -= v5;
    v12 = v11;
    MxInsertFreeZeroMemoryDescriptor((__int64)Tree, v13);
    v6 = v12;
    v12[1].ParentValue = v5;
  }
  else
  {
    v5 = v9;
  }
  if ( (HIDWORD(v6[1].Left) & 6) != 4 )
  {
    HIDWORD(v6[1].Left) = HIDWORD(v6[1].Left) & 0xFFFFFFF9 | 2;
  }
  v14 = a4->Children[1];
  if ( v14->Children[0] != a4 )
  {
LABEL_33:
    __fastfail(3u);
  }
  v6->Children[1] = v14;
  v6->Children[0] = a4;
  v14->Children[0] = v6;
  result = v5;
  a4->Children[1] = v6;
  return result;
}
