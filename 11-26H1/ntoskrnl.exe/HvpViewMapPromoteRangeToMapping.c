/*
 * XREFs of HvpViewMapPromoteRangeToMapping
 * Callers:
 *     HvpAddBin
 *     HvpRemapAndEnlistHiveBins
 * Callees:
 *     CmSiGetMemoryAllocationGranularity
 *     HvpViewMapCreateView
 *     HvpViewMapFindViewForFileOffset
 *     HvpViewMapFreeView
 *     HvpViewMapMakeViewRangeInvalid
 *     HvpViewMapMakeViewRangeValid
 *     HvpViewMapMigrateCOWData
 *     RtlRbInsertNodeEx
 *     RtlRbRemoveNode
 */

__int64 __fastcall HvpViewMapPromoteRangeToMapping(ULONG_PTR a1, int a2, unsigned int a3, __int64 *a4)
{
  __int64 v4; // r13
  __int64 v5; // r15
  bool v6; // zf
  _RTL_RB_TREE *v7; // r12
  __int64 v8; // rbx
  int v10; // ecx
  __int64 v11; // rax
  int ViewRangeValid; // edi
  __int64 MemoryAllocationGranularity; // rax
  int View; // eax
  PRTL_BALANCED_NODE v16; // rsi
  _RTL_BALANCED_NODE *i; // rdx
  __int64 ViewForFileOffset; // rax
  __int64 v19; // rdx
  _RTL_BALANCED_NODE *v20; // rdi
  unsigned __int64 Root; // rdx
  BOOLEAN v22; // r8
  unsigned __int64 v23; // rcx
  unsigned __int64 v24; // rax
  _QWORD *v25; // rax
  __int64 v26; // rcx
  __int64 v27; // rcx
  _RTL_BALANCED_NODE **v28; // rax
  _RTL_BALANCED_NODE *v29; // rax
  _RTL_BALANCED_NODE *v30; // r13
  _RTL_BALANCED_NODE **v31; // rax
  __int64 v32; // [rsp+30h] [rbp-20h]
  _QWORD **v33; // [rsp+38h] [rbp-18h] BYREF
  _RTL_BALANCED_NODE *v34; // [rsp+40h] [rbp-10h]
  PRTL_BALANCED_NODE Node; // [rsp+90h] [rbp+40h] BYREF
  __int64 *v36; // [rsp+A8h] [rbp+58h]

  v36 = a4;
  v4 = (unsigned int)(a2 + 4096);
  v32 = v4;
  v5 = v4 + a3;
  v34 = (_RTL_BALANCED_NODE *)&v33;
  v6 = (*(_BYTE *)(a1 + 48) & 1) == 0;
  v7 = (_RTL_RB_TREE *)(a1 + 40);
  v33 = &v33;
  v8 = *(_QWORD *)(a1 + 40);
  Node = 0LL;
  if ( !v6 && v8 )
  {
    v8 ^= (unsigned __int64)v7;
  }
  v10 = *(_BYTE *)(a1 + 48) & 1;
  while ( v8 )
  {
    if ( v4 < *(_QWORD *)(v8 + 40) )
    {
      v11 = *(_QWORD *)v8;
    }
    else
    {
      if ( v4 < *(_QWORD *)(v8 + 48) )
      {
        break;
      }
      v11 = *(_QWORD *)(v8 + 8);
    }
    if ( v10 && v11 )
    {
      v8 ^= v11;
    }
    else
    {
      v8 = v11;
    }
  }
  if ( *(_QWORD *)(v8 + 48) >= v5 )
  {
    *a4 = v4 + *(_QWORD *)(v8 + 56) - *(_QWORD *)(v8 + 24);
    return 0;
  }
  MemoryAllocationGranularity = CmSiGetMemoryAllocationGranularity();
  View = HvpViewMapCreateView(a1, (LARGE_INTEGER)(v4 & -MemoryAllocationGranularity), v5, (__int64 *)&Node);
  v16 = Node;
  ViewRangeValid = View;
  if ( View < 0 )
  {
    goto LABEL_39;
  }
  ViewRangeValid = HvpViewMapMakeViewRangeValid(a1, Node, v4, v5, 0);
  if ( ViewRangeValid < 0 )
  {
    goto LABEL_39;
  }
  for ( i = (_RTL_BALANCED_NODE *)v4; (__int64)i < v5; i = Node[2].Children[0] )
  {
    Node = (PRTL_BALANCED_NODE)HvpViewMapFindViewForFileOffset(a1, (__int64)i);
    ViewRangeValid = HvpViewMapMigrateCOWData(a1, v16, Node);
    if ( ViewRangeValid < 0 )
    {
      goto LABEL_39;
    }
  }
  ViewForFileOffset = HvpViewMapFindViewForFileOffset(a1, v5 - 1);
  v19 = *(_QWORD *)(v8 + 48);
  v20 = (_RTL_BALANCED_NODE *)ViewForFileOffset;
  if ( v19 < *(_QWORD *)(ViewForFileOffset + 40) )
  {
    do
    {
      v30 = (_RTL_BALANCED_NODE *)HvpViewMapFindViewForFileOffset(a1, v19);
      RtlRbRemoveNode(v7, v30);
      v31 = (_RTL_BALANCED_NODE **)v34;
      if ( v34->Children[0] != (_RTL_BALANCED_NODE *)&v33 )
      {
        goto LABEL_43;
      }
      v30->Children[1] = v34;
      v30->Children[0] = (_RTL_BALANCED_NODE *)&v33;
      *v31 = v30;
      v34 = v30;
      v19 = (__int64)v30[2].Children[0];
    }
    while ( v19 < (signed __int64)v20[1].ParentValue );
    v4 = v32;
  }
  if ( *(_QWORD *)(v8 + 40) == v4 )
  {
    RtlRbRemoveNode(v7, (PRTL_BALANCED_NODE)v8);
    v29 = v34;
    if ( v34->Children[0] != (_RTL_BALANCED_NODE *)&v33 )
    {
      goto LABEL_43;
    }
    *(_QWORD *)(v8 + 8) = v34;
    *(_QWORD *)v8 = &v33;
    v29->Children[0] = (_RTL_BALANCED_NODE *)v8;
    v34 = (_RTL_BALANCED_NODE *)v8;
  }
  else
  {
    HvpViewMapMakeViewRangeInvalid(a1, (_QWORD *)v8, v4, *(_QWORD *)(v8 + 48));
  }
  if ( v20[2].Children[0] == (_RTL_BALANCED_NODE *)v5 )
  {
    RtlRbRemoveNode(v7, v20);
    v28 = (_RTL_BALANCED_NODE **)v34;
    if ( v34->Children[0] == (_RTL_BALANCED_NODE *)&v33 )
    {
      v20->Children[1] = v34;
      v20->Children[0] = (_RTL_BALANCED_NODE *)&v33;
      *v28 = v20;
      v34 = v20;
      goto LABEL_26;
    }
LABEL_43:
    __fastfail(3u);
  }
  HvpViewMapMakeViewRangeInvalid(a1, v20, v20[1].ParentValue, v5);
LABEL_26:
  Root = (unsigned __int64)v7->Root;
  if ( (*(_BYTE *)(a1 + 48) & 1) != 0 && Root )
  {
    Root ^= (unsigned __int64)v7;
  }
  v22 = 0;
  if ( !Root )
  {
    goto LABEL_34;
  }
  while ( 1 )
  {
    if ( (signed __int64)v16[1].ParentValue >= *(_QWORD *)(Root + 40) )
    {
      v23 = *(_QWORD *)(Root + 8);
      if ( (*(_BYTE *)(a1 + 48) & 1) != 0 && v23 )
      {
        v24 = v23 ^ Root;
      }
      else
      {
        v24 = *(_QWORD *)(Root + 8);
      }
      if ( !v24 )
      {
        v22 = 1;
        goto LABEL_34;
      }
      goto LABEL_52;
    }
    v24 = *(_QWORD *)Root;
    if ( (*(_BYTE *)(a1 + 48) & 1) != 0 )
    {
      if ( !v24 )
      {
        break;
      }
      v24 ^= Root;
    }
    if ( !v24 )
    {
      break;
    }
LABEL_52:
    Root = v24;
  }
  v22 = 0;
LABEL_34:
  RtlRbInsertNodeEx(v7, (PRTL_BALANCED_NODE)Root, v22, v16);
  while ( 1 )
  {
    v25 = v33;
    if ( v33[1] != &v33 )
    {
      goto LABEL_43;
    }
    v26 = (__int64)*v33;
    if ( (_QWORD **)(*v33)[1] != v33 )
    {
      goto LABEL_43;
    }
    v33 = (_QWORD **)*v33;
    *(_QWORD *)(v26 + 8) = &v33;
    if ( v25 == &v33 )
    {
      break;
    }
    HvpViewMapFreeView(a1, (__int64)v25);
  }
  ViewRangeValid = 0;
  v27 = v4 + (char *)v16[2].Children[1] - (char *)v16[1].Children[0];
  v16 = 0LL;
  *v36 = v27;
LABEL_39:
  if ( v16 )
  {
    HvpViewMapFreeView(a1, (__int64)v16);
  }
  return (unsigned int)ViewRangeValid;
}
