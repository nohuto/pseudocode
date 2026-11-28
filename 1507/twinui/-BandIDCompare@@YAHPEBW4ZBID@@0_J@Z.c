/*
 * XREFs of ?BandIDCompare@@YAHPEBW4ZBID@@0_J@Z @ 0x180063D48
 * Callers:
 *     ?AddBandDependency@CBandWorkArea@@UEAAJW4ZBID@@@Z @ 0x1800C3F00 (-AddBandDependency@CBandWorkArea@@UEAAJW4ZBID@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall BandIDCompare(const enum ZBID *a1, const enum ZBID *a2)
{
  return (unsigned int)(*(_DWORD *)a2 - *(_DWORD *)a1);
}
