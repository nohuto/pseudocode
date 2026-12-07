/*
 * XREFs of PipDeviceObjectListRemove
 * Callers:
 *     IopRemoveCurrentRelationFromList
 *     IopRemoveRelationFromList
 *     PiInvalidateSpeculativeRelations
 * Callees:
 *     memmove
 *     ObfDereferenceObjectWithTag
 */

__int64 __fastcall PipDeviceObjectListRemove(unsigned int *a1, unsigned int a2)
{
  __int64 v3; // rsi
  PVOID *v5; // r14

  v3 = a2;
  if ( a2 >= *a1 )
  {
    return 3221225612LL;
  }
  v5 = (PVOID *)&a1[6 * a2];
  ObfDereferenceObjectWithTag(v5[2], 'LpnP');
  if ( (a1[6 * v3 + 8] & 1) != 0 )
  {
    --a1[2];
  }
  if ( (unsigned int)v3 < *a1 - 1 )
  {
    memmove(v5 + 2, &a1[4 * (unsigned int)(v3 + 1) + 4 + 2 * (unsigned int)(v3 + 1)], 24LL * (*a1 + ~(_DWORD)v3));
  }
  --*a1;
  return 0LL;
}
