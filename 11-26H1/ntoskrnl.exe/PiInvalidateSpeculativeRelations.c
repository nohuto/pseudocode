/*
 * XREFs of PiInvalidateSpeculativeRelations
 * Callers:
 *     PnpProcessQueryRemoveAndEject
 * Callees:
 *     IopAddRelationToList
 *     IopAllocateRelationList
 *     IopFreeRelationList
 *     IopSetRelationsTag
 *     PipDeviceObjectListRemove
 *     PnpRequestDeviceAction
 */

__int64 __fastcall PiInvalidateSpeculativeRelations(int a1, unsigned int **a2)
{
  __int64 result; // rax
  _QWORD *RelationList; // r14
  unsigned int *v5; // rdx
  __int64 i; // r8
  __int64 v7; // rax
  __int64 v8; // rbx
  unsigned int *v9; // rcx
  __int64 v10; // rdi
  _QWORD *j; // rdi
  __int64 v12; // rdi
  __int64 k; // rbx
  _DWORD *v14; // r10
  unsigned int v15; // edi
  unsigned int v16; // ebx
  unsigned int *v17; // rcx

  result = (unsigned int)(a1 - 2);
  if ( (result & 0xFFFFFFFC) == 0 && a1 != 4 )
  {
    RelationList = IopAllocateRelationList(a1);
    if ( RelationList )
    {
      v5 = *a2;
      for ( i = 0LL; (unsigned int)i < **a2; v5 = *a2 )
      {
        v7 = 3 * i;
        i = (unsigned int)(i + 1);
        v5[2 * v7 + 8] &= ~1u;
      }
      v5[2] = 0;
      v8 = 0LL;
LABEL_7:
      while ( 1 )
      {
        v9 = *a2;
        if ( (unsigned int)v8 >= **a2 || !v9 )
        {
          break;
        }
        v10 = 3 * v8;
        v8 = (unsigned int)(v8 + 1);
        if ( !v9[2 * v10 + 6] && (v9[2 * v10 + 8] & 1) == 0 )
        {
          for ( j = *(_QWORD **)&v9[2 * v10 + 4];
                !(unsigned int)IopSetRelationsTag((__int64)a2, (__int64)j);
                j = *(_QWORD **)(v12 + 32) )
          {
            v12 = *(_QWORD *)(*(_QWORD *)(j[39] + 40LL) + 16LL);
            if ( !v12 )
            {
              goto LABEL_7;
            }
          }
          if ( j )
          {
            IopAddRelationToList((__int64)RelationList, j, 2, 0);
          }
        }
      }
      for ( k = 0LL; ; k = (unsigned int)(k + 1) )
      {
        v14 = (_DWORD *)*RelationList;
        if ( (unsigned int)k >= *(_DWORD *)*RelationList || !v14 )
        {
          break;
        }
        PnpRequestDeviceAction(*(PVOID *)&v14[6 * k + 4], 9, 0, 0LL, 0LL, 0LL, 0LL);
      }
      IopFreeRelationList(RelationList);
    }
    result = (__int64)*a2;
    v15 = 0;
    v16 = **a2;
    while ( (--v16 & 0x80000000) == 0 )
    {
      v17 = *a2;
      if ( *a2 && v16 < *v17 )
      {
        v15 = v17[6 * v16 + 6];
      }
      if ( !v15 )
      {
        result = PipDeviceObjectListRemove(v17, v16);
      }
    }
  }
  return result;
}
