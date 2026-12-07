/*
 * XREFs of ?_CreateSplitButton@CCommandModuleInner@@AEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@PEBUExplorerCommandItem@@PEAVElement@DirectUI@@PEAKPEAPEAV56@@Z
 * Callers:
 *     ?_CreateButton@CCommandModuleInner@@AEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@PEBUExplorerCommandItem@@PEAVElement@DirectUI@@PEAKPEAPEAV56@@Z
 *     ?_UpdateButton@CCommandModuleInner@@AEAAJPEAUIShellFolder@@PEAU_ITEMID_CHILD@@PEAUIShellItemArray@@PEAH33@Z
 * Callees:
 *     ??$CreateAndInit@VCSplitButton@@H@DirectUI@@YAJHPEAVElement@0@PEAKPEAPEAV10@@Z
 *     ?_GetCommandElementParser@CCommandModuleInner@@AEAAJIPEAPEAVDUIXmlParser@DirectUI@@@Z
 *     ?SetItem@CSplitButton@@QEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@PEBUExplorerCommandItem@@PEAUIServiceProvider@@@Z
 *     __security_check_cookie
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
  __int64 v16; // rdx
  struct DirectUI::DUIXmlParser *v17; // [rsp+30h] [rbp-68h] BYREF
  CSplitButton *v18; // [rsp+38h] [rbp-60h] BYREF

  v17 = 0LL;
  *a7 = 0LL;
  v11 = *((_DWORD *)a4 + 4) & 2;
  CommandElementParser = CCommandModuleInner::_GetCommandElementParser(
                           (CCommandModuleInner *)this,
                           44 - (unsigned int)(v11 != 0),
                           &v17);
  if ( CommandElementParser >= 0 )
  {
    v18 = 0LL;
    CommandElementParser = DirectUI::CreateAndInit<CSplitButton,int>(v12, (__int64)a5, 0LL, (__int64 *)&v18);
    if ( CommandElementParser >= 0 )
    {
      v15 = v18;
      DirectUI::Element::SetActive((__int64)v18, 0LL);
      *((_DWORD *)v15 + 58) = v11;
      DirectUI::Element::SetLayoutPos((__int64)v15, 0LL);
      v18 = 0LL;
      CommandElementParser = DirectUI::DUIXmlParser::CreateElement(
                               (__int64)v17,
                               (__int64)L"CommandElement",
                               (__int64)v15,
                               0LL,
                               0LL,
                               (__int64)&v18);
      if ( CommandElementParser >= 0 )
      {
        IUnknown_SetSite((IUnknown *)v15 + 25, this[27]);
        CommandElementParser = CSplitButton::SetItem(
                                 v15,
                                 a2,
                                 a3,
                                 a4,
                                 (IUnknown *)((unsigned __int64)&this[36][2] & -(__int64)(this[36] != 0LL)));
        if ( CommandElementParser >= 0 )
        {
          *a7 = v15;
          return (unsigned int)CommandElementParser;
        }
        IUnknown_SetSite((IUnknown *)v15 + 25, 0LL);
      }
      LOBYTE(v16) = 1;
      DirectUI::Element::Destroy((__int64)v15, v16);
    }
  }
  return (unsigned int)CommandElementParser;
}
