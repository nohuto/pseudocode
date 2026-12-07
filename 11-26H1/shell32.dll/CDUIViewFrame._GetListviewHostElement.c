/*
 * XREFs of ?_GetListviewHostElement@CDUIViewFrame@@AEAAPEAVElement@DirectUI@@XZ
 * Callers:
 *     ?_UpdateInitialStates@CDUIViewFrame@@AEAAXXZ
 *     ?SetLayoutDefinition@CDUIViewFrame@@UEAAJPEAUIFrameLayoutDefinition@@@Z
 *     ?SetShellView@CDUIViewFrame@@UEAAJPEAUIShellView@@PEAUHWND__@@PEAUIUnknown@@W4SETVIEWFLAGS@@@Z
 * Callees:
 *     <none>
 */

struct DirectUI::Element *__fastcall CDUIViewFrame::_GetListviewHostElement(CDUIViewFrame *this)
{
  __int64 *v1; // rdi
  __int64 v2; // rbx
  unsigned __int16 v3; // ax
  __int64 Descendent; // rbx

  v1 = (__int64 *)((char *)this + 128);
  if ( FindAtomW(L"clientviewhost") )
  {
    v2 = *v1;
    v3 = StrToID((__int64)L"clientviewhost");
    Descendent = DirectUI::Element::FindDescendent(v2, v3);
    if ( Descendent )
    {
      return (struct DirectUI::Element *)Descendent;
    }
  }
  else
  {
    Descendent = 0LL;
  }
  if ( !(unsigned __int8)DirectUI::Element::HasChildren(*v1) )
  {
    return (struct DirectUI::Element *)*v1;
  }
  return (struct DirectUI::Element *)Descendent;
}
