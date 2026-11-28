/*
 * XREFs of ?_UpdateDisplay@CSplitButton@@AEAAXPEBUExplorerCommandItem@@@Z @ 0x18010ED4C
 * Callers:
 *     ?SetItem@CSplitButton@@QEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@PEBUExplorerCommandItem@@PEAUIServiceProvider@@@Z @ 0x18010ECB4 (-SetItem@CSplitButton@@QEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@PEBUExplorerCommandItem@@PEAUI.c)
 * Callees:
 *     ?UpdateIcon@CSplitButton@@AEAAXH@Z @ 0x18010EC18 (-UpdateIcon@CSplitButton@@AEAAXH@Z.c)
 *     ?IsRightSideCommand@@YAHAEBU_GUID@@@Z @ 0x180113628 (-IsRightSideCommand@@YAHAEBU_GUID@@@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

void __fastcall CSplitButton::_UpdateDisplay(CSplitButton *this, struct _GUID *a2)
{
  int v3; // esi
  unsigned int v5; // r11d
  __int64 v6; // rax
  const unsigned __int16 *v7; // rdx
  unsigned __int16 v8; // ax
  DirectUI::Element *Descendent; // rax
  const unsigned __int16 *v10; // rbp
  unsigned __int16 v11; // ax
  DirectUI::Element *v12; // rax
  unsigned __int16 v13; // ax
  DirectUI::Element *v14; // rax
  DirectUI::Element *v15; // rbp
  unsigned __int16 v16[40]; // [rsp+20h] [rbp-78h] BYREF

  v3 = 1;
  DirectUI::Element::SetEnabled(this, (a2[1].Data2 & 1) == 0);
  if ( (unsigned int)IsRightSideCommand(a2) )
    goto LABEL_5;
  v6 = *(_QWORD *)&a2->Data1 - UICID_DefaultVerb;
  if ( *(_QWORD *)&a2->Data1 == (_QWORD)UICID_DefaultVerb )
    v6 = *(_QWORD *)a2->Data4 - *((_QWORD *)&UICID_DefaultVerb + 1);
  if ( !v6 )
LABEL_5:
    v5 = *(_DWORD *)a2[2].Data4;
  CSplitButton::UpdateIcon(this, v5);
  if ( (int)SHStringFromGUIDW(a2, v16, 39LL) >= 0 )
    DirectUI::Element::SetID(this, v16);
  v7 = *(const unsigned __int16 **)a2[1].Data4;
  if ( v7 )
  {
    DirectUI::Element::SetAccName(this, v7);
    if ( (a2[1].Data1 & 4) == 0 )
    {
      v8 = StrToID(L"ActionButtonLabel", v7);
      Descendent = DirectUI::Element::FindDescendent(this, v8);
      DirectUI::Element::SetContentString(Descendent, *(const unsigned __int16 **)a2[1].Data4);
    }
  }
  v10 = *(const unsigned __int16 **)&a2[2].Data1;
  if ( v10 )
  {
    v11 = StrToID(L"ActionButton", v7);
    v12 = DirectUI::Element::FindDescendent(this, v11);
    DirectUI::Element::SetAccDesc(v12, v10);
    DirectUI::Element::SetAccDesc(this, *(const unsigned __int16 **)&a2[2].Data1);
  }
  if ( !*((_DWORD *)this + 56) )
  {
    v13 = StrToID(L"MenuButtonGlyph", v7);
    v14 = DirectUI::Element::FindDescendent(this, v13);
    v15 = v14;
    if ( v14 )
    {
      if ( (a2[1].Data1 & 1) == 0 && SLOBYTE(a2[1].Data1) >= 0 )
        v3 = 0;
      *((_DWORD *)this + 57) = v3;
      DirectUI::Element::SetVisible(v14, v3 != 0);
      DirectUI::Element::SetLayoutPos(v15, *((_DWORD *)this + 57) == 0 ? 0xFFFFFFFD : 0);
    }
  }
}
