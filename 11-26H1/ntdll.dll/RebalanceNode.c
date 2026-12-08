/*
 * XREFs of RebalanceNode
 * Callers:
 *     DeleteNodeFromTree
 *     RtlInsertElementGenericTableAvl
 *     RtlInsertElementGenericTableFullAvl
 * Callees:
 *     PromoteNode
 */

__int64 __fastcall RebalanceNode(_RTL_BALANCED_LINKS *a1)
{
  int Balance; // r9d
  bool v3; // zf
  __int64 v4; // rax
  __int64 v5; // rcx
  __int64 v6; // r11
  __int64 v7; // r11
  __int64 result; // rax
  __int64 v9; // r10
  int v10; // ebx
  __int64 **v11; // rcx
  __int64 v12; // rcx
  char v13; // r9
  __int64 v14; // r10
  __int64 v15; // r11
  char v16; // r9
  __int64 v17; // r11

  Balance = a1->Balance;
  v3 = a1->Balance == 1;
  v4 = 16LL;
  v5 = 8LL;
  if ( !v3 )
  {
    v4 = 8LL;
  }
  v6 = *(__int64 *)((char *)&a1->Parent + v4);
  if ( *(_BYTE *)(v6 + 24) == (_BYTE)Balance )
  {
    PromoteNode((__int64 **)v6);
    *(_BYTE *)(v7 + 24) = 0;
    result = 0LL;
    *(_BYTE *)(v9 + 24) = 0;
  }
  else
  {
    v10 = -Balance;
    if ( *(char *)(v6 + 24) == -Balance )
    {
      if ( (_BYTE)Balance != 1 )
      {
        v5 = 16LL;
      }
      PromoteNode(*(__int64 ***)(v6 + v5));
      PromoteNode(v11);
      *(_BYTE *)(v14 + 24) = 0;
      *(_BYTE *)(v15 + 24) = 0;
      if ( *(_BYTE *)(v12 + 24) == v13 )
      {
        *(_BYTE *)(v14 + 24) = -v13;
        result = 0LL;
        *(_BYTE *)(v12 + 24) = 0;
      }
      else
      {
        if ( *(char *)(v12 + 24) == v10 )
        {
          *(_BYTE *)(v15 + 24) = v13;
        }
        *(_BYTE *)(v12 + 24) = 0;
        return 0LL;
      }
    }
    else
    {
      PromoteNode((__int64 **)v6);
      result = 1LL;
      *(_BYTE *)(v17 + 24) = -v16;
    }
  }
  return result;
}
