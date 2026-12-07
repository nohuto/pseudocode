/*
 * XREFs of ILExpungeRemovedHiddenIDs
 * Callers:
 *     ?SetPinSourceForPinnedItem@@YAJPEFAU_ITEMIDLIST@@PEAPEFAU1@W4TaskbarPinningSource@@@Z
 *     ?v_UpgradeItem@CPinnedList@@UEAAJKPEFAU_ITEMIDLIST@@PEAPEFAU2@@Z
 * Callees:
 *     ?ILFindHiddenIDOn@@YAPEFBU_HIDDENITEMID@@PEFBU_ITEMIDLIST@@W4IDLHID@@H@Z
 *     memmove_0
 */

void __fastcall ILExpungeRemovedHiddenIDs(const ITEMIDLIST *a1)
{
  LPITEMIDLIST ID; // rdi
  const ITEMIDLIST *i; // rcx
  __int64 cb; // rbx
  struct _ITEMIDLIST *v4; // rax

  if ( a1 )
  {
    ID = ILFindLastID(a1);
    for ( i = ID; ; i = ID )
    {
      v4 = (struct _ITEMIDLIST *)ILFindHiddenIDOn(i, -1091633152);
      if ( !v4 )
      {
        break;
      }
      cb = v4->mkid.cb;
      memmove_0(v4, (char *)v4 + cb, (size_t)&ID->mkid.abID[ID->mkid.cb - ((_QWORD)v4 + cb)]);
      ID->mkid.cb -= cb;
    }
  }
}
