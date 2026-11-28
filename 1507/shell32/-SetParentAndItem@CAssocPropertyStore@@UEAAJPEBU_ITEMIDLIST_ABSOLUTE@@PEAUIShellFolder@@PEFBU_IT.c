/*
 * XREFs of ?SetParentAndItem@CAssocPropertyStore@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z @ 0x180217750
 * Callers:
 *     <none>
 * Callees:
 *     ?AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z @ 0x180094670 (-AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z.c)
 *     SHILCloneFirst @ 0x1800AD25C (SHILCloneFirst.c)
 *     SHBindToObject @ 0x1800C9360 (SHBindToObject.c)
 */

__int64 __fastcall CAssocPropertyStore::SetParentAndItem(
        CAssocPropertyStore *this,
        const ITEMIDLIST *a2,
        struct IUnknown *a3,
        const ITEMIDLIST *a4)
{
  int v7; // ebx

  v7 = -2147024809;
  if ( a2 || a3 )
  {
    v7 = SHILCloneFirst(a4, (LPITEMIDLIST *)this + 5);
    if ( v7 >= 0 )
    {
      if ( a3 )
        ATL::AtlComPtrAssign((struct IUnknown **)this + 4, a3);
      else
        return (unsigned int)SHBindToObject(0LL, a2, 0LL, &GUID_000214e6_0000_0000_c000_000000000046, (void **)this + 4);
    }
  }
  return (unsigned int)v7;
}
