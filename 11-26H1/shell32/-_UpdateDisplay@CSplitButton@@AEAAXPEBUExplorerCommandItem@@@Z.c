/*
 * XREFs of ?_UpdateDisplay@CSplitButton@@AEAAXPEBUExplorerCommandItem@@@Z @ 0x180061CB8
 * Callers:
 *     ?SetItem@CSplitButton@@QEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@PEBUExplorerCommandItem@@PEAUIServiceProvider@@@Z @ 0x180060DF0 (-SetItem@CSplitButton@@QEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@PEBUExplorerCommandItem@@PEAUI.c)
 * Callees:
 *     ?IsRightSideCommand@@YAHAEBU_GUID@@@Z @ 0x180061EE4 (-IsRightSideCommand@@YAHAEBU_GUID@@@Z.c)
 *     ?UpdateIcon@CSplitButton@@AEAAXH@Z @ 0x180061F24 (-UpdateIcon@CSplitButton@@AEAAXH@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

void __fastcall CSplitButton::_UpdateDisplay(CSplitButton *this, const struct ExplorerCommandItem *a2)
{
  int v3; // esi
  int v5; // edx
  __int64 v6; // rax
  const unsigned __int16 *v7; // rdx
  unsigned __int16 v8; // ax
  DirectUI::Element *Descendent; // rax
  unsigned __int16 v10; // ax
  DirectUI::Element *v11; // rax
  DirectUI::Element *v12; // rbp
  bool v13; // dl
  unsigned __int16 v14; // ax
  DirectUI::Element *v15; // rax
  unsigned __int16 v16[40]; // [rsp+20h] [rbp-78h] BYREF

  v3 = 1;
  DirectUI::Element::SetEnabled(this, !(*((_BYTE *)a2 + 20) & 1));
  if ( (unsigned int)IsRightSideCommand((const struct _GUID *)a2) )
    goto LABEL_18;
  v5 = -1;
  v6 = *(_QWORD *)a2 - UICID_DefaultVerb;
  if ( *(_QWORD *)a2 == (_QWORD)UICID_DefaultVerb )
    v6 = *((_QWORD *)a2 + 1) - *((_QWORD *)&UICID_DefaultVerb + 1);
  if ( !v6 )
LABEL_18:
    v5 = *((_DWORD *)a2 + 10);
  CSplitButton::UpdateIcon(this, v5);
  if ( (int)SHStringFromGUIDW(a2, v16, 39LL) >= 0 )
    DirectUI::Element::SetID(this, v16);
  v7 = (const unsigned __int16 *)*((_QWORD *)a2 + 3);
  if ( v7 )
  {
    DirectUI::Element::SetAccName(this, v7);
    if ( (*((_BYTE *)a2 + 16) & 4) == 0 )
    {
      v8 = StrToID(L"ActionButtonLabel");
      Descendent = DirectUI::Element::FindDescendent(this, v8);
      DirectUI::Element::SetContentString(Descendent, *((const unsigned __int16 **)a2 + 3));
    }
  }
  if ( *((_QWORD *)a2 + 4) )
  {
    v14 = StrToID(L"ActionButton");
    v15 = DirectUI::Element::FindDescendent(this, v14);
    DirectUI::Element::SetAccDesc(v15, *((const unsigned __int16 **)a2 + 4));
    DirectUI::Element::SetAccDesc(this, *((const unsigned __int16 **)a2 + 4));
  }
  if ( !*((_DWORD *)this + 58) )
  {
    v10 = StrToID(L"MenuButtonGlyph");
    v11 = DirectUI::Element::FindDescendent(this, v10);
    v12 = v11;
    if ( v11 )
    {
      if ( (*((_BYTE *)a2 + 16) & 1) != 0 || *((char *)a2 + 16) < 0 )
      {
        v13 = 1;
      }
      else
      {
        v3 = 0;
        v13 = 0;
      }
      *((_DWORD *)this + 59) = v3;
      DirectUI::Element::SetVisible(v11, v13);
      DirectUI::Element::SetLayoutPos(v12, *((_DWORD *)this + 59) == 0 ? 0xFFFFFFFD : 0);
    }
  }
}
