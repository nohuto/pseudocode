/*
 * XREFs of ?_UpdateDisplay@CSplitButton@@AEAAXPEBUExplorerCommandItem@@@Z
 * Callers:
 *     ?SetItem@CSplitButton@@QEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@PEBUExplorerCommandItem@@PEAUIServiceProvider@@@Z
 * Callees:
 *     ?IsRightSideCommand@@YAHAEBU_GUID@@@Z
 *     ?UpdateIcon@CSplitButton@@AEAAXH@Z
 *     __security_check_cookie
 */

void __fastcall CSplitButton::_UpdateDisplay(CSplitButton *this, const struct ExplorerCommandItem *a2)
{
  int v3; // esi
  unsigned int v5; // edx
  __int64 v6; // rax
  __int64 v7; // rdx
  unsigned __int16 v8; // ax
  __int64 Descendent; // rax
  unsigned __int16 v10; // ax
  __int64 v11; // rax
  __int64 v12; // rdx
  __int64 v13; // rbp
  unsigned __int16 v14; // ax
  __int64 v15; // rax
  _BYTE v16[80]; // [rsp+20h] [rbp-78h] BYREF

  v3 = 1;
  DirectUI::Element::SetEnabled((__int64)this, !(*((_BYTE *)a2 + 20) & 1));
  if ( (unsigned int)IsRightSideCommand((const struct _GUID *)a2) )
  {
    goto LABEL_18;
  }
  v5 = -1;
  v6 = *(_QWORD *)a2 - UICID_DefaultVerb;
  if ( *(_QWORD *)a2 == (_QWORD)UICID_DefaultVerb )
  {
    v6 = *((_QWORD *)a2 + 1) - *((_QWORD *)&UICID_DefaultVerb + 1);
  }
  if ( !v6 )
  {
LABEL_18:
    v5 = *((_DWORD *)a2 + 10);
  }
  CSplitButton::UpdateIcon(this, v5);
  if ( (int)SHStringFromGUIDW((__int64)a2, (__int64)v16, 39LL) >= 0 )
  {
    DirectUI::Element::SetID((__int64)this, (__int64)v16);
  }
  v7 = *((_QWORD *)a2 + 3);
  if ( v7 )
  {
    DirectUI::Element::SetAccName((__int64)this, v7);
    if ( (*((_BYTE *)a2 + 16) & 4) == 0 )
    {
      v8 = StrToID((__int64)L"ActionButtonLabel");
      Descendent = DirectUI::Element::FindDescendent((__int64)this, v8);
      DirectUI::Element::SetContentString(Descendent, *((_QWORD *)a2 + 3));
    }
  }
  if ( *((_QWORD *)a2 + 4) )
  {
    v14 = StrToID((__int64)L"ActionButton");
    v15 = DirectUI::Element::FindDescendent((__int64)this, v14);
    DirectUI::Element::SetAccDesc(v15, *((_QWORD *)a2 + 4));
    DirectUI::Element::SetAccDesc((__int64)this, *((_QWORD *)a2 + 4));
  }
  if ( !*((_DWORD *)this + 58) )
  {
    v10 = StrToID((__int64)L"MenuButtonGlyph");
    v11 = DirectUI::Element::FindDescendent((__int64)this, v10);
    v13 = v11;
    if ( v11 )
    {
      if ( (*((_BYTE *)a2 + 16) & 1) != 0 || *((char *)a2 + 16) < 0 )
      {
        LOBYTE(v12) = 1;
      }
      else
      {
        v3 = 0;
        LOBYTE(v12) = 0;
      }
      *((_DWORD *)this + 59) = v3;
      DirectUI::Element::SetVisible(v11, v12);
      DirectUI::Element::SetLayoutPos(v13, *((_DWORD *)this + 59) == 0 ? 0xFFFFFFFD : 0);
    }
  }
}
