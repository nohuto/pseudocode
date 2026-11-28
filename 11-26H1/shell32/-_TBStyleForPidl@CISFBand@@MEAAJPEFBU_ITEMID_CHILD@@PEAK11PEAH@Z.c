/*
 * XREFs of ?_TBStyleForPidl@CISFBand@@MEAAJPEFBU_ITEMID_CHILD@@PEAK11PEAH@Z @ 0x18055BBE0
 * Callers:
 *     <none>
 * Callees:
 *     ?SHGetAttributesWithBindCtx@@YAKPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@K@Z @ 0x1800601A0 (-SHGetAttributesWithBindCtx@@YAKPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@K@Z.c)
 */

__int64 __fastcall CISFBand::_TBStyleForPidl(
        CISFBand *this,
        const ITEMIDLIST *a2,
        struct IBindCtx *a3,
        unsigned int *a4,
        unsigned int *a5,
        int *a6)
{
  int v7; // r10d

  v7 = (*((_DWORD *)this + 92) & 0x80u) == 0 ? 0x20 : 0;
  *a5 = 0;
  LODWORD(a3->lpVtbl) = v7;
  *a6 = -1;
  *a4 = 4;
  if ( (*((_DWORD *)this + 102) & 0x801) == 0x800
    && (unsigned int)SHGetAttributesWithBindCtx(*((struct IShellFolder **)this + 27), a2, a3, 0x20000000) )
  {
    LODWORD(a3->lpVtbl) |= 8u;
  }
  return 1LL;
}
