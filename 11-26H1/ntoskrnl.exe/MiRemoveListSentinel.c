/*
 * XREFs of MiRemoveListSentinel
 * Callers:
 *     MiDeleteCachedSubsections
 *     MiMakeUnusedSegmentDeleteOnClose
 *     MiPruneUnusedList
 *     MiWalkAllHardLimitWorkingSets
 * Callees:
 *     RtlAvlInsertNodeEx
 *     RtlAvlRemoveNode
 */

unsigned __int64 __fastcall MiRemoveListSentinel(__int64 *a1, _QWORD *a2)
{
  unsigned __int64 v2; // rdi
  _QWORD *v5; // rdx
  _QWORD *v6; // rbx
  _QWORD *v7; // rax
  __int64 v8; // rcx
  _QWORD *v9; // rdx
  _QWORD *v10; // rcx
  _QWORD *v11; // rdx
  __int64 v12; // rdx
  _QWORD *v13; // rax
  bool v14; // r8
  _QWORD *v16; // rax
  _QWORD *v17; // rcx
  _QWORD *v18; // rdx
  _QWORD *v19; // r9

  v2 = a2[3];
  if ( v2 )
  {
    v5 = (_QWORD *)*a1;
    while ( v5 )
    {
      if ( v2 > v5[3] )
      {
        v5 = (_QWORD *)v5[1];
      }
      else
      {
        if ( v2 >= v5[3] )
        {
          break;
        }
        v5 = (_QWORD *)*v5;
      }
    }
    v6 = a2 + 4;
    if ( v5 == a2 )
    {
      RtlAvlRemoveNode((struct _LIST_ENTRY *)a1, (__int64)v5);
      v7 = (_QWORD *)*v6;
      if ( (_QWORD *)*v6 != v6 )
      {
        v8 = *v7;
        if ( *(_QWORD **)(*v7 + 8LL) == v7 )
        {
          v9 = (_QWORD *)v7[1];
          if ( (_QWORD *)*v9 == v7 )
          {
            *v9 = v8;
            *(_QWORD *)(v8 + 8) = v9;
            v10 = (_QWORD *)*v6;
            if ( (_QWORD *)*v6 == v6 )
            {
              v7[1] = v7;
              *v7 = v7;
            }
            else
            {
              if ( (_QWORD *)v10[1] != v6 )
              {
                goto LABEL_12;
              }
              v11 = (_QWORD *)a2[5];
              if ( (_QWORD *)*v11 != v6 )
              {
                goto LABEL_12;
              }
              *v11 = v10;
              v10[1] = v11;
              v12 = *v10;
              if ( *(_QWORD **)(*v10 + 8LL) != v10 )
              {
                goto LABEL_12;
              }
              *v7 = v12;
              v7[1] = v10;
              *(_QWORD *)(v12 + 8) = v7;
              *v10 = v7;
            }
            v18 = (_QWORD *)*a1;
            v19 = v7 - 4;
            v14 = 0;
            if ( *a1 )
            {
              while ( 1 )
              {
                if ( v2 >= v18[3] )
                {
                  v13 = (_QWORD *)v18[1];
                  if ( !v13 )
                  {
                    v14 = 1;
                    break;
                  }
                }
                else
                {
                  v13 = (_QWORD *)*v18;
                  if ( !*v18 )
                  {
                    break;
                  }
                }
                v18 = v13;
              }
            }
            RtlAvlInsertNodeEx((LIST_ENTRY *)a1, (unsigned __int64)v18, v14, v19);
            return v2;
          }
        }
LABEL_12:
        __fastfail(3u);
      }
    }
    else
    {
      v16 = (_QWORD *)*v6;
      if ( *(_QWORD **)(*v6 + 8LL) != v6 )
      {
        goto LABEL_12;
      }
      v17 = (_QWORD *)a2[5];
      if ( (_QWORD *)*v17 != v6 )
      {
        goto LABEL_12;
      }
      *v17 = v16;
      v16[1] = v17;
    }
    return v2;
  }
  return 0LL;
}
