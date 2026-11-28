/*
 * XREFs of ?_GetListviewHostElement@CDUIViewFrame@@AEAAPEAVElement@DirectUI@@XZ @ 0x1800686E0
 * Callers:
 *     ?SetShellView@CDUIViewFrame@@UEAAJPEAUIShellView@@PEAUHWND__@@PEAUIUnknown@@W4SETVIEWFLAGS@@@Z @ 0x1800678A0 (-SetShellView@CDUIViewFrame@@UEAAJPEAUIShellView@@PEAUHWND__@@PEAUIUnknown@@W4SETVIEWFLAGS@@@Z.c)
 *     ?SetLayoutDefinition@CDUIViewFrame@@UEAAJPEAUIFrameLayoutDefinition@@@Z @ 0x180067FD0 (-SetLayoutDefinition@CDUIViewFrame@@UEAAJPEAUIFrameLayoutDefinition@@@Z.c)
 *     ?_UpdateInitialStates@CDUIViewFrame@@AEAAXXZ @ 0x18006875C (-_UpdateInitialStates@CDUIViewFrame@@AEAAXXZ.c)
 * Callees:
 *     <none>
 */

struct DirectUI::Element *__fastcall CDUIViewFrame::_GetListviewHostElement(DirectUI::Element **this)
{
  __int64 v2; // rdx
  unsigned __int16 v3; // ax
  struct DirectUI::Element *Descendent; // rbx

  if ( FindAtomW(L"clientviewhost") )
  {
    v3 = StrToID(L"clientviewhost", v2);
    Descendent = DirectUI::Element::FindDescendent(this[15], v3);
  }
  else
  {
    Descendent = 0LL;
  }
  if ( !Descendent && !DirectUI::Element::HasChildren(this[15]) )
    return this[15];
  return Descendent;
}
