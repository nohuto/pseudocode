/*
 * XREFs of IopEnumerateRelations
 * Callers:
 *     PnpFinalizeDeviceRemovalForReset
 *     PnpProcessQueryRemoveAndEject
 * Callees:
 *     PipDeviceObjectListElementAt
 */

bool __fastcall IopEnumerateRelations(unsigned int **a1, int *a2, _QWORD *a3, _DWORD *a4, int *a5)
{
  int v7; // ecx
  unsigned int v8; // r8d
  unsigned int v9; // edx
  unsigned int v10; // edx
  int v11; // eax
  __int64 v12; // r11
  int v14; // ecx

  *a3 = 0LL;
  if ( a4 )
  {
    *a4 = 0;
  }
  if ( a5 )
  {
    *a5 = 0;
  }
  v7 = *a2;
  if ( !*a2 || *((_BYTE *)a1 + 8) )
  {
    v8 = a2[1];
    v9 = **a1;
    if ( v8 < v9 )
    {
      if ( !v7 || (v14 = v7 - 1) == 0 )
      {
        v10 = v8;
LABEL_9:
        v11 = PipDeviceObjectListElementAt(*a1, v10, a3, a4, a5);
        ++*(_DWORD *)(v12 + 4);
        return v11 >= 0;
      }
      if ( v14 == 1 )
      {
        v10 = v9 - v8 - 1;
        goto LABEL_9;
      }
    }
  }
  return 0;
}
