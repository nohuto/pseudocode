/*
 * XREFs of PipDeviceObjectListElementAt
 * Callers:
 *     IopEnumerateRelations
 *     PipGrowDeviceObjectList
 * Callees:
 *     <none>
 */

__int64 __fastcall PipDeviceObjectListElementAt(unsigned int *a1, unsigned int a2, _QWORD *a3, _DWORD *a4, int *a5)
{
  if ( !a1 )
  {
    return 3221225485LL;
  }
  if ( a2 >= *a1 )
  {
    return 3221225612LL;
  }
  *a3 = *(_QWORD *)&a1[6 * a2 + 4];
  if ( a4 )
  {
    *a4 = a1[6 * a2 + 6];
  }
  if ( a5 )
  {
    *a5 = a1[6 * a2 + 8] & 1;
  }
  return 0LL;
}
