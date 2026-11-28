/*
 * XREFs of ?_TryCascadingItem@CISFBand@@IEAA_JPEFBU_ITEMID_CHILD@@I@Z @ 0x180539350
 * Callers:
 *     ?_OnCommand@CISFBand@@MEAA_J_K_J@Z @ 0x180538BC0 (-_OnCommand@CISFBand@@MEAA_J_K_J@Z.c)
 * Callees:
 *     SHGetAttributesWithBindCtx @ 0x1800ADF4C (SHGetAttributesWithBindCtx.c)
 *     ?_DropdownItem@CISFBand@@IEAAJPEFBU_ITEMID_CHILD@@I@Z @ 0x180538444 (-_DropdownItem@CISFBand@@IEAAJPEFBU_ITEMID_CHILD@@I@Z.c)
 */

__int64 __fastcall CISFBand::_TryCascadingItem(IShellFolder **this, const ITEMIDLIST *a2, unsigned int a3)
{
  __int64 v4; // rbx
  __int64 v7; // r8

  v4 = 0LL;
  if ( GetKeyState(17) < 0 || ((_BYTE)this[63] & 1) != 0 )
  {
    if ( (unsigned int)SHGetAttributesWithBindCtx(this[39], a2, v7, 0x20000000) )
      LOBYTE(v4) = (unsigned int)CISFBand::_DropdownItem((CISFBand *)this, a2, a3) == 0;
  }
  return v4;
}
