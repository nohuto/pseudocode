/*
 * XREFs of PipDeviceObjectListIndexOf
 * Callers:
 *     IopMergeRelationLists
 *     IopRemoveRelationFromList
 *     PipIsDeviceInDeviceObjectList
 * Callees:
 *     <none>
 */

__int64 __fastcall PipDeviceObjectListIndexOf(__int64 a1, __int64 a2, int a3, _QWORD *a4)
{
  int i; // r10d

  for ( i = 0; i < a3; ++i )
  {
    if ( a2 == *(_QWORD *)(a1 + 24LL * i + 16) )
    {
      if ( a4 )
      {
        *a4 = a1 + 16 + 24LL * i;
      }
      return (unsigned int)i;
    }
  }
  i = -1;
  if ( a4 )
  {
    *a4 = 0LL;
  }
  return (unsigned int)i;
}
