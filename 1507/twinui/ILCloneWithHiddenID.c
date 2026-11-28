/*
 * XREFs of ILCloneWithHiddenID @ 0x180514958
 * Callers:
 *     ?HiddenProperties_CreateIDListWithPropStore@@YAJW4IDLHID@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAUIUnknown@@PEAPEAU2@@Z @ 0x1801E0028 (-HiddenProperties_CreateIDListWithPropStore@@YAJW4IDLHID@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAUIUnknown.c)
 *     ?CopyAllHiddenData@@YAJPEFBU_ITEMID_CHILD@@0PEAPEAU1@@Z @ 0x1801E3D00 (-CopyAllHiddenData@@YAJPEFBU_ITEMID_CHILD@@0PEAPEAU1@@Z.c)
 * Callees:
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x180051470 (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     memcpy_0 @ 0x18013B9F4 (memcpy_0.c)
 *     CoTaskMemFree_0 @ 0x18013BAE2 (CoTaskMemFree_0.c)
 *     ILFindFirstHiddenID @ 0x180514DC4 (ILFindFirstHiddenID.c)
 */

__int64 __fastcall ILCloneWithHiddenID(const ITEMIDLIST *Src, unsigned __int16 *a2, void **a3)
{
  UINT v6; // r14d
  void *v7; // rcx
  int v8; // ebx
  LPITEMIDLIST ID; // rsi
  USHORT cb; // r15
  unsigned __int16 *v11; // r14
  unsigned __int16 v12; // cx
  USHORT v13; // ax

  *a3 = 0LL;
  if ( Src && Src->mkid.cb && HIWORD(*((_DWORD *)a2 + 1)) == 0xBEEF )
  {
    v6 = ILGetSize(Src);
    v8 = CTCoAllocPolicy::Alloc(v7, 1, v6 + *a2 + 2, a3);
    if ( v8 >= 0 )
    {
      memcpy_0(*a3, Src, v6);
      ID = ILFindLastID((LPCITEMIDLIST)*a3);
      if ( ILFindFirstHiddenID(ID) )
        cb = *(_WORD *)((char *)ID + ID->mkid.cb - 2);
      else
        cb = ID->mkid.cb;
      v11 = (unsigned __int16 *)((char *)*a3 + v6 - 2);
      memmove(v11, a2, *a2);
      v12 = *v11 + 2;
      if ( v12 < *v11 || (*v11 = v12, v13 = v12 + ID->mkid.cb, v13 < ID->mkid.cb) )
      {
        v8 = -2147024362;
        CoTaskMemFree_0(*a3);
        *a3 = 0LL;
      }
      else
      {
        ID->mkid.cb = v13;
        v8 = 0;
        *(unsigned __int16 *)((char *)v11 + *v11 - 2) = cb;
      }
    }
  }
  else
  {
    return (unsigned int)-2147024809;
  }
  return (unsigned int)v8;
}
