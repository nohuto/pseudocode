/*
 * XREFs of ?_FlipMenu@CContextMenuOnHMENU@@AEAAXPEAUHMENU__@@H@Z @ 0x1801A66F8
 * Callers:
 *     ?_FlipMenu@CContextMenuOnHMENU@@AEAAXPEAUHMENU__@@H@Z @ 0x1801A66F8 (-_FlipMenu@CContextMenuOnHMENU@@AEAAXPEAUHMENU__@@H@Z.c)
 *     ?InvokeCommand@CContextMenuOnHMENU@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x1801E3C70 (-InvokeCommand@CContextMenuOnHMENU@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 * Callees:
 *     ?_FlipMenu@CContextMenuOnHMENU@@AEAAXPEAUHMENU__@@H@Z @ 0x1801A66F8 (-_FlipMenu@CContextMenuOnHMENU@@AEAAXPEAUHMENU__@@H@Z.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 */

void __fastcall CContextMenuOnHMENU::_FlipMenu(CContextMenuOnHMENU *this, HMENU a2, int a3)
{
  UINT MenuItemCount; // ebx
  UINT wID; // ecx
  int v8; // edx
  __int64 v9; // r8
  int v10; // r9d
  int v11; // eax
  tagMENUITEMINFOW mii; // [rsp+20h] [rbp-78h] BYREF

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
            v10 = *((_DWORD *)this + v9 + 9);
            if ( v10 == wID )
              mii.wID = v9 + 1;
            v11 = 0;
            if ( v10 != wID )
              v11 = v8;
            v9 = (unsigned int)(v9 + 1);
            v8 = v11;
          }
          while ( v11 < 0 );
        }
        if ( v8 >= 0 )
          SetMenuItemInfoW(a2, MenuItemCount, 1, &mii);
      }
      if ( mii.hSubMenu )
        CContextMenuOnHMENU::_FlipMenu(this, mii.hSubMenu, a3);
    }
  }
}
