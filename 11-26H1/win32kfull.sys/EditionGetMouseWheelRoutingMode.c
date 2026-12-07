/*
 * XREFs of EditionGetMouseWheelRoutingMode
 * Callers:
 *     <none>
 * Callees:
 *     ?RawInputMouseRequestedByForeground@@YAHXZ
 */

__int64 EditionGetMouseWheelRoutingMode()
{
  int v0; // edx
  int v1; // ecx
  unsigned int v2; // ebx
  __int64 v3; // r8

  v2 = *(_DWORD *)UPDWORDPointer(8220LL);
  if ( v2 == 1 )
  {
    return (unsigned int)RawInputMouseRequestedByForeground(v1, v0, v3) == 0;
  }
  return v2;
}
