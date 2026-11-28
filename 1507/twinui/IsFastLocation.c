/*
 * XREFs of IsFastLocation @ 0x180522F14
 * Callers:
 *     ?CanAddFolderToTargetLibrary@@YAJPEAUIShellItem@@0@Z @ 0x180413A58 (-CanAddFolderToTargetLibrary@@YAJPEAUIShellItem@@0@Z.c)
 * Callees:
 *     GetAttributesFromItem @ 0x18051791C (GetAttributesFromItem.c)
 *     IsItemIndexed @ 0x180523004 (IsItemIndexed.c)
 */

__int64 __fastcall IsFastLocation(__int64 a1, int a2)
{
  unsigned int v3; // ebx
  __int64 v4; // rdx
  int v6; // [rsp+38h] [rbp+10h] BYREF

  v6 = a2;
  v3 = 0;
  if ( (unsigned int)GetAttributesFromItem(a1, 0x20000000u) && (int)IsItemIndexed(a1, v4, &v6) >= 0 )
    return v6 != 0;
  return v3;
}
