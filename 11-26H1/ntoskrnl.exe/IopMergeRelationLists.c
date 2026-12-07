/*
 * XREFs of IopMergeRelationLists
 * Callers:
 *     PnpProcessRelation
 *     PnpQueuePendingSurpriseRemoval
 * Callees:
 *     IopAddRelationToList
 *     PipDeviceObjectListIndexOf
 */

__int64 __fastcall IopMergeRelationLists(__int64 a1, __int64 a2, char a3)
{
  __int64 v6; // rsi
  int v7; // r13d
  _DWORD *v8; // rbx
  int *v9; // rcx
  char v10; // r15
  int v11; // r9d
  __int64 result; // rax
  __int64 v13; // [rsp+70h] [rbp+8h] BYREF

  v6 = 0LL;
  v7 = **(_DWORD **)a1;
  while ( 1 )
  {
    v8 = *(_DWORD **)a2;
    v9 = *(int **)a1;
    if ( (unsigned int)v6 >= **(_DWORD **)a2 )
    {
      break;
    }
    if ( (int)PipDeviceObjectListIndexOf((__int64)v9, *(_QWORD *)&v8[6 * v6 + 4], v7, &v13) < 0 )
    {
      v10 = 0;
      v11 = v8[6 * v6 + 8] & 1;
    }
    else
    {
      v10 = 1;
      v11 = a3 && (v8[6 * v6 + 8] & 1) != 0;
    }
    result = IopAddRelationToList(a1, *(_QWORD **)&v8[6 * v6 + 4], v8[6 * v6 + 6], v11);
    if ( (!v10 || (_DWORD)result != -1073741771) && (int)result < 0 )
    {
      return result;
    }
    v6 = (unsigned int)(v6 + 1);
  }
  result = 0LL;
  if ( !*v9 )
  {
    *(_BYTE *)(a1 + 8) = *(_BYTE *)(a2 + 8);
  }
  return result;
}
