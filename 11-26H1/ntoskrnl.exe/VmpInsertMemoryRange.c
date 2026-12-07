/*
 * XREFs of VmpInsertMemoryRange
 * Callers:
 *     VmCreateMemoryRange
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     ExReleaseSpinLockExclusive
 *     RtlRbInsertNodeEx
 *     VmpFreeMemoryRanges
 */

__int64 __fastcall VmpInsertMemoryRange(PEX_SPIN_LOCK SpinLock, PRTL_BALANCED_NODE Node, __int64 a3)
{
  _RTL_BALANCED_NODE *ParentValue; // rsi
  struct _PRIVILEGE_SET **v7; // r15
  KIRQL v8; // al
  __int64 v9; // r8
  KIRQL v10; // r12
  _RTL_BALANCED_NODE **v11; // r10
  unsigned __int64 v12; // rcx
  unsigned __int64 v13; // rax
  unsigned __int64 v14; // rbp
  unsigned __int64 v15; // rbx
  unsigned __int64 v16; // rdx
  _RTL_BALANCED_NODE *v17; // r8
  unsigned __int64 v18; // rax
  unsigned __int64 v19; // rdx
  BOOLEAN v20; // r8
  _RTL_BALANCED_NODE *v21; // r8
  unsigned __int64 v22; // rax
  unsigned int v23; // ebx
  unsigned __int64 v25; // rdx
  BOOLEAN v26; // r8
  _RTL_BALANCED_NODE *v27; // r8
  unsigned __int64 v28; // rax
  _RTL_BALANCED_NODE *v29; // rax
  _RTL_BALANCED_NODE *v30; // rcx
  _RTL_BALANCED_NODE **v31; // rdx
  _RTL_BALANCED_NODE *i; // rcx

  ParentValue = (_RTL_BALANCED_NODE *)Node[1].ParentValue;
  v7 = 0LL;
  v8 = ExAcquireSpinLockExclusive(SpinLock);
  v9 = *((_QWORD *)SpinLock + 15);
  v10 = v8;
  if ( v9 == -1 )
  {
    *((_QWORD *)SpinLock + 15) = a3;
  }
  else if ( v9 != a3 )
  {
    v23 = -1073740007;
    goto LABEL_35;
  }
  v11 = (_RTL_BALANCED_NODE **)(SpinLock + 2);
  v12 = *((_QWORD *)SpinLock + 1);
  if ( (SpinLock[4] & 1) != 0 && v12 )
  {
    v12 ^= (unsigned __int64)v11;
  }
  if ( v12 )
  {
    do
    {
      if ( ParentValue[2].Children[1] < (_RTL_BALANCED_NODE *)*(_QWORD *)(v12 + 24) )
      {
        v13 = *(_QWORD *)v12;
      }
      else
      {
        if ( ParentValue[2].Children[0] <= (_RTL_BALANCED_NODE *)*(_QWORD *)(v12 + 32) )
        {
          break;
        }
        v13 = *(_QWORD *)(v12 + 8);
      }
      if ( (SpinLock[4] & 1) != 0 && v13 )
      {
        v12 ^= v13;
      }
      else
      {
        v12 = v13;
      }
    }
    while ( v12 );
    if ( v12 )
    {
      goto LABEL_34;
    }
  }
  v14 = 0LL;
  v15 = (unsigned __int64)(SpinLock + 6);
  v16 = *((_QWORD *)SpinLock + 3);
  if ( (SpinLock[8] & 1) != 0 && v16 )
  {
    v16 ^= v15;
  }
  if ( !v16 )
  {
LABEL_23:
    v19 = (unsigned __int64)*v11;
    if ( (SpinLock[4] & 1) != 0 && v19 )
    {
      v19 ^= (unsigned __int64)v11;
    }
    v20 = 0;
    if ( v19 )
    {
      v21 = ParentValue[2].Children[0];
      while ( 1 )
      {
        if ( (unsigned __int64)v21 > *(_QWORD *)(v19 + 32) || (unsigned __int64)v21 >= *(_QWORD *)(v19 + 24) )
        {
          v22 = *(_QWORD *)(v19 + 8);
          if ( (SpinLock[4] & 1) != 0 )
          {
            if ( !v22 )
            {
              goto LABEL_42;
            }
            v22 ^= v19;
          }
          if ( !v22 )
          {
LABEL_42:
            v20 = 1;
            break;
          }
        }
        else
        {
          v22 = *(_QWORD *)v19;
          if ( (SpinLock[4] & 1) != 0 )
          {
            if ( !v22 )
            {
              goto LABEL_78;
            }
            v22 ^= v19;
          }
          if ( !v22 )
          {
LABEL_78:
            v20 = 0;
            break;
          }
        }
        v19 = v22;
      }
    }
    RtlRbInsertNodeEx((PRTL_RB_TREE)(SpinLock + 2), (PRTL_BALANCED_NODE)v19, v20, ParentValue + 1);
    if ( !v14 )
    {
      if ( (SpinLock[8] & 1) != 0 )
      {
        if ( *(_QWORD *)v15 )
        {
          v25 = *(_QWORD *)v15 ^ v15;
        }
        else
        {
          v25 = 0LL;
        }
      }
      else
      {
        v25 = *(_QWORD *)v15;
      }
      v26 = 0;
      if ( v25 )
      {
        v27 = Node[1].Children[0];
        while ( 1 )
        {
          if ( (unsigned __int64)v27 > *(_QWORD *)(v25 + 32) || (unsigned __int64)v27 >= *(_QWORD *)(v25 + 24) )
          {
            v28 = *(_QWORD *)(v25 + 8);
            if ( (SpinLock[8] & 1) != 0 )
            {
              if ( !v28 )
              {
                goto LABEL_57;
              }
              v28 ^= v25;
            }
            if ( !v28 )
            {
LABEL_57:
              v26 = 1;
              break;
            }
          }
          else
          {
            v28 = *(_QWORD *)v25;
            if ( (SpinLock[8] & 1) != 0 )
            {
              if ( !v28 )
              {
                goto LABEL_79;
              }
              v28 ^= v25;
            }
            if ( !v28 )
            {
LABEL_79:
              v26 = 0;
              break;
            }
          }
          v25 = v28;
        }
      }
      RtlRbInsertNodeEx((PRTL_RB_TREE)(SpinLock + 6), (PRTL_BALANCED_NODE)v25, v26, Node);
    }
    v23 = 0;
    goto LABEL_35;
  }
  v17 = Node[1].Children[1];
  while ( (unsigned __int64)v17 < *(_QWORD *)(v16 + 24) )
  {
    v18 = *(_QWORD *)v16;
LABEL_19:
    if ( (SpinLock[8] & 1) != 0 && v18 )
    {
      v16 ^= v18;
    }
    else
    {
      v16 = v18;
    }
    if ( !v16 )
    {
      goto LABEL_23;
    }
  }
  if ( Node[1].Children[0] > (_RTL_BALANCED_NODE *)*(_QWORD *)(v16 + 32) )
  {
    v18 = *(_QWORD *)(v16 + 8);
    goto LABEL_19;
  }
  if ( *(_RTL_BALANCED_NODE **)(v16 + 24) == Node[1].Children[0]
    && *(_RTL_BALANCED_NODE **)(v16 + 32) == v17
    && ((*(_DWORD *)(v16 + 72) & 2) != 0) == (((__int64)Node[3].Children[0] & 2) != 0) )
  {
    v29 = ParentValue->Children[0];
    if ( ParentValue->Children[0]->Children[1] != ParentValue
      || (v30 = ParentValue->Children[1], v30->Children[0] != ParentValue) )
    {
      __fastfail(3u);
    }
    v30->Children[0] = v29;
    v14 = v16;
    v29->Children[1] = v30;
    ParentValue->ParentValue = v16;
    v31 = (_RTL_BALANCED_NODE **)(v16 + 40);
    for ( i = *v31; i != (_RTL_BALANCED_NODE *)v31; i = i->Children[0] )
    {
      if ( i[2].Children[0] > ParentValue[2].Children[0] )
      {
        break;
      }
    }
    v7 = (struct _PRIVILEGE_SET **)Node;
    i->Children[1]->Children[0] = ParentValue;
    ParentValue->Children[1] = i->Children[1];
    i->Children[1] = ParentValue;
    ParentValue->Children[0] = i;
    goto LABEL_23;
  }
LABEL_34:
  v23 = -1073741800;
LABEL_35:
  ExReleaseSpinLockExclusive(SpinLock, v10);
  if ( v7 )
  {
    VmpFreeMemoryRanges(v7);
  }
  return v23;
}
