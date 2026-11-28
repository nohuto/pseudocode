/*
 * XREFs of ?_BFSFTreeCompare@@YAH_J00@Z @ 0x18032A8D0
 * Callers:
 *     <none>
 * Callees:
 *     ?SHCompareIDs@@YAJPEAUIShellFolder@@_JPEFBU_ITEMIDLIST_RELATIVE@@2PEAH@Z @ 0x1800D015C (-SHCompareIDs@@YAJPEAUIShellFolder@@_JPEFBU_ITEMIDLIST_RELATIVE@@2PEAH@Z.c)
 */

__int64 __fastcall _BFSFTreeCompare(
        struct _ITEMIDLIST_RELATIVE *a1,
        struct _ITEMIDLIST_RELATIVE *a2,
        struct IShellFolder *a3)
{
  int v4; // [rsp+58h] [rbp+20h] BYREF

  v4 = 0;
  SHCompareIDs(a3, 0x10000000LL, a1, a2, &v4);
  return (unsigned int)v4;
}
