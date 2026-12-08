/*
 * XREFs of RtlRbReplaceNode
 * Callers:
 *     ?KiAbEntryRemoveEntryFromTreeAndRelease@LegacyAutoBoost@@YAXPEAU_KLOCK_ENTRY@@0PEAU_KI_AB_TREE_LOCK_HANDLE@1@@Z
 *     ?KiAbEntryRemoveFromTree@LegacyAutoBoost@@YAXPEAU_KLOCK_ENTRY@@@Z
 * Callees:
 *     <none>
 */

_QWORD *__fastcall RtlRbReplaceNode(unsigned __int64 a1, _RTL_BALANCED_NODE *a2, unsigned __int64 a3)
{
  unsigned __int64 ParentValue; // xmm1_8
  unsigned __int64 *v6; // rdx
  __int64 v7; // rcx
  _QWORD *result; // rax
  unsigned __int64 v9; // rcx
  _RTL_BALANCED_NODE *v10; // rax
  unsigned __int64 v11; // rcx

  *($0423739363DBC70B4014D4D895E1BA73 *)a3 = a2->0;
  ParentValue = a2->ParentValue;
  v6 = (unsigned __int64 *)(a1 + 8);
  *(_QWORD *)(a3 + 16) = ParentValue;
  if ( *(_QWORD *)a3 )
  {
    *(_QWORD *)(*(_QWORD *)a3 + 16LL) = a3 | *(_DWORD *)(*(_QWORD *)a3 + 16LL) & 3;
  }
  else
  {
    v9 = *v6;
    if ( (*v6 & 1) != 0 )
    {
      if ( v9 == 1 )
      {
        v10 = 0LL;
      }
      else
      {
        v10 = (_RTL_BALANCED_NODE *)(v9 ^ (a1 | 1));
      }
    }
    else
    {
      v10 = (_RTL_BALANCED_NODE *)*v6;
    }
    if ( v10 == a2 )
    {
      if ( (v9 & 1) != 0 )
      {
        v11 = 0LL;
        if ( a3 )
        {
          v11 = a3 ^ a1;
        }
        *v6 = v11;
        *(_BYTE *)v6 = v11 | 1;
      }
      else
      {
        *v6 = a3;
      }
    }
  }
  v7 = *(_QWORD *)(a3 + 8);
  if ( v7 )
  {
    *(_QWORD *)(v7 + 16) = a3 | *(_DWORD *)(v7 + 16) & 3;
  }
  result = (_QWORD *)(*(_QWORD *)(a3 + 16) & 0xFFFFFFFFFFFFFFFCuLL);
  if ( result )
  {
    if ( (_RTL_BALANCED_NODE *)*result == a2 )
    {
      *result = a3;
    }
    else
    {
      result[1] = a3;
    }
  }
  else if ( (*(_BYTE *)v6 & 1) != 0 )
  {
    result = 0LL;
    if ( a3 )
    {
      result = (_QWORD *)(a3 ^ a1);
    }
    *(_QWORD *)a1 = result;
  }
  else
  {
    *(_QWORD *)a1 = a3;
  }
  return result;
}
