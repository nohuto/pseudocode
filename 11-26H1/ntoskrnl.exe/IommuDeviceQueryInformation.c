/*
 * XREFs of IommuDeviceQueryInformation
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall IommuDeviceQueryInformation(_BYTE *a1, unsigned int a2, int *a3, __int64 a4)
{
  int v4; // eax
  unsigned int v5; // edx

  v4 = 0;
  if ( a2 >= 3 )
  {
    *(_WORD *)a4 = 0;
    v5 = 0;
    *(_BYTE *)(a4 + 2) = 0;
    v4 = 3;
    *(_BYTE *)a4 = a1[266];
    *(_BYTE *)(a4 + 1) = a1[265];
    *(_BYTE *)(a4 + 2) = a1[264];
  }
  else
  {
    v5 = -1073741789;
  }
  *a3 = v4;
  return v5;
}
