/*
 * XREFs of ?_RebaseMenu@CContextMenuOnHMENU@@AEAAXPEAUHMENU__@@@Z @ 0x1804ECE4C
 * Callers:
 *     ?QueryContextMenu@CContextMenuOnHMENU@@UEAAJPEAUHMENU__@@IIII@Z @ 0x1804EC5D0 (-QueryContextMenu@CContextMenuOnHMENU@@UEAAJPEAUHMENU__@@IIII@Z.c)
 *     ?_RebaseMenu@CContextMenuOnHMENU@@AEAAXPEAUHMENU__@@@Z @ 0x1804ECE4C (-_RebaseMenu@CContextMenuOnHMENU@@AEAAXPEAUHMENU__@@@Z.c)
 * Callees:
 *     memset_0 @ 0x180165936 (memset_0.c)
 *     ?_RebaseMenu@CContextMenuOnHMENU@@AEAAXPEAUHMENU__@@@Z @ 0x1804ECE4C (-_RebaseMenu@CContextMenuOnHMENU@@AEAAXPEAUHMENU__@@@Z.c)
 */

void __fastcall CContextMenuOnHMENU::_RebaseMenu(CContextMenuOnHMENU *this, HMENU a2)
{
  UINT MenuItemCount; // ebx
  __int64 v5; // rax
  tagMENUITEMINFOW mii; // [rsp+20h] [rbp-58h] BYREF

  MenuItemCount = GetMenuItemCount(a2);
  while ( (--MenuItemCount & 0x80000000) == 0 )
  {
    memset_0(&mii.fMask, 0, 0x4CuLL);
    mii.cbSize = 80;
    mii.fMask = 6;
    if ( GetMenuItemInfoW(a2, MenuItemCount, 1, &mii) )
    {
      if ( mii.wID == -1 )
      {
LABEL_6:
        if ( mii.hSubMenu )
          CContextMenuOnHMENU::_RebaseMenu(this, mii.hSubMenu);
      }
      else
      {
        v5 = *((unsigned int *)this + 209);
        if ( (unsigned int)v5 < 0xC8 )
        {
          *((_DWORD *)this + v5 + 9) = mii.wID;
          mii.wID = ++*((_DWORD *)this + 209);
          SetMenuItemInfoW(a2, MenuItemCount, 1, &mii);
          goto LABEL_6;
        }
        DeleteMenu(a2, MenuItemCount, 0x400u);
      }
    }
  }
}
