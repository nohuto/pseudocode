/*
 * XREFs of IopAddRelationToList
 * Callers:
 *     IopMergeRelationLists
 *     PiInvalidateSpeculativeRelations
 *     PnpInvalidateRelationsInList
 *     PnpProcessRelation
 * Callees:
 *     PipDeviceObjectListAdd
 */

__int64 __fastcall IopAddRelationToList(__int64 a1, _QWORD *a2, signed int a3, int a4)
{
  __int64 result; // rax
  unsigned int *v7; // r10
  int i; // r8d
  signed int v9; // eax

  if ( !a2 || !*(_QWORD *)(a2[39] + 40LL) )
  {
    return 3221225486LL;
  }
  v7 = *(unsigned int **)a1;
  for ( i = 0; ; ++i )
  {
    if ( i >= **(_DWORD **)a1 )
    {
      goto LABEL_10;
    }
    if ( a2 == *(_QWORD **)&v7[6 * i + 4] )
    {
      break;
    }
  }
  if ( i == -1 )
  {
LABEL_10:
    result = PipDeviceObjectListAdd((unsigned int **)a1, a2, a3, a4);
    if ( (int)result >= 0 )
    {
      *(_BYTE *)(a1 + 8) = 0;
    }
    return result;
  }
  v9 = v7[6 * i + 6];
  if ( a3 > v9 )
  {
    v9 = a3;
  }
  v7[6 * i + 6] = v9;
  if ( a4 == 1 )
  {
    ++*(_DWORD *)(*(_QWORD *)a1 + 8LL);
    v7[6 * i + 8] |= 1u;
  }
  return 3221225525LL;
}
