/*
 * XREFs of ?_EnableSelectedCategoryLink@CControlPanelNavModuleInner@@AEAAJ_N@Z
 * Callers:
 *     ?_ShowElementsForMode@CControlPanelNavModuleInner@@AEAAJXZ
 *     ?LayoutInitialized@CControlPanelNavModuleInner@@UEAAJXZ
 * Callees:
 *     <none>
 */

__int64 __fastcall CControlPanelNavModuleInner::_EnableSelectedCategoryLink(CControlPanelNavModuleInner *this, char a2)
{
  __int64 v2; // rdi
  unsigned __int16 v5; // ax
  __int64 Descendent; // rax
  __int64 v7; // rbx
  __int64 v8; // rdi
  unsigned __int16 v9; // ax
  __int64 v10; // rax
  __int64 v11; // rdx
  __int64 v12; // rbx
  __int64 v13; // rdx
  const wchar_t *v14; // rdx

  v2 = *((_QWORD *)this + 39);
  if ( v2 )
  {
    v5 = StrToID((__int64)L"Dot");
    Descendent = DirectUI::Element::FindDescendent(v2, v5);
    v7 = *((_QWORD *)this + 39);
    v8 = Descendent;
    v9 = StrToID((__int64)L"CPLink");
    v10 = DirectUI::Element::FindDescendent(v7, v9);
    v12 = v10;
    if ( v8 )
    {
      if ( v10 )
      {
        LOBYTE(v11) = a2 ^ 1;
        DirectUI::Element::SetVisible(v8, v11);
        LOBYTE(v13) = a2;
        DirectUI::Element::SetEnabled(v12, v13);
        v14 = L"link";
        if ( !a2 )
        {
          v14 = L"selected_link";
        }
        DirectUI::Element::SetClass(v12, (__int64)v14);
        DirectUI::Element::SetAccRole(v12, a2 != 0 ? 30 : 41);
      }
    }
  }
  return 0LL;
}
