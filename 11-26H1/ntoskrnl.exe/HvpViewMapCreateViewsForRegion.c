/*
 * XREFs of HvpViewMapCreateViewsForRegion
 * Callers:
 *     HvpViewMapExtendStorage
 *     HvpViewMapStart
 * Callees:
 *     CmSiGetMemoryAllocationGranularity
 *     HvpViewMapCreateView
 *     HvpViewMapFreeView
 *     HvpViewMapMakeViewRangeValid
 *     RtlRbInsertNodeEx
 */

__int64 __fastcall HvpViewMapCreateViewsForRegion(ULONG_PTR a1, __int64 a2, __int64 a3, char a4)
{
  PRTL_BALANCED_NODE **v4; // rbx
  __int64 MemoryAllocationGranularity; // rcx
  __int64 v9; // rax
  __int64 v10; // r14
  LARGE_INTEGER v11; // r10
  __int64 v12; // rax
  __int64 i; // r8
  __int64 j; // rdx
  __int64 v15; // rdi
  __int64 v16; // rbx
  int View; // esi
  __int64 v18; // r9
  PRTL_BALANCED_NODE *v19; // rax
  PRTL_BALANCED_NODE v20; // rcx
  _RTL_BALANCED_NODE *v21; // rax
  _RTL_BALANCED_NODE **v22; // rdi
  unsigned __int64 v23; // rdx
  BOOLEAN v24; // r8
  unsigned __int64 v25; // rax
  _RTL_BALANCED_NODE *v26; // rax
  PRTL_BALANCED_NODE v27; // rax
  _RTL_BALANCED_NODE *v29; // rcx
  _RTL_BALANCED_NODE *v30; // rcx
  __int64 v31; // [rsp+30h] [rbp-20h]
  PRTL_BALANCED_NODE Node; // [rsp+38h] [rbp-18h] BYREF
  PRTL_BALANCED_NODE *p_Node; // [rsp+40h] [rbp-10h]
  PRTL_BALANCED_NODE **v34; // [rsp+98h] [rbp+48h] BYREF
  __int64 v35; // [rsp+A0h] [rbp+50h]
  char v36; // [rsp+A8h] [rbp+58h]

  v36 = a4;
  v4 = 0LL;
  p_Node = &Node;
  v34 = 0LL;
  Node = (PRTL_BALANCED_NODE)&Node;
  MemoryAllocationGranularity = CmSiGetMemoryAllocationGranularity();
  v35 = MemoryAllocationGranularity;
  v9 = -MemoryAllocationGranularity;
  v10 = 0x200000LL;
  v31 = -MemoryAllocationGranularity;
  while ( a2 < a3 )
  {
    v11.QuadPart = a2 & v9;
    v12 = a3 - v11.QuadPart;
    if ( v10 <= a3 - v11.QuadPart )
    {
      v15 = v10 + v11.QuadPart;
      v16 = v10 + v11.QuadPart;
    }
    else
    {
      for ( i = MemoryAllocationGranularity; i < v12; i *= 2LL )
      {
        ;
      }
      for ( j = 2 * i; v11.QuadPart + j - a3 <= a3 / 8; j *= 2LL )
      {
        i = j;
      }
      if ( i >= v10 )
      {
        i = v10;
      }
      v15 = i + v11.QuadPart;
      if ( (*(_DWORD *)(a1 + 32) & 1) != 0 && v15 >= *(_QWORD *)(a1 + 16) )
      {
        v15 = *(_QWORD *)(a1 + 16);
      }
      v16 = a3;
    }
    View = HvpViewMapCreateView(a1, v11, v15, (__int64 *)&v34);
    if ( View < 0 )
    {
      MemoryAllocationGranularity = v35;
      v4 = v34;
      if ( v10 <= v35 )
      {
        goto LABEL_33;
      }
      v10 /= 2LL;
    }
    else
    {
      v18 = v16;
      v4 = v34;
      View = HvpViewMapMakeViewRangeValid(a1, v34, a2, v18, v36);
      if ( View < 0 )
      {
        goto LABEL_33;
      }
      v19 = p_Node;
      if ( *p_Node != (PRTL_BALANCED_NODE)&Node )
      {
        goto LABEL_17;
      }
      v4[1] = p_Node;
      *v4 = &Node;
      a2 = v15;
      MemoryAllocationGranularity = v35;
      *v19 = (PRTL_BALANCED_NODE)v4;
      p_Node = (PRTL_BALANCED_NODE *)v4;
      v4 = 0LL;
      v34 = 0LL;
    }
    v9 = v31;
  }
  v20 = Node;
  if ( (PRTL_BALANCED_NODE *)Node->Children[1] != &Node
    || (v21 = Node->Children[0], Node->Children[0]->Children[1] != Node) )
  {
LABEL_17:
    __fastfail(3u);
  }
  Node = Node->Children[0];
  v21->Children[1] = (_RTL_BALANCED_NODE *)&Node;
  if ( v20 != (PRTL_BALANCED_NODE)&Node )
  {
    v22 = (_RTL_BALANCED_NODE **)(a1 + 40);
    v4 = 0LL;
    do
    {
      v23 = (unsigned __int64)*v22;
      if ( (*(_BYTE *)(a1 + 48) & 1) != 0 && v23 )
      {
        v23 ^= (unsigned __int64)v22;
      }
      v24 = 0;
      if ( v23 )
      {
        while ( 1 )
        {
          if ( (signed __int64)v20[1].ParentValue < *(_QWORD *)(v23 + 40) )
          {
            v25 = *(_QWORD *)v23;
            if ( (*(_BYTE *)(a1 + 48) & 1) != 0 )
            {
              if ( !v25 )
              {
                goto LABEL_58;
              }
              v25 ^= v23;
            }
            if ( !v25 )
            {
LABEL_58:
              v24 = 0;
              break;
            }
          }
          else
          {
            v25 = *(_QWORD *)(v23 + 8);
            if ( (*(_BYTE *)(a1 + 48) & 1) != 0 )
            {
              if ( !v25 )
              {
                goto LABEL_28;
              }
              v25 ^= v23;
            }
            if ( !v25 )
            {
LABEL_28:
              v24 = 1;
              break;
            }
          }
          v23 = v25;
        }
      }
      RtlRbInsertNodeEx((PRTL_RB_TREE)(a1 + 40), (PRTL_BALANCED_NODE)v23, v24, v20);
      v20 = Node;
      if ( (PRTL_BALANCED_NODE *)Node->Children[1] != &Node )
      {
        goto LABEL_17;
      }
      v26 = Node->Children[0];
      if ( Node->Children[0]->Children[1] != Node )
      {
        goto LABEL_17;
      }
      Node = Node->Children[0];
      v26->Children[1] = (_RTL_BALANCED_NODE *)&Node;
    }
    while ( v20 != (PRTL_BALANCED_NODE)&Node );
  }
  View = 0;
LABEL_33:
  if ( v4 )
  {
    HvpViewMapFreeView(a1, (__int64)v4);
  }
  v27 = Node;
  if ( Node != (PRTL_BALANCED_NODE)&Node )
  {
    if ( (PRTL_BALANCED_NODE *)Node->Children[1] == &Node )
    {
      v29 = Node->Children[0];
      if ( Node->Children[0]->Children[1] == Node )
      {
        Node = Node->Children[0];
        v29->Children[1] = (_RTL_BALANCED_NODE *)&Node;
        while ( 1 )
        {
          HvpViewMapFreeView(a1, (__int64)v27);
          v27 = Node;
          if ( (PRTL_BALANCED_NODE *)Node->Children[1] != &Node )
          {
            break;
          }
          v30 = Node->Children[0];
          if ( Node->Children[0]->Children[1] != Node )
          {
            break;
          }
          Node = Node->Children[0];
          v30->Children[1] = (_RTL_BALANCED_NODE *)&Node;
          if ( v27 == (PRTL_BALANCED_NODE)&Node )
          {
            return (unsigned int)View;
          }
        }
      }
    }
    goto LABEL_17;
  }
  return (unsigned int)View;
}
