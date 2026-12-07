/*
 * XREFs of RtlRbInsertNodeEx
 * Callers:
 *     EtwpInsertGuidEntry
 *     EtwpInsertRegistration
 *     LdrpAddRedirectedFunction
 *     LdrpCheckForRetryLoading
 *     LdrpInsertModuleToIndexLockHeld
 *     RtlCompareExchangePointerMapping
 *     RtlpCreateWnfNameSubscription
 *     RtlpHpLargeAlloc
 *     RtlpHpPgInsertBusyDescriptor
 *     RtlpHpSegFreeRangeInsert
 *     RtlpHpVaMgrFree
 *     RtlpHpVsChunkFree
 *     RtlpHpVsFreeChunkInsert
 * Callees:
 *     RtlpRbReportFatalError
 */

BOOLEAN RtlRbInsertNodeEx(PRTL_RB_TREE Tree, PRTL_BALANCED_NODE Parent, BOOLEAN Right, PRTL_BALANCED_NODE Node)
{
  __int64 v4; // rbx
  __int64 v5; // rdi
  unsigned __int64 v7; // rax
  _RTL_BALANCED_NODE *v8; // rcx
  unsigned __int64 v9; // rcx
  _RTL_BALANCED_NODE *Min; // rcx
  _RTL_BALANCED_NODE *v11; // rax
  $7D93978C745EB1C2D28075BAF55422B4 v12; // r15
  unsigned __int64 v13; // r14
  char v14; // dl
  __int64 v15; // r12
  _BOOL8 v16; // rbp
  _BOOL8 v17; // r9
  __int64 v18; // rcx
  unsigned __int64 v19; // rcx
  int v20; // r15d
  __int64 v21; // rcx
  __int64 v22; // rcx
  unsigned __int64 v23; // rcx
  __int64 v24; // rbp
  __int64 v25; // rax
  __int64 v26; // rdx
  unsigned __int64 v27; // rcx
  __int64 v28; // rax
  __int64 v29; // rcx
  _RTL_BALANCED_NODE *v30; // rbx
  unsigned __int64 Root; // rax
  unsigned __int64 v32; // rcx
  int v33; // ebx
  __int64 v34; // rcx
  unsigned __int64 v35; // r15
  __int64 v36; // rax
  unsigned __int64 v37; // rax
  __int64 v38; // rbp
  __int64 v39; // rdx
  unsigned __int64 v40; // rcx
  unsigned __int64 v41; // rax
  unsigned __int64 v42; // rcx
  __int64 v43; // rcx
  unsigned __int64 v44; // rax
  _RTL_BALANCED_NODE *v45; // rcx
  __int64 v47; // [rsp+28h] [rbp-40h]
  unsigned __int64 v48; // [rsp+78h] [rbp+10h]
  __int64 v49; // [rsp+88h] [rbp+20h] BYREF

  v4 = (__int64)Node;
  Node->Children[0] = 0LL;
  v5 = (__int64)Parent;
  Node->Children[1] = 0LL;
  LOBYTE(v7) = *(_BYTE *)&Tree->0 & 1;
  v49 = 0LL;
  if ( Parent )
  {
    v8 = (_RTL_BALANCED_NODE *)((unsigned __int64)Node ^ (unsigned __int64)Parent);
    if ( !(_BYTE)v7 )
    {
      v8 = Node;
    }
    Parent->Children[Right] = v8;
    v9 = (unsigned __int64)Node ^ (unsigned __int64)Parent;
    if ( (*(_BYTE *)&Tree->0 & 1) == 0 )
    {
      v9 = (unsigned __int64)Parent;
    }
    Node->ParentValue = v9 | 1;
    if ( !Right )
    {
      Min = Tree->Min;
      if ( ((unsigned __int8)Min & 1) != 0 )
      {
        if ( Min == (_RTL_BALANCED_NODE *)1 )
        {
          goto LABEL_10;
        }
        v11 = (_RTL_BALANCED_NODE *)((unsigned __int64)Min ^ ((unsigned __int64)Tree | 1));
      }
      else
      {
        v11 = Tree->Min;
      }
      if ( Parent == v11 )
      {
        if ( ((unsigned __int8)Min & 1) != 0 )
        {
          Tree->Min = (_RTL_BALANCED_NODE *)((unsigned __int64)Node ^ (unsigned __int64)Tree);
          Tree->0 = ($7D93978C745EB1C2D28075BAF55422B4)((unsigned __int8)Node ^ (unsigned __int8)Tree | 1);
        }
        else
        {
          Tree->Min = Node;
        }
      }
    }
    while ( 1 )
    {
LABEL_10:
      LOBYTE(v7) = *(_BYTE *)(v5 + 16);
      if ( (v7 & 1) == 0 )
      {
        return v7;
      }
      v12 = Tree->0;
      v13 = *(_QWORD *)(v5 + 16) & 0xFFFFFFFFFFFFFFFCuLL;
      v47 = v5;
      v14 = *(_BYTE *)&v12 & 1;
      if ( (*(_BYTE *)&v12 & 1) != 0 && v13 )
      {
        v13 ^= v5;
        v48 = v13;
        v15 = *(_QWORD *)v13;
      }
      else
      {
        v15 = *(_QWORD *)v13;
        v48 = *(_QWORD *)(v5 + 16) & 0xFFFFFFFFFFFFFFFCuLL;
        if ( !v14 )
        {
          goto LABEL_19;
        }
      }
      if ( v15 )
      {
        v15 ^= v13;
      }
LABEL_19:
      v16 = v15 == v5;
      v17 = v15 != v5;
      v18 = *(_QWORD *)(v13 + 8 * v16);
      if ( v14 )
      {
        if ( !v18 )
        {
          goto LABEL_21;
        }
        v18 ^= v13;
      }
      if ( !v18 || (*(_BYTE *)(v18 + 16) & 1) == 0 )
      {
LABEL_21:
        if ( Right != v17 )
        {
          v19 = *(_QWORD *)(v4 + 16) & 0xFFFFFFFFFFFFFFFCuLL;
          v20 = *(_BYTE *)&v12 & 1;
          if ( v20 && v19 )
          {
            v19 ^= v4;
          }
          if ( v19 != v5 )
          {
            RtlpRbReportFatalError(v19, v5, v4);
          }
          v21 = *(_QWORD *)(v5 + 8 * v16);
          if ( v20 && v21 )
          {
            v21 ^= v5;
          }
          if ( v21 != v4 )
          {
            RtlpRbReportFatalError(v21, v4, v5);
          }
          v22 = *(_QWORD *)(v13 + 8 * v17);
          if ( v20 && v22 )
          {
            v22 ^= v13;
          }
          if ( v22 != v5 )
          {
            RtlpRbReportFatalError(v22, v5, v13);
          }
          v23 = *(_QWORD *)(v5 + 16) & 0xFFFFFFFFFFFFFFFCuLL;
          if ( v20 && v23 )
          {
            v23 ^= v5;
          }
          if ( v23 != v13 )
          {
            RtlpRbReportFatalError(v23, v13, v5);
          }
          if ( v20 )
          {
            *(_QWORD *)(v13 + 8 * v17) = v4 ^ v13;
            *(_QWORD *)(v4 + 16) &= 3uLL;
            *(_QWORD *)(v4 + 16) |= v13 ^ v4;
            v24 = *(_QWORD *)(v4 + 8 * v17);
            if ( v24 )
            {
              v24 ^= v4;
            }
          }
          else
          {
            *(_QWORD *)(v13 + 8 * v17) = v4;
            *(_QWORD *)(v4 + 16) &= 3uLL;
            *(_QWORD *)(v4 + 16) |= v13;
            v24 = *(_QWORD *)(v4 + 8 * v17);
          }
          if ( v24 )
          {
            v26 = *(_QWORD *)(v24 + 16);
            v27 = v26 & 0xFFFFFFFFFFFFFFFCuLL;
            if ( v20 && v27 )
            {
              v27 ^= v24;
            }
            if ( v27 != v4 )
            {
              RtlpRbReportFatalError(v27, v4, v24);
            }
            v28 = v5;
            if ( v20 )
            {
              v28 = v5 ^ v24;
            }
            *(_QWORD *)(v24 + 16) = v28 | v26 & 3;
          }
          if ( v20 && v24 )
          {
            *(_QWORD *)(v5 + 8LL * (v15 == v5)) = v5 ^ v24;
LABEL_101:
            *(_QWORD *)(v4 + 8LL * (v15 != v5)) = v4 ^ v5;
            v29 = v4 ^ v5;
          }
          else
          {
            *(_QWORD *)(v5 + 8LL * (v15 == v5)) = v24;
            if ( v20 )
            {
              goto LABEL_101;
            }
            v29 = v4;
            *(_QWORD *)(v4 + 8LL * (v15 != v5)) = v5;
          }
          *(_QWORD *)(v5 + 16) = v29 | *(_DWORD *)(v5 + 16) & 3;
          v5 = v4;
        }
        v30 = Tree->Min;
        Root = (unsigned __int64)Tree->Root;
        if ( ((unsigned __int8)v30 & 1) != 0 && Root )
        {
          Root ^= (unsigned __int64)Tree;
        }
        v49 = Root;
        v32 = *(_QWORD *)(v5 + 16) & 0xFFFFFFFFFFFFFFFCuLL;
        v33 = (unsigned __int8)v30 & 1;
        if ( v33 && v32 )
        {
          v32 ^= v5;
        }
        if ( v32 != v13 )
        {
          RtlpRbReportFatalError(v32, v13, v5);
        }
        v34 = *(_QWORD *)(v13 + 8LL * (v15 != v47));
        if ( v33 && v34 )
        {
          v34 ^= v13;
        }
        if ( v34 != v5 )
        {
          RtlpRbReportFatalError(v34, v5, v13);
        }
        v35 = *(_QWORD *)(v13 + 16) & 0xFFFFFFFFFFFFFFFCuLL;
        if ( v33 )
        {
          if ( v35 )
          {
            v35 ^= v13;
            goto LABEL_76;
          }
        }
        else
        {
LABEL_76:
          if ( v35 )
          {
            v36 = *(_QWORD *)(v35 + 8);
            if ( v33 && v36 )
            {
              v36 ^= v35;
            }
            if ( v36 == v13 )
            {
              v37 = v5;
              if ( v33 )
              {
                v37 = v5 ^ v35;
              }
              *(_QWORD *)(v35 + 8) = v37;
            }
            else
            {
              v43 = *(_QWORD *)v35;
              if ( v33 && v43 )
              {
                v43 ^= v35;
              }
              if ( v43 != v13 )
              {
                RtlpRbReportFatalError(v43, v13, v35);
              }
              v44 = v5;
              if ( v33 )
              {
                v44 = v5 ^ v35;
              }
              *(_QWORD *)v35 = v44;
            }
            goto LABEL_82;
          }
        }
        if ( v49 != v13 )
        {
          RtlpRbReportFatalError(v49, v13, (__int64)&v49);
        }
        v49 = v5;
LABEL_82:
        if ( v33 && v35 )
        {
          v35 ^= v5;
        }
        *(_QWORD *)(v5 + 16) = v35 | *(_DWORD *)(v5 + 16) & 3;
        v38 = *(_QWORD *)(v5 + 8LL * (v15 == v47));
        if ( v33 )
        {
          if ( v38 )
          {
            v38 ^= v5;
            goto LABEL_86;
          }
        }
        else
        {
LABEL_86:
          if ( v38 )
          {
            v39 = *(_QWORD *)(v38 + 16);
            v40 = v39 & 0xFFFFFFFFFFFFFFFCuLL;
            if ( v33 && v40 )
            {
              v40 ^= v38;
            }
            if ( v40 != v5 )
            {
              RtlpRbReportFatalError(v40, v5, v38);
            }
            v41 = v13;
            if ( v33 )
            {
              v41 = v13 ^ v38;
            }
            *(_QWORD *)(v38 + 16) = v41 | v39 & 3;
          }
        }
        if ( v33 && v38 )
        {
          *(_QWORD *)(v48 + 8LL * (v15 != v47)) = v13 ^ v38;
LABEL_98:
          *(_QWORD *)(v5 + 8LL * (v15 == v47)) = v5 ^ v13;
          v42 = v5 ^ v13;
        }
        else
        {
          *(_QWORD *)(v13 + 8LL * (v15 != v47)) = v38;
          if ( v33 )
          {
            goto LABEL_98;
          }
          v42 = v5;
          *(_QWORD *)(v5 + 8LL * (v15 == v47)) = v13;
        }
        v7 = v42 | *(_DWORD *)(v13 + 16) & 3;
        *(_QWORD *)(v13 + 16) = v7;
        if ( (*(_BYTE *)&Tree->0 & 1) != 0 )
        {
          v45 = 0LL;
          LOBYTE(v7) = (unsigned __int8)Tree ^ v49;
          if ( v49 )
          {
            v45 = (_RTL_BALANCED_NODE *)((unsigned __int64)Tree ^ v49);
          }
          Tree->Root = v45;
          *(_BYTE *)(v13 + 16) |= 1u;
          *(_BYTE *)(v5 + 16) &= ~1u;
        }
        else
        {
          Tree->Root = (_RTL_BALANCED_NODE *)v49;
          *(_BYTE *)(v13 + 16) |= 1u;
          *(_BYTE *)(v5 + 16) &= ~1u;
        }
        return v7;
      }
      *(_BYTE *)(v5 + 16) = v7 & 0xFE;
      *(_BYTE *)(v18 + 16) &= ~1u;
      v7 = *(_QWORD *)(v13 + 16);
      v5 = v7 & 0xFFFFFFFFFFFFFFFCuLL;
      if ( (*(_BYTE *)&Tree->0 & 1) != 0 )
      {
        if ( !v5 )
        {
          return v7;
        }
        v5 ^= v13;
      }
      if ( !v5 )
      {
        return v7;
      }
      v4 = v13;
      *(_BYTE *)(v13 + 16) = v7 | 1;
      v25 = *(_QWORD *)v5;
      if ( (*(_BYTE *)&Tree->0 & 1) != 0 && v25 )
      {
        v25 ^= v5;
      }
      Right = v13 != v25;
    }
  }
  if ( (_BYTE)v7 )
  {
    Tree->Root = (_RTL_BALANCED_NODE *)((unsigned __int64)Node ^ (unsigned __int64)Tree);
    Tree->Min = (_RTL_BALANCED_NODE *)((unsigned __int64)Node ^ (unsigned __int64)Tree);
    LOBYTE(v7) = (unsigned __int8)Node ^ (unsigned __int8)Tree | 1;
    Tree->0 = ($7D93978C745EB1C2D28075BAF55422B4)v7;
  }
  else
  {
    Tree->Root = Node;
    Tree->Min = Node;
  }
  Node->ParentValue = 0LL;
  return v7;
}
