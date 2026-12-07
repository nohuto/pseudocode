/*
 * XREFs of VidSchiGetSoftwareOnlyNodeForDriverEngine
 * Callers:
 *     VidSchCreateContext
 *     VidSchCreateSystemDevices
 * Callees:
 *     <none>
 */

__int64 __fastcall VidSchiGetSoftwareOnlyNodeForDriverEngine(__int64 a1, int a2)
{
  return (unsigned int)(a2 + *(_DWORD *)(a1 + 88));
}
