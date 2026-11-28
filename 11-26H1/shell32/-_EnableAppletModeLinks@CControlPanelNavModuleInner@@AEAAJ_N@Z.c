/*
 * XREFs of ?_EnableAppletModeLinks@CControlPanelNavModuleInner@@AEAAJ_N@Z @ 0x1803A7274
 * Callers:
 *     ?_ShowElementsForMode@CControlPanelNavModuleInner@@AEAAJXZ @ 0x1803A792C (-_ShowElementsForMode@CControlPanelNavModuleInner@@AEAAJXZ.c)
 *     ?_UpdateAppletModeLinks@CControlPanelNavModuleInner@@AEAAXPEAVCControlPanelNavLinks@@@Z @ 0x1803A7DEC (-_UpdateAppletModeLinks@CControlPanelNavModuleInner@@AEAAXPEAVCControlPanelNavLinks@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CControlPanelNavModuleInner::_EnableAppletModeLinks(CControlPanelNavModuleInner *this, char a2)
{
  DirectUI::Element *Descendent; // rax
  int v5; // edi
  unsigned __int16 v6; // ax
  DirectUI::Element **v7; // rsi
  unsigned __int16 v8; // ax
  struct DirectUI::Element *v9; // rax
  DirectUI::Element *v10; // rbp
  unsigned __int16 v11; // ax

  Descendent = (DirectUI::Element *)*((_QWORD *)this + 40);
  if ( Descendent
    || (v5 = -2147467259,
        v6 = StrToID(L"AppletTaskLinks"),
        Descendent = DirectUI::Element::FindDescendent(this, v6),
        (*((_QWORD *)this + 40) = Descendent) != 0LL) )
  {
    if ( a2 || *((_DWORD *)this + 67) == 2 && *((_DWORD *)this + 66) == 1 )
    {
      v5 = DirectUI::Element::SetLayoutPos(Descendent, 1);
      DirectUI::Element::SetAlpha(*((DirectUI::Element **)this + 40), 255);
    }
    else
    {
      v5 = DirectUI::Element::SetLayoutPos(Descendent, -3);
    }
  }
  if ( !*((_QWORD *)this + 41) || (v7 = (DirectUI::Element **)((char *)this + 336), !*((_QWORD *)this + 42)) )
  {
    v7 = (DirectUI::Element **)((char *)this + 336);
    v8 = StrToID(L"AppletSeeAlsoSection");
    v9 = DirectUI::Element::FindDescendent(this, v8);
    *((_QWORD *)this + 41) = v9;
    v10 = v9;
    if ( v9 )
    {
      v11 = StrToID(L"AppletSeeAlsoLinks");
      *v7 = DirectUI::Element::FindDescendent(v10, v11);
    }
  }
  if ( v5 >= 0 && *((_QWORD *)this + 41) )
  {
    if ( a2 && DirectUI::Element::HasChildren(*v7) || *((_DWORD *)this + 67) == 2 && *((_DWORD *)this + 66) == 1 )
    {
      v5 = DirectUI::Element::SetLayoutPos(*((DirectUI::Element **)this + 41), 3);
      DirectUI::Element::SetAlpha(*((DirectUI::Element **)this + 41), 255);
    }
    else
    {
      return (unsigned int)DirectUI::Element::SetLayoutPos(*((DirectUI::Element **)this + 41), -3);
    }
  }
  return (unsigned int)v5;
}
