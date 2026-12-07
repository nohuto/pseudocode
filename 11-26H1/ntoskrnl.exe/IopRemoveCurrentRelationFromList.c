/*
 * XREFs of IopRemoveCurrentRelationFromList
 * Callers:
 *     PnpUnlinkDeviceRemovalRelations
 * Callees:
 *     PipDeviceObjectListRemove
 */

__int64 __fastcall IopRemoveCurrentRelationFromList(unsigned int **a1, __int64 a2, _DWORD *a3)
{
  unsigned int v5; // edx
  __int64 v6; // rcx
  unsigned int *v7; // r8
  __int64 v8; // rdi

  if ( *a3 <= 1u )
  {
    v6 = 0LL;
    v7 = *a1;
    v8 = (unsigned int)(a3[1] - 1);
    if ( v7 && (unsigned int)v8 < *v7 )
    {
      v6 = *(_QWORD *)&v7[6 * v8 + 4];
    }
    if ( v6 != a2 )
    {
      return (unsigned int)-1073741810;
    }
    v5 = PipDeviceObjectListRemove(v7, v8);
    if ( *a3 <= 1u )
    {
      a3[1] = v8;
      return v5;
    }
  }
  return (unsigned int)-1073741637;
}
