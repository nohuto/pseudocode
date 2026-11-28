/*
 * XREFs of ?_CreateSplitButton@CCommandModuleInner@@AEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@PEBUExplorerCommandItem@@PEAVElement@DirectUI@@PEAKPEAPEAV56@@Z @ 0x180061214
 * Callers:
 *     ?_UpdateButton@CCommandModuleInner@@AEAAJPEAUIShellFolder@@PEAU_ITEMID_CHILD@@PEAUIShellItemArray@@PEAH33@Z @ 0x1800C32A0 (-_UpdateButton@CCommandModuleInner@@AEAAJPEAUIShellFolder@@PEAU_ITEMID_CHILD@@PEAUIShellItemArra.c)
 *     ?_CreateButton@CCommandModuleInner@@AEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@PEBUExplorerCommandItem@@PEAVElement@DirectUI@@PEAKPEAPEAV56@@Z @ 0x180226CA4 (-_CreateButton@CCommandModuleInner@@AEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@PEBUExplorerComma.c)
 * Callees:
 *     ?SetItem@CSplitButton@@QEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@PEBUExplorerCommandItem@@PEAUIServiceProvider@@@Z @ 0x180060DF0 (-SetItem@CSplitButton@@QEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@PEBUExplorerCommandItem@@PEAUI.c)
 *     ??$CreateAndInit@VCSplitButton@@H@DirectUI@@YAJHPEAVElement@0@PEAKPEAPEAV10@@Z @ 0x1800613B0 (--$CreateAndInit@VCSplitButton@@H@DirectUI@@YAJHPEAVElement@0@PEAKPEAPEAV10@@Z.c)
 *     ?_GetCommandElementParser@CCommandModuleInner@@AEAAJIPEAPEAVDUIXmlParser@DirectUI@@@Z @ 0x180061430 (-_GetCommandElementParser@CCommandModuleInner@@AEAAJIPEAPEAVDUIXmlParser@DirectUI@@@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

__int64 __fastcall CCommandModuleInner::_CreateSplitButton(
        IUnknown **this,
        IUnknown *a2,
        const ITEMIDLIST *a3,
        const struct ExplorerCommandItem *a4,
        struct DirectUI::Element *a5,
        unsigned int *a6,
        struct DirectUI::Element **a7)
{
  int v11; // esi
  __int64 v12; // rcx
  int CommandElementParser; // edi
  CSplitButton *v15; // rbx
  struct DirectUI::DUIXmlParser *v16; // [rsp+30h] [rbp-68h] BYREF
  CSplitButton *v17; // [rsp+38h] [rbp-60h] BYREF

  v16 = 0LL;
  *a7 = 0LL;
  v11 = *((_DWORD *)a4 + 4) & 2;
  CommandElementParser = CCommandModuleInner::_GetCommandElementParser(
                           (CCommandModuleInner *)this,
                           44 - (unsigned int)(v11 != 0),
                           &v16);
  if ( CommandElementParser >= 0 )
  {
    v17 = 0LL;
    CommandElementParser = DirectUI::CreateAndInit<CSplitButton,int>(v12, a5, 0LL, &v17);
    if ( CommandElementParser >= 0 )
    {
      v15 = v17;
      DirectUI::Element::SetActive(v17, 0);
      *((_DWORD *)v15 + 58) = v11;
      DirectUI::Element::SetLayoutPos(v15, 0);
      v17 = 0LL;
      CommandElementParser = DirectUI::DUIXmlParser::CreateElement(v16, L"CommandElement", v15, 0LL, 0LL, &v17);
      if ( CommandElementParser >= 0 )
      {
        IUnknown_SetSite((IUnknown *)v15 + 25, this[27]);
        CommandElementParser = CSplitButton::SetItem(
                                 v15,
                                 a2,
                                 a3,
                                 a4,
                                 (struct IServiceProvider *)((unsigned __int64)&this[36][2] & -(__int64)(this[36] != 0LL)));
        if ( CommandElementParser >= 0 )
        {
          *a7 = v15;
          return (unsigned int)CommandElementParser;
        }
        IUnknown_SetSite((IUnknown *)v15 + 25, 0LL);
      }
      DirectUI::Element::Destroy(v15, 1);
    }
  }
  return (unsigned int)CommandElementParser;
}
