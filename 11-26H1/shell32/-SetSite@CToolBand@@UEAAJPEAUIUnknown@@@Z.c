/*
 * XREFs of ?SetSite@CToolBand@@UEAAJPEAUIUnknown@@@Z @ 0x1801ED630
 * Callers:
 *     ?SetSite@CMenuBand@@UEAAJPEAUIUnknown@@@Z @ 0x180556D70 (-SetSite@CMenuBand@@UEAAJPEAUIUnknown@@@Z.c)
 *     ?SetSite@CISFBand@@UEAAJPEAUIUnknown@@@Z @ 0x18055A6A0 (-SetSite@CISFBand@@UEAAJPEAUIUnknown@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CToolBand::SetSite(CToolBand *this, struct IUnknown *a2)
{
  IUnknown **v2; // rbx

  v2 = (IUnknown **)((char *)this + 8);
  if ( a2 != *((struct IUnknown **)this + 1) )
  {
    IUnknown_Set((IUnknown **)this + 1, a2);
    IUnknown_GetWindow(*v2, (HWND *)this + 10);
  }
  return 0LL;
}
