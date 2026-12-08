/*
 * XREFs of RebalanceNode
 * Callers:
 *     RtlDeleteElementGenericTableAvl
 *     RtlDeleteElementGenericTableAvlEx
 *     RtlInsertElementGenericTableAvl
 *     RtlInsertElementGenericTableFullAvl
 * Callees:
 *     PromoteNode
 */

__int64 __fastcall RebalanceNode(_RTL_BALANCED_LINKS *a1)
{
  int Balance; // r9d
  __int64 v2; // rax
  __int64 v3; // rdi
  __int64 v4; // r10
  __int64 v5; // r10
  __int64 v6; // r11
  __int64 result; // rax
  int v8; // ebx
  __int64 v9; // rdi
  __int64 **v10; // rcx
  char v11; // r9
  __int64 v12; // r10
  __int64 v13; // r11
  char v14; // r9
  __int64 v15; // r10

  Balance = a1->Balance;
  v2 = 16LL;
  v3 = 8LL;
  if ( (_BYTE)Balance != 1 )
  {
    v2 = 8LL;
  }
  v4 = *(__int64 *)((char *)&a1->Parent + v2);
  if ( *(_BYTE *)(v4 + 24) == (_BYTE)Balance )
  {
    PromoteNode((__int64 **)v4);
    *(_BYTE *)(v5 + 24) = 0;
    *(_BYTE *)(v6 + 24) = 0;
    return 0LL;
  }
  v8 = -Balance;
  if ( *(char *)(v4 + 24) == -Balance )
  {
    if ( (_BYTE)Balance != 1 )
    {
      v3 = 16LL;
    }
    v9 = *(_QWORD *)(v4 + v3);
    PromoteNode((__int64 **)v9);
    PromoteNode(v10);
    *(_BYTE *)(v13 + 24) = 0;
    *(_BYTE *)(v12 + 24) = 0;
    if ( *(_BYTE *)(v9 + 24) == v11 )
    {
      *(_BYTE *)(v13 + 24) = -v11;
    }
    else if ( *(char *)(v9 + 24) == v8 )
    {
      *(_BYTE *)(v12 + 24) = v11;
    }
    *(_BYTE *)(v9 + 24) = 0;
    return 0LL;
  }
  PromoteNode((__int64 **)v4);
  result = 1LL;
  *(_BYTE *)(v15 + 24) = -v14;
  return result;
}
