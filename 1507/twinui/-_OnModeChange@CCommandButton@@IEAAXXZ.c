/*
 * XREFs of ?_OnModeChange@CCommandButton@@IEAAXXZ @ 0x18010EBB0
 * Callers:
 *     ?SetMode@CCommandButton@@UEAAXW4COMMANDBAR_MODE@@@Z @ 0x18010EA70 (-SetMode@CCommandButton@@UEAAXW4COMMANDBAR_MODE@@@Z.c)
 *     ?SetDisplayName@CCommandButton@@UEAAJPEBG@Z @ 0x18010EEE0 (-SetDisplayName@CCommandButton@@UEAAJPEBG@Z.c)
 * Callees:
 *     ?GetScaleFactorForPart@CLauncherSettings@@QEAA?AW4DEVICE_SCALE_FACTOR@@W4ScalablePart@@@Z @ 0x18005BE48 (-GetScaleFactorForPart@CLauncherSettings@@QEAA-AW4DEVICE_SCALE_FACTOR@@W4ScalablePart@@@Z.c)
 *     ?GetMode@CCommandButton@@IEAA?AW4COMMANDBAR_MODE@@XZ @ 0x18010ED44 (-GetMode@CCommandButton@@IEAA-AW4COMMANDBAR_MODE@@XZ.c)
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x180131D68 (-Release@CValuePtr@@QEAAXXZ.c)
 */

void __fastcall CCommandButton::_OnModeChange(CCommandButton *this)
{
  int Mode; // esi
  unsigned __int16 v3; // ax
  DirectUI::Element *Descendent; // rax
  const unsigned __int16 *v5; // rbx
  const unsigned __int16 *v6; // rdx
  unsigned __int16 v7; // ax
  DirectUI::Element *v8; // rax
  const unsigned __int16 *v9; // rdx
  unsigned __int16 v10; // ax
  DirectUI::Element *v11; // rcx
  DirectUI::Element *v12; // rdi
  __int64 v13; // rcx
  int Height; // ebx
  int ScaleFactorForPart; // eax
  const unsigned __int16 *ContentString; // rax
  const unsigned __int16 *v17; // rdx
  struct DirectUI::Value *v18; // [rsp+48h] [rbp+10h] BYREF

  Mode = CCommandButton::GetMode(this);
  v3 = StrToID(L"Glyph");
  Descendent = DirectUI::Element::FindDescendent(this, v3);
  v5 = L"mode.default";
  v6 = L"mode.default";
  if ( Mode )
    v6 = L"mode.minimal";
  DirectUI::Element::SetClass(Descendent, v6);
  v7 = StrToID(L"GlyphSpacer");
  v8 = DirectUI::Element::FindDescendent(this, v7);
  v9 = L"mode.default";
  if ( Mode )
    v9 = L"mode.minimal";
  DirectUI::Element::SetClass(v8, v9);
  v10 = StrToID(L"CommandButtonDisplayName");
  v11 = DirectUI::Element::FindDescendent(this, v10);
  v12 = v11;
  if ( Mode )
    v5 = L"mode.minimal";
  DirectUI::Element::SetClass(v11, v5);
  Height = DirectUI::Element::GetHeight(v12);
  if ( !Mode )
  {
    ScaleFactorForPart = CLauncherSettings::GetScaleFactorForPart(v13, 0);
    DirectUI::Element::SetHeight(v12, 83 * ScaleFactorForPart / 100);
  }
  if ( Mode == 1 || DirectUI::RichText::GetTrimmedLineCount(v12) )
  {
    v18 = 0LL;
    ContentString = DirectUI::Element::GetContentString(v12, &v18);
    v17 = (const unsigned __int16 *)&pszStr1;
    if ( ContentString )
      v17 = ContentString;
    DirectUI::Element::SetAccDesc(this, v17);
    CValuePtr::Release((CValuePtr *)&v18);
  }
  if ( !Mode )
  {
    if ( Height == -1 )
      DirectUI::Element::RemoveLocalValue(
        v12,
        (const struct DirectUI::PropertyInfo *(*)(void))DirectUI::Element::HeightProp);
    else
      DirectUI::Element::SetHeight(v12, Height);
  }
}
