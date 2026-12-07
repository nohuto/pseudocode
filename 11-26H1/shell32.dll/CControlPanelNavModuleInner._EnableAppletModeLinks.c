/*
 * XREFs of ?_EnableAppletModeLinks@CControlPanelNavModuleInner@@AEAAJ_N@Z
 * Callers:
 *     ?_ShowElementsForMode@CControlPanelNavModuleInner@@AEAAJXZ
 *     ?_UpdateAppletModeLinks@CControlPanelNavModuleInner@@AEAAXPEAVCControlPanelNavLinks@@@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall CControlPanelNavModuleInner::_EnableAppletModeLinks(CControlPanelNavModuleInner *this, char a2)
{
  __int64 Descendent; // rax
  int v5; // edi
  unsigned __int16 v6; // ax
  __int64 *v7; // rsi
  unsigned __int16 v8; // ax
  __int64 v9; // rax
  __int64 v10; // rbp
  unsigned __int16 v11; // ax

  Descendent = *((_QWORD *)this + 40);
  if ( Descendent
    || (v5 = -2147467259,
        v6 = StrToID((__int64)L"AppletTaskLinks"),
        Descendent = DirectUI::Element::FindDescendent((__int64)this, v6),
        (*((_QWORD *)this + 40) = Descendent) != 0LL) )
  {
    if ( a2 || *((_DWORD *)this + 67) == 2 && *((_DWORD *)this + 66) == 1 )
    {
      v5 = DirectUI::Element::SetLayoutPos(Descendent, 1LL);
      DirectUI::Element::SetAlpha(*((_QWORD *)this + 40), 255LL);
    }
    else
    {
      v5 = DirectUI::Element::SetLayoutPos(Descendent, 4294967293LL);
    }
  }
  if ( !*((_QWORD *)this + 41) || (v7 = (__int64 *)((char *)this + 336), !*((_QWORD *)this + 42)) )
  {
    v7 = (__int64 *)((char *)this + 336);
    v8 = StrToID((__int64)L"AppletSeeAlsoSection");
    v9 = DirectUI::Element::FindDescendent((__int64)this, v8);
    *((_QWORD *)this + 41) = v9;
    v10 = v9;
    if ( v9 )
    {
      v11 = StrToID((__int64)L"AppletSeeAlsoLinks");
      *v7 = DirectUI::Element::FindDescendent(v10, v11);
    }
  }
  if ( v5 >= 0 && *((_QWORD *)this + 41) )
  {
    if ( a2 && (unsigned __int8)DirectUI::Element::HasChildren(*v7)
      || *((_DWORD *)this + 67) == 2 && *((_DWORD *)this + 66) == 1 )
    {
      v5 = DirectUI::Element::SetLayoutPos(*((_QWORD *)this + 41), 3LL);
      DirectUI::Element::SetAlpha(*((_QWORD *)this + 41), 255LL);
    }
    else
    {
      return (unsigned int)DirectUI::Element::SetLayoutPos(*((_QWORD *)this + 41), 4294967293LL);
    }
  }
  return (unsigned int)v5;
}
