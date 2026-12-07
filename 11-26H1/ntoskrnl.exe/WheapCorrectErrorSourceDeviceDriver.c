/*
 * XREFs of WheapCorrectErrorSourceDeviceDriver
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall WheapCorrectErrorSourceDeviceDriver(__int64 a1, unsigned int *a2)
{
  unsigned int v2; // eax
  unsigned int v3; // ecx

  v2 = *(_DWORD *)(a1 + 136);
  if ( *a2 >= v2 )
  {
    v2 = *a2;
  }
  else
  {
    *a2 = v2;
  }
  v3 = *(_DWORD *)(a1 + 64);
  if ( v2 < v3 )
  {
    *a2 = v3;
  }
  return 0LL;
}
