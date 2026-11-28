/*
 * XREFs of ?_OnCommand@CISFBand@@MEAA_J_K_J@Z @ 0x18055B400
 * Callers:
 *     <none>
 * Callees:
 *     ?SHGetAttributesWithBindCtx@@YAKPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@K@Z @ 0x1800601A0 (-SHGetAttributesWithBindCtx@@YAKPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@K@Z.c)
 *     ?_DropdownItem@CISFBand@@IEAAJPEFBU_ITEMID_CHILD@@I@Z @ 0x18055AC2C (-_DropdownItem@CISFBand@@IEAAJPEFBU_ITEMID_CHILD@@I@Z.c)
 *     ?_TrySimpleInvoke@CISFBand@@IEAA_JPEFBU_ITEMID_CHILD@@@Z @ 0x18055BC70 (-_TrySimpleInvoke@CISFBand@@IEAA_JPEFBU_ITEMID_CHILD@@@Z.c)
 *     ?_IDToPidl@CSFToolbar@@IEAAPEAU_ITEMID_CHILD@@IPEAH@Z @ 0x180573F20 (-_IDToPidl@CSFToolbar@@IEAAPEAU_ITEMID_CHILD@@IPEAH@Z.c)
 */

__int64 __fastcall CISFBand::_OnCommand(struct IShellFolder **this, unsigned __int16 a2)
{
  unsigned int v2; // r14d
  const struct _ITEMID_CHILD *v4; // rdi
  struct IBindCtx *v5; // r8
  __int64 v6; // rbx

  v2 = a2;
  v4 = CSFToolbar::_IDToPidl((CSFToolbar *)this, a2, 0LL);
  if ( v4 )
  {
    v6 = 1LL;
    if ( GetKeyState(17) >= 0 && ((_BYTE)this[51] & 1) == 0
      || !(unsigned int)SHGetAttributesWithBindCtx(this[27], (const ITEMIDLIST *)v4, v5, 0x20000000)
      || (unsigned int)CISFBand::_DropdownItem((CISFBand *)(this - 13), (const ITEMIDLIST *)v4, v2) )
    {
      v6 = CISFBand::_TrySimpleInvoke((int)this - 104, v4);
    }
    ILFree((LPITEMIDLIST)v4);
  }
  else
  {
    v6 = 0LL;
    MessageBeep(0);
  }
  return v6;
}
