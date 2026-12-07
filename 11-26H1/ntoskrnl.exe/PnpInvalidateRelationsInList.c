/*
 * XREFs of PnpInvalidateRelationsInList
 * Callers:
 *     PnpProcessCompletedEject
 *     PnpProcessQueryRemoveAndEject
 * Callees:
 *     IopAddRelationToList
 *     IopAllocateRelationList
 *     IopFreeRelationList
 *     IopSetRelationsTag
 *     PipClearDevNodeFlags
 *     PnpRequestDeviceAction
 */

__int64 __fastcall PnpInvalidateRelationsInList(_QWORD *a1, int a2, char a3, char a4)
{
  _QWORD *RelationList; // r14
  _DWORD *v9; // rdx
  unsigned int i; // r8d
  __int64 v11; // rax
  unsigned int v12; // edi
  _DWORD *v13; // rcx
  __int64 v14; // rax
  _QWORD *j; // rbx
  __int64 v16; // rax
  __int64 v17; // rsi
  __int64 v18; // rbx
  unsigned int k; // ebx
  _DWORD *v20; // r10
  int v22; // eax
  int v23; // edx

  RelationList = IopAllocateRelationList(a2);
  if ( !RelationList )
  {
    return 3221225626LL;
  }
  v9 = (_DWORD *)*a1;
  for ( i = 0; i < *(_DWORD *)*a1; v9 = (_DWORD *)*a1 )
  {
    v11 = i++;
    v9[6 * v11 + 8] &= ~1u;
  }
  v9[2] = 0;
  v12 = 0;
LABEL_5:
  while ( 1 )
  {
    v13 = (_DWORD *)*a1;
    if ( v12 >= *(_DWORD *)*a1 || !v13 )
    {
      break;
    }
    v14 = v12++;
    if ( (!a3 || !v13[6 * v14 + 6]) && (v13[6 * v14 + 8] & 1) == 0 )
    {
      for ( j = *(_QWORD **)&v13[6 * v14 + 4]; ; j = *(_QWORD **)(v18 + 32) )
      {
        if ( (unsigned int)IopSetRelationsTag((__int64)a1, (__int64)j) )
        {
          if ( j )
          {
            IopAddRelationToList((__int64)RelationList, j, 2, 0);
          }
          goto LABEL_5;
        }
        v16 = j[39];
        v17 = *(_QWORD *)(v16 + 40);
        if ( a4 )
        {
          PipClearDevNodeFlags(*(_QWORD *)(v16 + 40), 0x80000);
          v22 = *(_DWORD *)(v17 + 396);
          if ( (v22 & 0x10) != 0 )
          {
            if ( (v22 & 0x2000) != 0 && *(_DWORD *)(v17 + 404) == 47 )
            {
              v23 = 3;
            }
            else
            {
              if ( a2 != 4 )
              {
                goto LABEL_13;
              }
              v23 = 12;
            }
            PnpRequestDeviceAction(j, v23, 1, 0LL, 0LL, 0LL, 0LL);
          }
        }
LABEL_13:
        v18 = *(_QWORD *)(v17 + 16);
        if ( !v18 )
        {
          goto LABEL_5;
        }
      }
    }
  }
  for ( k = 0; ; ++k )
  {
    v20 = (_DWORD *)*RelationList;
    if ( k >= *(_DWORD *)*RelationList || !v20 )
    {
      break;
    }
    PnpRequestDeviceAction(*(PVOID *)&v20[6 * k + 4], 9, 0, 0LL, 0LL, 0LL, 0LL);
  }
  IopFreeRelationList(RelationList);
  return 0LL;
}
