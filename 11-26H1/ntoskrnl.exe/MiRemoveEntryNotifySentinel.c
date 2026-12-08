/*
 * XREFs of MiRemoveEntryNotifySentinel
 * Callers:
 *     MiMoveUnusedSubsectionsToDeleteOnClose
 *     MiPruneUnusedList
 *     MiUnlinkAllAgingEntries
 *     MiUnlinkHardLimitWorkingSet
 *     MiUnlinkUnusedControlArea
 *     MiUnlinkUnusedSubsection
 * Callees:
 *     RtlAvlInsertNodeEx
 *     RtlAvlRemoveNode
 */

unsigned __int64 __fastcall MiRemoveEntryNotifySentinel(__int64 *a1, unsigned __int64 *a2)
{
  _QWORD *v2; // rbx
  unsigned __int64 result; // rax
  unsigned __int64 **v6; // rcx
  _QWORD *v7; // r8
  _QWORD *v8; // rdx
  _QWORD *v9; // r9
  _QWORD *v10; // r9
  unsigned __int64 v11; // rsi
  _QWORD **v12; // rcx
  _QWORD *v13; // rax
  _QWORD *i; // rax
  _QWORD *v15; // rdx
  bool v16; // r8
  _QWORD *v17; // rax
  _QWORD *v18; // rdx

  v2 = (_QWORD *)*a1;
  if ( *a1 )
  {
    do
    {
      if ( (unsigned __int64)a2 > v2[3] )
      {
        v2 = (_QWORD *)v2[1];
      }
      else
      {
        if ( (unsigned __int64)a2 >= v2[3] )
        {
          break;
        }
        v2 = (_QWORD *)*v2;
      }
    }
    while ( v2 );
    if ( v2 )
    {
      v11 = *a2;
      RtlAvlRemoveNode((struct _LIST_ENTRY *)a1, (__int64)v2);
      v2[3] = v11;
      v12 = (_QWORD **)(v2 + 4);
      v13 = (_QWORD *)*a1;
      if ( !*a1 )
      {
        goto LABEL_22;
      }
      do
      {
        if ( v11 > v13[3] )
        {
          v13 = (_QWORD *)v13[1];
        }
        else
        {
          if ( v11 >= v13[3] )
          {
            break;
          }
          v13 = (_QWORD *)*v13;
        }
      }
      while ( v13 );
      if ( v13 )
      {
        v7 = v13 + 4;
        while ( 1 )
        {
          v8 = *v12;
          if ( *v12 == v12 )
          {
            break;
          }
          if ( (_QWORD **)v8[1] != v12 )
          {
            goto LABEL_15;
          }
          v9 = (_QWORD *)*v8;
          if ( *(_QWORD **)(*v8 + 8LL) != v8 )
          {
            goto LABEL_15;
          }
          *v12 = v9;
          v9[1] = v12;
          *(v8 - 1) = v11;
          v10 = (_QWORD *)v13[5];
          if ( (_QWORD *)*v10 != v7 )
          {
            goto LABEL_15;
          }
          *v8 = v7;
          v8[1] = v10;
          *v10 = v8;
          v13[5] = v8;
        }
        v18 = (_QWORD *)v13[5];
        if ( (_QWORD *)*v18 != v7 )
        {
LABEL_15:
          __fastfail(3u);
        }
        *v12 = v7;
        v2[5] = v18;
        *v18 = v12;
        v13[5] = v12;
      }
      else
      {
LABEL_22:
        for ( i = *v12; i != v12; i = (_QWORD *)*i )
        {
          *(i - 1) = v11;
        }
        v15 = (_QWORD *)*a1;
        v16 = 0;
        if ( *a1 )
        {
          while ( 1 )
          {
            if ( v11 >= v15[3] )
            {
              v17 = (_QWORD *)v15[1];
              if ( !v17 )
              {
                v16 = 1;
                break;
              }
            }
            else
            {
              v17 = (_QWORD *)*v15;
              if ( !*v15 )
              {
                break;
              }
            }
            v15 = v17;
          }
        }
        RtlAvlInsertNodeEx((LIST_ENTRY *)a1, (unsigned __int64)v15, v16, v2);
      }
    }
  }
  result = *a2;
  if ( *(unsigned __int64 **)(*a2 + 8) != a2 )
  {
    goto LABEL_15;
  }
  v6 = (unsigned __int64 **)a2[1];
  if ( *v6 != a2 )
  {
    goto LABEL_15;
  }
  *v6 = (unsigned __int64 *)result;
  *(_QWORD *)(result + 8) = v6;
  return result;
}
