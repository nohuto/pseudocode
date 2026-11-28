/*
 * XREFs of ?_FlipMenu@CContextMenuOnHMENU@@AEAAXPEAUHMENU__@@H@Z @ 0x1804ECCC8
 * Callers:
 *     ?InvokeCommand@CContextMenuOnHMENU@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x1804EBDC0 (-InvokeCommand@CContextMenuOnHMENU@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 *     ?_FlipMenu@CContextMenuOnHMENU@@AEAAXPEAUHMENU__@@H@Z @ 0x1804ECCC8 (-_FlipMenu@CContextMenuOnHMENU@@AEAAXPEAUHMENU__@@H@Z.c)
 * Callees:
 *     memset_0 @ 0x180165936 (memset_0.c)
 *     ?_FlipMenu@CContextMenuOnHMENU@@AEAAXPEAUHMENU__@@H@Z @ 0x1804ECCC8 (-_FlipMenu@CContextMenuOnHMENU@@AEAAXPEAUHMENU__@@H@Z.c)
 */

void __fastcall CContextMenuOnHMENU::_FlipMenu(CContextMenuOnHMENU *this, HMENU a2, int a3)
{
  UINT MenuItemCount; // ebx
  UINT wID; // ecx
  int v8; // r8d
  __int64 v9; // rdx
  tagMENUITEMINFOW mii; // [rsp+20h] [rbp-58h] BYREF

  MenuItemCount = GetMenuItemCount(a2);
  while ( (--MenuItemCount & 0x80000000) == 0 )
  {
    mii.cbSize = 80;
    memset_0(&mii.fMask, 0, 0x4CuLL);
    mii.fMask = 6;
    if ( GetMenuItemInfoW(a2, MenuItemCount, 1, &mii) )
    {
      wID = mii.wID;
      if ( mii.wID != -1 )
      {
        v8 = -2147467259;
        if ( a3 )
        {
          if ( mii.wID && mii.wID <= *((_DWORD *)this + 209) )
          {
            v8 = 0;
            mii.wID = *((_DWORD *)this + mii.wID - 1 + 9);
          }
        }
        else
        {
          v9 = 0LL;
          do
          {
            if ( (unsigned int)v9 >= *((_DWORD *)this + 209) )
              break;
            if ( *((_DWORD *)this + v9 + 9) == wID )
            {
              v8 = 0;
              mii.wID = v9 + 1;
            }
            v9 = (unsigned int)(v9 + 1);
          }
          while ( v8 < 0 );
        }
        if ( v8 >= 0 )
          SetMenuItemInfoW(a2, MenuItemCount, 1, &mii);
      }
      if ( mii.hSubMenu )
        CContextMenuOnHMENU::_FlipMenu(this, mii.hSubMenu, a3);
    }
  }
}
