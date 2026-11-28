/*
 * XREFs of ?SetPropBag@CProperTreeHost@@QEAAXPEAUIPropertyBag@@@Z @ 0x18009C680
 * Callers:
 *     ?_SaveSettings@CProperTreeModuleInner@@AEAAJXZ @ 0x1800997A8 (-_SaveSettings@CProperTreeModuleInner@@AEAAJXZ.c)
 *     ?SetSite@CProperTreeModuleInner@@UEAAJPEAUIUnknown@@@Z @ 0x180099930 (-SetSite@CProperTreeModuleInner@@UEAAJPEAUIUnknown@@@Z.c)
 * Callees:
 *     ?_IsAppLocationsExpanded@CProperTreeHost@@AEAA_NXZ @ 0x18009A9FC (-_IsAppLocationsExpanded@CProperTreeHost@@AEAA_NXZ.c)
 */

void __fastcall CProperTreeHost::SetPropBag(CProperTreeHost *this, struct IPropertyBag *a2)
{
  IUnknown **v2; // rbx

  v2 = (IUnknown **)((char *)this + 472);
  if ( *((_QWORD *)this + 59) )
    CProperTreeHost::_IsAppLocationsExpanded(this);
  IUnknown_Set(v2, a2);
}
