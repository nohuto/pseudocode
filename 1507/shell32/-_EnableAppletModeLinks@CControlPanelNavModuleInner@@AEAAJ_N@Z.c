/*
 * XREFs of ?_EnableAppletModeLinks@CControlPanelNavModuleInner@@AEAAJ_N@Z @ 0x180387FF4
 * Callers:
 *     ?_ShowElementsForMode@CControlPanelNavModuleInner@@AEAAJXZ @ 0x180388658 (-_ShowElementsForMode@CControlPanelNavModuleInner@@AEAAJXZ.c)
 *     ?_UpdateAppletModeLinks@CControlPanelNavModuleInner@@AEAAXPEAVCControlPanelNavLinks@@@Z @ 0x180388AA0 (-_UpdateAppletModeLinks@CControlPanelNavModuleInner@@AEAAXPEAVCControlPanelNavLinks@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CControlPanelNavModuleInner::_EnableAppletModeLinks(CControlPanelNavModuleInner *this, __int64 a2)
{
  char v2; // si
  int v4; // edi
  unsigned __int16 v5; // ax
  DirectUI::Element *v6; // rcx
  unsigned __int16 v7; // ax
  struct DirectUI::Element *Descendent; // rax
  __int64 v9; // rdx
  unsigned __int16 v10; // ax

  v2 = a2;
  v4 = -2147467259;
  if ( !*((_QWORD *)this + 39) )
  {
    v5 = StrToID(L"AppletTaskLinks", a2);
    *((_QWORD *)this + 39) = DirectUI::Element::FindDescendent(this, v5);
  }
  v6 = (DirectUI::Element *)*((_QWORD *)this + 39);
  if ( v6 )
  {
    if ( v2 || *((_DWORD *)this + 65) == 2 && *((_DWORD *)this + 64) == 1 )
    {
      v4 = DirectUI::Element::SetLayoutPos(v6, 1);
      DirectUI::Element::SetAlpha(*((DirectUI::Element **)this + 39), 255);
    }
    else
    {
      v4 = DirectUI::Element::SetLayoutPos(v6, -3);
    }
  }
  if ( !*((_QWORD *)this + 40) || !*((_QWORD *)this + 41) )
  {
    v7 = StrToID(L"AppletSeeAlsoSection", a2);
    Descendent = DirectUI::Element::FindDescendent(this, v7);
    *((_QWORD *)this + 40) = Descendent;
    if ( Descendent )
    {
      v10 = StrToID(L"AppletSeeAlsoLinks", v9);
      *((_QWORD *)this + 41) = DirectUI::Element::FindDescendent(*((DirectUI::Element **)this + 40), v10);
    }
  }
  if ( v4 >= 0 && *((_QWORD *)this + 40) )
  {
    if ( v2 && DirectUI::Element::HasChildren(*((DirectUI::Element **)this + 41))
      || *((_DWORD *)this + 65) == 2 && *((_DWORD *)this + 64) == 1 )
    {
      v4 = DirectUI::Element::SetLayoutPos(*((DirectUI::Element **)this + 40), 3);
      DirectUI::Element::SetAlpha(*((DirectUI::Element **)this + 40), 255);
    }
    else
    {
      return (unsigned int)DirectUI::Element::SetLayoutPos(*((DirectUI::Element **)this + 40), -3);
    }
  }
  return (unsigned int)v4;
}
